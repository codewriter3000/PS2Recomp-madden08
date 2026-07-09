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

// Function: FUN_005abeb8
// Address: 0x5abeb8 - 0x5abf38
void FUN_005abeb8_0x5abeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005abeb8_0x5abeb8");
#endif

    switch (ctx->pc) {
        case 0x5abee0u: goto label_5abee0;
        case 0x5abef4u: goto label_5abef4;
        case 0x5abf08u: goto label_5abf08;
        default: break;
    }

    ctx->pc = 0x5abeb8u;

    // 0x5abeb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5abeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5abebc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5abebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5abec0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5abec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5abec4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5abec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abec8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5abec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5abecc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5abeccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abed0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5abed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5abed4: 0x24130005  addiu       $s3, $zero, 0x5
    ctx->pc = 0x5abed4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5abed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5abed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5abedc: 0x0  nop
    ctx->pc = 0x5abedcu;
    // NOP
label_5abee0:
    // 0x5abee0: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5abee0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5abee4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x5abee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5abee8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5abee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abeec: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5ABEECu;
    SET_GPR_U32(ctx, 31, 0x5ABEF4u);
    ctx->pc = 0x5ABEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABEECu;
    // 0x5abef0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5ABEECu, 0x5ABEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABEF4u;
label_5abef4:
    // 0x5abef4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5abef4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5abef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5abef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abefc: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x5abefcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5abf00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5ABF00u;
    SET_GPR_U32(ctx, 31, 0x5ABF08u);
    ctx->pc = 0x5ABF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABF00u;
    // 0x5abf04: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5ABF00u, 0x5ABF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABF08u;
label_5abf08:
    // 0x5abf08: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x5abf08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x5abf0c: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5abf0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5abf10: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x5ABF10u;
    {
        const bool branch_taken_0x5abf10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ABF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABF10u;
        // 0x5abf14: 0x202980a  movz        $s3, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abf10) {
            ctx->pc = 0x5ABEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5abee0;
        }
    }
    ctx->pc = 0x5ABF18u;
    // 0x5abf18: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5abf18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abf1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5abf1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5abf20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5abf20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5abf24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5abf24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5abf28: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5abf28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5abf2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5abf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5abf30: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABF30u;
        // 0x5abf34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABF38u;
}
