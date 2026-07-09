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

// Function: FUN_00743050
// Address: 0x743050 - 0x7430a0
void FUN_00743050_0x743050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743050_0x743050");
#endif

    switch (ctx->pc) {
        case 0x743078u: goto label_743078;
        case 0x74308cu: goto label_74308c;
        default: break;
    }

    ctx->pc = 0x743050u;

    // 0x743050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x743050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x743054: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x743054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x743058: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x743058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74305c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74305cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x743064: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x743064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x743068: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x743068u;
    {
        const bool branch_taken_0x743068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74306Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743068u;
        // 0x74306c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743068) {
            ctx->pc = 0x74308Cu;
            goto label_74308c;
        }
    }
    ctx->pc = 0x743070u;
    // 0x743070: 0xc1d0aae  jal         func_742AB8
    ctx->pc = 0x743070u;
    SET_GPR_U32(ctx, 31, 0x743078u);
    ctx->pc = 0x743074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743070u;
    // 0x743074: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742AB8u, 0x743070u, 0x743078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743078u;
label_743078:
    // 0x743078: 0x3c040074  lui         $a0, 0x74
    ctx->pc = 0x743078u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x74307c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x74307cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x743080: 0x24842a98  addiu       $a0, $a0, 0x2A98
    ctx->pc = 0x743080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10904));
    // 0x743084: 0xc0f4854  jal         func_3D2150
    ctx->pc = 0x743084u;
    SET_GPR_U32(ctx, 31, 0x74308Cu);
    ctx->pc = 0x743088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743084u;
    // 0x743088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2150u, 0x743084u, 0x74308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74308Cu;
label_74308c:
    // 0x74308c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74308cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x743090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x743090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743098: 0x3e00008  jr          $ra
    ctx->pc = 0x743098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743098u;
        // 0x74309c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7430A0u;
}
