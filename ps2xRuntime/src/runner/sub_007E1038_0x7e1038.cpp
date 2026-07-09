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

// Function: sub_007E1038
// Address: 0x7e1038 - 0x7e10c0
void sub_007E1038_0x7e1038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E1038_0x7e1038");
#endif

    switch (ctx->pc) {
        case 0x7e1078u: goto label_7e1078;
        default: break;
    }

    ctx->pc = 0x7e1038u;

    // 0x7e1038: 0x2c832711  sltiu       $v1, $a0, 0x2711
    ctx->pc = 0x7e1038u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10001) ? 1 : 0);
    // 0x7e103c: 0x24052710  addiu       $a1, $zero, 0x2710
    ctx->pc = 0x7e103cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x7e1040: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x7e1040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x7e1044: 0x83280b  movn        $a1, $a0, $v1
    ctx->pc = 0x7e1044u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
    // 0x7e1048: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7e1048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7e104c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e104cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e1050: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7e1050u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7e1054: 0x40034800  mfc0        $v1, Count
    ctx->pc = 0x7e1054u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_count);
    // 0x7e1058: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7e1058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7e105c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7e105cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1060: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7e1060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7e1064: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7e1064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7e1068: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7e1068u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e106c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E106Cu;
    {
        const bool branch_taken_0x7e106c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e106c) {
            ctx->pc = 0x7E10B4u;
            goto label_7e10b4;
        }
    }
    ctx->pc = 0x7E1074u;
    // 0x7e1074: 0x0  nop
    ctx->pc = 0x7e1074u;
    // NOP
label_7e1078:
    // 0x7e1078: 0x40024800  mfc0        $v0, Count
    ctx->pc = 0x7e1078u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_count);
    // 0x7e107c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7e107cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7e1080: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7e1080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7e1084: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7e1084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7e1088: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7e1088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e108c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7e108cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e1090: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7e1090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7e1094: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7e1094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7e1098: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7e1098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7e109c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7e109cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7e10a0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7e10a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7e10a4: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x7e10a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7e10a8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7e10a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7e10ac: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x7E10ACu;
    {
        const bool branch_taken_0x7e10ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e10ac) {
            ctx->pc = 0x7E1078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e1078;
        }
    }
    ctx->pc = 0x7E10B4u;
label_7e10b4:
    // 0x7e10b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E10B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E10B4u;
        // 0x7e10b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E10B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E10BCu;
    // 0x7e10bc: 0x0  nop
    ctx->pc = 0x7e10bcu;
    // NOP
}
