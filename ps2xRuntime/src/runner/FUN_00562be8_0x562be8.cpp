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

// Function: FUN_00562be8
// Address: 0x562be8 - 0x562c78
void FUN_00562be8_0x562be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00562be8_0x562be8");
#endif

    switch (ctx->pc) {
        case 0x562c20u: goto label_562c20;
        case 0x562c28u: goto label_562c28;
        default: break;
    }

    ctx->pc = 0x562be8u;

    // 0x562be8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x562be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x562bec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x562becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x562bf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x562bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x562bf4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x562bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x562bf8: 0x829018  mult        $s2, $a0, $v0
    ctx->pc = 0x562bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x562bfc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x562bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x562c00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x562c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x562c04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x562c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562c08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x562c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x562c0c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x562c0cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x562c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x562c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562c14: 0x2413fffe  addiu       $s3, $zero, -0x2
    ctx->pc = 0x562c14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x562c18: 0x2122021  addu        $a0, $s0, $s2
    ctx->pc = 0x562c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x562c1c: 0x0  nop
    ctx->pc = 0x562c1cu;
    // NOP
label_562c20:
    // 0x562c20: 0xc162962  jal         func_58A588
    ctx->pc = 0x562C20u;
    SET_GPR_U32(ctx, 31, 0x562C28u);
    ctx->pc = 0x562C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562C20u;
    // 0x562c24: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x562C20u, 0x562C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562C28u;
label_562c28:
    // 0x562c28: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x562c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x562c2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x562c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562c30: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x562C30u;
    {
        const bool branch_taken_0x562c30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x562C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562C30u;
        // 0x562c34: 0x3070ffff  andi        $s0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x562c30) {
            ctx->pc = 0x562C44u;
            goto label_562c44;
        }
    }
    ctx->pc = 0x562C38u;
    // 0x562c38: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x562c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x562c3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x562C3Cu;
    {
        const bool branch_taken_0x562c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562C3Cu;
        // 0x562c40: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x562c3c) {
            ctx->pc = 0x562C4Cu;
            goto label_562c4c;
        }
    }
    ctx->pc = 0x562C44u;
label_562c44:
    // 0x562c44: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x562c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x562c48: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x562c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_562c4c:
    // 0x562c4c: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x562c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x562c50: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x562c50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x562c54: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x562C54u;
    {
        const bool branch_taken_0x562c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x562C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562C54u;
        // 0x562c58: 0x2122021  addu        $a0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562c54) {
            ctx->pc = 0x562C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_562c20;
        }
    }
    ctx->pc = 0x562C5Cu;
    // 0x562c5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x562c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x562c60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x562c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x562c64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x562c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x562c68: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x562c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x562c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562c70: 0x3e00008  jr          $ra
    ctx->pc = 0x562C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562C70u;
        // 0x562c74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562C78u;
}
