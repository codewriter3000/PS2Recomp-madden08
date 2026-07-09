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

// Function: FUN_003d5000
// Address: 0x3d5000 - 0x3d50a8
void FUN_003d5000_0x3d5000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d5000_0x3d5000");
#endif

    switch (ctx->pc) {
        case 0x3d5040u: goto label_3d5040;
        case 0x3d5064u: goto label_3d5064;
        case 0x3d507cu: goto label_3d507c;
        default: break;
    }

    ctx->pc = 0x3d5000u;

    // 0x3d5000: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d5000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d5004: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d5004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d5008: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d5008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d500c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d500cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d5010: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d5010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5014: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d5014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d5018: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3d5018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d501c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d501cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d5020: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3d5020u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d5024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d5028: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3d5028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d502c: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d502cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d5030: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3d5030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d5034: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3d5034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3d5038: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D5038u;
    SET_GPR_U32(ctx, 31, 0x3D5040u);
    ctx->pc = 0x3D503Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5038u;
    // 0x3d503c: 0x34a57069  ori         $a1, $a1, 0x7069 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28777);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D5038u, 0x3D5040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5040u;
label_3d5040:
    // 0x3d5040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d5040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5044: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x3D5044u;
    {
        const bool branch_taken_0x3d5044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5044u;
        // 0x3d5048: 0x3c066f6e  lui         $a2, 0x6F6E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28526 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5044) {
            ctx->pc = 0x3D5084u;
            goto label_3d5084;
        }
    }
    ctx->pc = 0x3D504Cu;
    // 0x3d504c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3d504cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5050: 0x34c66365  ori         $a2, $a2, 0x6365
    ctx->pc = 0x3d5050u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25445);
    // 0x3d5054: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3d5054u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5058: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d5058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d505c: 0xc0f532e  jal         func_3D4CB8
    ctx->pc = 0x3D505Cu;
    SET_GPR_U32(ctx, 31, 0x3D5064u);
    ctx->pc = 0x3D5060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D505Cu;
    // 0x3d5060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4CB8u, 0x3D505Cu, 0x3D5064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5064u;
label_3d5064:
    // 0x3d5064: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x3d5064u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
    // 0x3d5068: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d5068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d506c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3d506cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5070: 0x24c64fa8  addiu       $a2, $a2, 0x4FA8
    ctx->pc = 0x3d5070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20392));
    // 0x3d5074: 0xc0f5718  jal         func_3D5C60
    ctx->pc = 0x3D5074u;
    SET_GPR_U32(ctx, 31, 0x3D507Cu);
    ctx->pc = 0x3D5078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5074u;
    // 0x3d5078: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5C60u, 0x3D5074u, 0x3D507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D507Cu;
label_3d507c:
    // 0x3d507c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3D507Cu;
    {
        const bool branch_taken_0x3d507c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D507Cu;
        // 0x3d5080: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d507c) {
            ctx->pc = 0x3D5088u;
            goto label_3d5088;
        }
    }
    ctx->pc = 0x3D5084u;
label_3d5084:
    // 0x3d5084: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d5084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d5088:
    // 0x3d5088: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d5088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d508c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d508cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d5090: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d5090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d5094: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d5094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d5098: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d5098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d509c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d509cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d50a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D50A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D50A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D50A0u;
        // 0x3d50a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D50A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D50A8u;
}
