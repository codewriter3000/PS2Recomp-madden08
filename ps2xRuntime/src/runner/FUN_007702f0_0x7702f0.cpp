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

// Function: FUN_007702f0
// Address: 0x7702f0 - 0x770370
void FUN_007702f0_0x7702f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007702f0_0x7702f0");
#endif

    switch (ctx->pc) {
        case 0x770328u: goto label_770328;
        case 0x770344u: goto label_770344;
        default: break;
    }

    ctx->pc = 0x7702f0u;

    // 0x7702f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7702f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7702f4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x7702f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x7702f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7702f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7702fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7702fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x770300: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x770300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770304: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x770304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x770308: 0x24519588  addiu       $s1, $v0, -0x6A78
    ctx->pc = 0x770308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940040));
    // 0x77030c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x77030cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x770310: 0x24d2000a  addiu       $s2, $a2, 0xA
    ctx->pc = 0x770310u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), 10));
    // 0x770314: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x770314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x770318: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x770318u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77031c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77031cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x770320: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x770320u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770324: 0x0  nop
    ctx->pc = 0x770324u;
    // NOP
label_770328:
    // 0x770328: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x770328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x77032c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x77032cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770330: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x770330u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x770334: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x770334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770338: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x770338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77033c: 0xc1dc054  jal         func_770150
    ctx->pc = 0x77033Cu;
    SET_GPR_U32(ctx, 31, 0x770344u);
    ctx->pc = 0x770340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77033Cu;
    // 0x770340: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770150u, 0x77033Cu, 0x770344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770344u;
label_770344:
    // 0x770344: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x770344u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x770348: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x770348u;
    {
        const bool branch_taken_0x770348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770348u;
        // 0x77034c: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770348) {
            ctx->pc = 0x770328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_770328;
        }
    }
    ctx->pc = 0x770350u;
    // 0x770350: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x770350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x770354: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x770354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x770358: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x770358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77035c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x77035cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x770360: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x770360u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x770364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770368: 0x3e00008  jr          $ra
    ctx->pc = 0x770368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770368u;
        // 0x77036c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770370u;
}
