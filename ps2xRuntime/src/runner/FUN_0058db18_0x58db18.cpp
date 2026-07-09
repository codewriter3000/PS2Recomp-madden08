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

// Function: FUN_0058db18
// Address: 0x58db18 - 0x58dbb0
void FUN_0058db18_0x58db18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058db18_0x58db18");
#endif

    switch (ctx->pc) {
        case 0x58db54u: goto label_58db54;
        case 0x58db58u: goto label_58db58;
        case 0x58db70u: goto label_58db70;
        default: break;
    }

    ctx->pc = 0x58db18u;

    // 0x58db18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x58db18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x58db1c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x58db1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x58db20: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x58db20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x58db24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58db24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58db28: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x58db28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58db2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x58db2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x58db30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x58db30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x58db34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58db34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58db38: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x58db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x58db3c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x58db3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x58db40: 0x27959698  addiu       $s5, $gp, -0x6968
    ctx->pc = 0x58db40u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940312));
    // 0x58db44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58db44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58db48: 0x27949690  addiu       $s4, $gp, -0x6970
    ctx->pc = 0x58db48u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940304));
    // 0x58db4c: 0xc16368a  jal         func_58DA28
    ctx->pc = 0x58DB4Cu;
    SET_GPR_U32(ctx, 31, 0x58DB54u);
    ctx->pc = 0x58DB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DB4Cu;
    // 0x58db50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DA28u, 0x58DB4Cu, 0x58DB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DB54u;
label_58db54:
    // 0x58db54: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x58db54u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_58db58:
    // 0x58db58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58db58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58db5c: 0x2151021  addu        $v0, $s0, $s5
    ctx->pc = 0x58db5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x58db60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58db60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58db64: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x58db64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58db68: 0xc1636aa  jal         func_58DAA8
    ctx->pc = 0x58DB68u;
    SET_GPR_U32(ctx, 31, 0x58DB70u);
    ctx->pc = 0x58DB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58DB68u;
    // 0x58db6c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DAA8u, 0x58DB68u, 0x58DB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58DB70u;
label_58db70:
    // 0x58db70: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x58db70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x58db74: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x58db74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x58db78: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x58db78u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x58db7c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x58db7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x58db80: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x58db80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x58db84: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x58DB84u;
    {
        const bool branch_taken_0x58db84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58DB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DB84u;
        // 0x58db88: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58db84) {
            ctx->pc = 0x58DB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58db58;
        }
    }
    ctx->pc = 0x58DB8Cu;
    // 0x58db8c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x58db8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58db90: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x58db90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58db94: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x58db94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58db98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x58db98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58db9c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x58db9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58dba0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x58dba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58dba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58dba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58dba8: 0x3e00008  jr          $ra
    ctx->pc = 0x58DBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58DBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DBA8u;
        // 0x58dbac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DBB0u;
}
