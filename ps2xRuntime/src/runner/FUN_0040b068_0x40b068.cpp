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

// Function: FUN_0040b068
// Address: 0x40b068 - 0x40b0f8
void FUN_0040b068_0x40b068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b068_0x40b068");
#endif

    switch (ctx->pc) {
        case 0x40b0a8u: goto label_40b0a8;
        case 0x40b0c0u: goto label_40b0c0;
        default: break;
    }

    ctx->pc = 0x40b068u;

    // 0x40b068: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x40b068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40b06c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x40b06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x40b070: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40b070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x40b074: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x40b074u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x40b078: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x40b078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x40b07c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x40b07cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x40b080: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x40b080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x40b084: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x40b084u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b088: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x40b088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x40b08c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x40b08cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40b090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40b094: 0x1a60000f  blez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x40B094u;
    {
        const bool branch_taken_0x40b094 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x40B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B094u;
        // 0x40b098: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b094) {
            ctx->pc = 0x40B0D4u;
            goto label_40b0d4;
        }
    }
    ctx->pc = 0x40B09Cu;
    // 0x40b09c: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x40b09cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x40b0a0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x40b0a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x40b0a4: 0x0  nop
    ctx->pc = 0x40b0a4u;
    // NOP
label_40b0a8:
    // 0x40b0a8: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x40b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x40b0ac: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x40b0acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x40b0b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40b0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40b0b4: 0x2242026  xor         $a0, $s1, $a0
    ctx->pc = 0x40b0b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 4));
    // 0x40b0b8: 0xc102c0c  jal         func_40B030
    ctx->pc = 0x40B0B8u;
    SET_GPR_U32(ctx, 31, 0x40B0C0u);
    ctx->pc = 0x40B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B0B8u;
    // 0x40b0bc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B030u, 0x40B0B8u, 0x40B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B0C0u;
label_40b0c0:
    // 0x40b0c0: 0x111a02  srl         $v1, $s1, 8
    ctx->pc = 0x40b0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 8));
    // 0x40b0c4: 0x213202a  slt         $a0, $s0, $s3
    ctx->pc = 0x40b0c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x40b0c8: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x40b0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x40b0cc: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x40B0CCu;
    {
        const bool branch_taken_0x40b0cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x40B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B0CCu;
        // 0x40b0d0: 0x628826  xor         $s1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b0cc) {
            ctx->pc = 0x40B0A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40b0a8;
        }
    }
    ctx->pc = 0x40B0D4u;
label_40b0d4:
    // 0x40b0d4: 0x111027  nor         $v0, $zero, $s1
    ctx->pc = 0x40b0d4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x40b0d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x40b0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x40b0dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40b0dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x40b0e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x40b0e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40b0e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x40b0e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40b0e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x40b0e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40b0ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40b0ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40b0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x40B0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B0F0u;
        // 0x40b0f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B0F8u;
}
