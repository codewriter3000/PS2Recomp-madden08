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

// Function: FUN_007cd2b0
// Address: 0x7cd2b0 - 0x7cd338
void FUN_007cd2b0_0x7cd2b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd2b0_0x7cd2b0");
#endif

    switch (ctx->pc) {
        case 0x7cd304u: goto label_7cd304;
        case 0x7cd314u: goto label_7cd314;
        case 0x7cd320u: goto label_7cd320;
        default: break;
    }

    ctx->pc = 0x7cd2b0u;

    // 0x7cd2b0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x7cd2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7cd2b4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7cd2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7cd2b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cd2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cd2bc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x7cd2bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7cd2c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cd2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cd2c4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7cd2c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd2c8: 0x8f905968  lw          $s0, 0x5968($gp)
    ctx->pc = 0x7cd2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22888)));
    // 0x7cd2cc: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x7cd2ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd2d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cd2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cd2d4: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x7cd2d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd2d8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x7cd2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7cd2dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd2e0: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x7cd2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x7cd2e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7cd2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd2e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7cd2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd2ec: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x7cd2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x7cd2f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7cd2f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd2f4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7cd2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7cd2f8: 0xae090004  sw          $t1, 0x4($s0)
    ctx->pc = 0x7cd2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 9));
    // 0x7cd2fc: 0xc1ed16a  jal         func_7B45A8
    ctx->pc = 0x7CD2FCu;
    SET_GPR_U32(ctx, 31, 0x7CD304u);
    ctx->pc = 0x7CD300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD2FCu;
    // 0x7cd300: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x7CD2FCu, 0x7CD304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD304u;
label_7cd304:
    // 0x7cd304: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CD304u;
    {
        const bool branch_taken_0x7cd304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CD308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD304u;
        // 0x7cd308: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd304) {
            ctx->pc = 0x7CD318u;
            goto label_7cd318;
        }
    }
    ctx->pc = 0x7CD30Cu;
    // 0x7cd30c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7CD30Cu;
    SET_GPR_U32(ctx, 31, 0x7CD314u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7CD30Cu, 0x7CD314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD314u;
label_7cd314:
    // 0x7cd314: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7cd314u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7cd318:
    // 0x7cd318: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7CD318u;
    SET_GPR_U32(ctx, 31, 0x7CD320u);
    ctx->pc = 0x7CD31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD318u;
    // 0x7cd31c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7CD318u, 0x7CD320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD320u;
label_7cd320:
    // 0x7cd320: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7cd320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd324: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cd324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd328: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cd328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd32c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd330: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD330u;
        // 0x7cd334: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD338u;
}
