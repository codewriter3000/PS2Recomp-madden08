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

// Function: sub_00618FE0
// Address: 0x618fe0 - 0x619078
void sub_00618FE0_0x618fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618FE0_0x618fe0");
#endif

    switch (ctx->pc) {
        case 0x619010u: goto label_619010;
        case 0x619018u: goto label_619018;
        case 0x619030u: goto label_619030;
        default: break;
    }

    ctx->pc = 0x618fe0u;

    // 0x618fe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x618fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x618fe4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x618fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x618fe8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x618fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x618fec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x618fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x618ff0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x618ff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618ff4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x618ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x618ff8: 0x49c03  sra         $s3, $a0, 16
    ctx->pc = 0x618ff8u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 4), 16));
    // 0x618ffc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x618ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x619000: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x619000u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619004: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x619004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x619008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61900c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x61900cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_619010:
    // 0x619010: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x619010u;
    {
        const bool branch_taken_0x619010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619010u;
        // 0x619014: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619010) {
            ctx->pc = 0x61901Cu;
            goto label_61901c;
        }
    }
    ctx->pc = 0x619018u;
label_619018:
    // 0x619018: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x619018u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_61901c:
    // 0x61901c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x61901cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x619020: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x619020u;
    {
        const bool branch_taken_0x619020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x619024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619020u;
        // 0x619024: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x619020) {
            ctx->pc = 0x619040u;
            goto label_619040;
        }
    }
    ctx->pc = 0x619028u;
    // 0x619028: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x619028u;
    SET_GPR_U32(ctx, 31, 0x619030u);
    ctx->pc = 0x61902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619028u;
    // 0x61902c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x619028u, 0x619030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619030u;
label_619030:
    // 0x619030: 0x94430b1e  lhu         $v1, 0xB1E($v0)
    ctx->pc = 0x619030u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x619034: 0x1473fff8  bne         $v1, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x619034u;
    {
        const bool branch_taken_0x619034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x619038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619034u;
        // 0x619038: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619034) {
            ctx->pc = 0x619018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_619018;
        }
    }
    ctx->pc = 0x61903Cu;
    // 0x61903c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x61903cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_619040:
    // 0x619040: 0x3251ffff  andi        $s1, $s2, 0xFFFF
    ctx->pc = 0x619040u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x619044: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x619044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x619048: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x619048u;
    {
        const bool branch_taken_0x619048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619048u;
        // 0x61904c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619048) {
            ctx->pc = 0x619010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_619010;
        }
    }
    ctx->pc = 0x619050u;
    // 0x619050: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x619050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619054: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x619054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x619058: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x619058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61905c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x61905cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x619060: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x619060u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619064: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x619064u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61906c: 0x3e00008  jr          $ra
    ctx->pc = 0x61906Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61906Cu;
        // 0x619070: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61906Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619074u;
    // 0x619074: 0x0  nop
    ctx->pc = 0x619074u;
    // NOP
}
