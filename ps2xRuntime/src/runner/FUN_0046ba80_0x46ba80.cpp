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

// Function: FUN_0046ba80
// Address: 0x46ba80 - 0x46bb30
void FUN_0046ba80_0x46ba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046ba80_0x46ba80");
#endif

    switch (ctx->pc) {
        case 0x46ba9cu: goto label_46ba9c;
        case 0x46baacu: goto label_46baac;
        case 0x46bac8u: goto label_46bac8;
        case 0x46bae8u: goto label_46bae8;
        case 0x46bb08u: goto label_46bb08;
        default: break;
    }

    ctx->pc = 0x46ba80u;

    // 0x46ba80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46ba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x46ba84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x46ba88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46ba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x46ba8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46ba8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ba90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ba90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ba94: 0xc128748  jal         func_4A1D20
    ctx->pc = 0x46BA94u;
    SET_GPR_U32(ctx, 31, 0x46BA9Cu);
    ctx->pc = 0x46BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BA94u;
    // 0x46ba98: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A1D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1D20u, 0x46BA94u, 0x46BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BA9Cu;
label_46ba9c:
    // 0x46ba9c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x46BA9Cu;
    {
        const bool branch_taken_0x46ba9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BA9Cu;
        // 0x46baa0: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ba9c) {
            ctx->pc = 0x46BAD4u;
            goto label_46bad4;
        }
    }
    ctx->pc = 0x46BAA4u;
    // 0x46baa4: 0xc11ae88  jal         func_46BA20
    ctx->pc = 0x46BAA4u;
    SET_GPR_U32(ctx, 31, 0x46BAACu);
    ctx->pc = 0x46BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BAA4u;
    // 0x46baa8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA20u, 0x46BAA4u, 0x46BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BAACu;
label_46baac:
    // 0x46baac: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x46baacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x46bab0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x46bab0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x46bab4: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x46BAB4u;
    {
        const bool branch_taken_0x46bab4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x46BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BAB4u;
        // 0x46bab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bab4) {
            ctx->pc = 0x46BB18u;
            goto label_46bb18;
        }
    }
    ctx->pc = 0x46BABCu;
    // 0x46babc: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x46babcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x46bac0: 0xc11ae88  jal         func_46BA20
    ctx->pc = 0x46BAC0u;
    SET_GPR_U32(ctx, 31, 0x46BAC8u);
    ctx->pc = 0x46BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BAC0u;
    // 0x46bac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA20u, 0x46BAC0u, 0x46BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BAC8u;
label_46bac8:
    // 0x46bac8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46bac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bacc: 0x24030200  addiu       $v1, $zero, 0x200
    ctx->pc = 0x46baccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x46bad0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x46bad0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_46bad4:
    // 0x46bad4: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x46BAD4u;
    {
        const bool branch_taken_0x46bad4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x46BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BAD4u;
        // 0x46bad8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bad4) {
            ctx->pc = 0x46BB18u;
            goto label_46bb18;
        }
    }
    ctx->pc = 0x46BADCu;
    // 0x46badc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x46badcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x46bae0: 0xc11ae88  jal         func_46BA20
    ctx->pc = 0x46BAE0u;
    SET_GPR_U32(ctx, 31, 0x46BAE8u);
    ctx->pc = 0x46BAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BAE0u;
    // 0x46bae4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA20u, 0x46BAE0u, 0x46BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BAE8u;
label_46bae8:
    // 0x46bae8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46bae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46baec: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x46baecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x46baf0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x46baf0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x46baf4: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x46BAF4u;
    {
        const bool branch_taken_0x46baf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x46BAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BAF4u;
        // 0x46baf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46baf4) {
            ctx->pc = 0x46BB18u;
            goto label_46bb18;
        }
    }
    ctx->pc = 0x46BAFCu;
    // 0x46bafc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x46bafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bb00: 0xc11ae88  jal         func_46BA20
    ctx->pc = 0x46BB00u;
    SET_GPR_U32(ctx, 31, 0x46BB08u);
    ctx->pc = 0x46BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BB00u;
    // 0x46bb04: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA20u, 0x46BB00u, 0x46BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BB08u;
label_46bb08:
    // 0x46bb08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x46bb08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bb0c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x46bb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x46bb10: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x46bb10u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x46bb14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_46bb18:
    // 0x46bb18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46bb18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46bb1c: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x46bb1cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x46bb20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46bb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46bb24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46bb24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46bb28: 0x3e00008  jr          $ra
    ctx->pc = 0x46BB28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BB28u;
        // 0x46bb2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BB28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BB30u;
}
