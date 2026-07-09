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

// Function: FUN_003c3f98
// Address: 0x3c3f98 - 0x3c3fec
void FUN_003c3f98_0x3c3f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3f98_0x3c3f98");
#endif

    switch (ctx->pc) {
        case 0x3c3f98u: goto label_3c3f98;
        case 0x3c3f9cu: goto label_3c3f9c;
        case 0x3c3fa0u: goto label_3c3fa0;
        case 0x3c3fa4u: goto label_3c3fa4;
        case 0x3c3fa8u: goto label_3c3fa8;
        case 0x3c3facu: goto label_3c3fac;
        case 0x3c3fb0u: goto label_3c3fb0;
        case 0x3c3fb4u: goto label_3c3fb4;
        case 0x3c3fb8u: goto label_3c3fb8;
        case 0x3c3fbcu: goto label_3c3fbc;
        case 0x3c3fc0u: goto label_3c3fc0;
        case 0x3c3fc4u: goto label_3c3fc4;
        case 0x3c3fc8u: goto label_3c3fc8;
        case 0x3c3fccu: goto label_3c3fcc;
        case 0x3c3fd0u: goto label_3c3fd0;
        case 0x3c3fd4u: goto label_3c3fd4;
        case 0x3c3fd8u: goto label_3c3fd8;
        case 0x3c3fdcu: goto label_3c3fdc;
        case 0x3c3fe0u: goto label_3c3fe0;
        case 0x3c3fe4u: goto label_3c3fe4;
        case 0x3c3fe8u: goto label_3c3fe8;
        default: break;
    }

    ctx->pc = 0x3c3f98u;

label_3c3f98:
    // 0x3c3f98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3f9c:
    // 0x3c3f9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3fa0:
    // 0x3c3fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3fa4:
    // 0x3c3fa4: 0x8c85008c  lw          $a1, 0x8C($a0)
    ctx->pc = 0x3c3fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
label_3c3fa8:
    // 0x3c3fa8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3fac:
    // 0x3c3fac: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c3facu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c3fb0:
    // 0x3c3fb0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c3fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c3fb4:
    // 0x3c3fb4: 0x40f809  jalr        $v0
label_3c3fb8:
    if (ctx->pc == 0x3C3FB8u) {
        ctx->pc = 0x3C3FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FB4u;
        // 0x3c3fb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FBCu;
        goto label_3c3fbc;
    }
    ctx->pc = 0x3C3FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3FBCu);
        ctx->pc = 0x3C3FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FB4u;
        // 0x3c3fb8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3FB4u, 0x3C3FBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3FBCu;
label_3c3fbc:
    // 0x3c3fbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c3fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c3fc0:
    // 0x3c3fc0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3c3fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c3fc4:
    // 0x3c3fc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3fc8:
    // 0x3c3fc8: 0xc0ccd9e  jal         func_333678
label_3c3fcc:
    if (ctx->pc == 0x3C3FCCu) {
        ctx->pc = 0x3C3FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FC8u;
        // 0x3c3fcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FD0u;
        goto label_3c3fd0;
    }
    ctx->pc = 0x3C3FC8u;
    SET_GPR_U32(ctx, 31, 0x3C3FD0u);
    ctx->pc = 0x3C3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3FC8u;
    // 0x3c3fcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333678u, 0x3C3FC8u, 0x3C3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3FD0u;
label_3c3fd0:
    // 0x3c3fd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c3fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c3fd4:
    // 0x3c3fd4: 0xc0ccd96  jal         func_333658
label_3c3fd8:
    if (ctx->pc == 0x3C3FD8u) {
        ctx->pc = 0x3C3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FD4u;
        // 0x3c3fd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FDCu;
        goto label_3c3fdc;
    }
    ctx->pc = 0x3C3FD4u;
    SET_GPR_U32(ctx, 31, 0x3C3FDCu);
    ctx->pc = 0x3C3FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C3FD4u;
    // 0x3c3fd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333658u, 0x3C3FD4u, 0x3C3FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C3FDCu;
label_3c3fdc:
    // 0x3c3fdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c3fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c3fe0:
    // 0x3c3fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c3fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c3fe4:
    // 0x3c3fe4: 0x3e00008  jr          $ra
label_3c3fe8:
    if (ctx->pc == 0x3C3FE8u) {
        ctx->pc = 0x3C3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FE4u;
        // 0x3c3fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3FECu;
        goto label_fallthrough_0x3c3fe4;
    }
    ctx->pc = 0x3C3FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3FE4u;
        // 0x3c3fe8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c3fe4:
    ctx->pc = 0x3C3FECu;
}
