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

// Function: FUN_003fa008
// Address: 0x3fa008 - 0x3fa088
void FUN_003fa008_0x3fa008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa008_0x3fa008");
#endif

    switch (ctx->pc) {
        case 0x3fa03cu: goto label_3fa03c;
        case 0x3fa070u: goto label_3fa070;
        default: break;
    }

    ctx->pc = 0x3fa008u;

    // 0x3fa008: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3fa008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3fa00c: 0x3c06636f  lui         $a2, 0x636F
    ctx->pc = 0x3fa00cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25455 << 16));
    // 0x3fa010: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3fa010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3fa014: 0x34c66e6e  ori         $a2, $a2, 0x6E6E
    ctx->pc = 0x3fa014u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28270);
    // 0x3fa018: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3fa018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3fa01c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3fa01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa020: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fa020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa024: 0x3c057075  lui         $a1, 0x7075
    ctx->pc = 0x3fa024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28789 << 16));
    // 0x3fa028: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3fa028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3fa02c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa030: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3fa030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x3fa034: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3FA034u;
    SET_GPR_U32(ctx, 31, 0x3FA03Cu);
    ctx->pc = 0x3FA038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA034u;
    // 0x3fa038: 0x34a56470  ori         $a1, $a1, 0x6470 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25712);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3FA034u, 0x3FA03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA03Cu;
label_3fa03c:
    // 0x3fa03c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3fa03cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3fa040: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x3fa040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3fa044: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3fa044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa048: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3fa048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa04c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3fa04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3fa050: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3fa050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fa054: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3fa054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3fa058: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3fa058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fa05c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3fa05cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa060: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x3fa060u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3fa064: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3fa064u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa068: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3FA068u;
    SET_GPR_U32(ctx, 31, 0x3FA070u);
    ctx->pc = 0x3FA06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA068u;
    // 0x3fa06c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3FA068u, 0x3FA070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA070u;
label_3fa070:
    // 0x3fa070: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3fa070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fa074: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3fa074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3fa078: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3fa078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fa07c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3fa07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fa080: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA080u;
        // 0x3fa084: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA088u;
}
