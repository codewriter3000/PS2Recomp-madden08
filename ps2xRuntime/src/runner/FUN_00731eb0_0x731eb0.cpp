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

// Function: FUN_00731eb0
// Address: 0x731eb0 - 0x731f20
void FUN_00731eb0_0x731eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00731eb0_0x731eb0");
#endif

    switch (ctx->pc) {
        case 0x731ed8u: goto label_731ed8;
        case 0x731ee8u: goto label_731ee8;
        case 0x731ef4u: goto label_731ef4;
        default: break;
    }

    ctx->pc = 0x731eb0u;

    // 0x731eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x731eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x731eb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x731eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x731eb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x731eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x731ebc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x731ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731ec0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x731ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x731ec4: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x731ec4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x731ec8: 0x26522cf0  addiu       $s2, $s2, 0x2CF0
    ctx->pc = 0x731ec8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11504));
    // 0x731ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x731eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x731ed0: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x731ed0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x731ed4: 0x0  nop
    ctx->pc = 0x731ed4u;
    // NOP
label_731ed8:
    // 0x731ed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x731ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731edc: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x731edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x731ee0: 0xc1ca7fa  jal         func_729FE8
    ctx->pc = 0x731EE0u;
    SET_GPR_U32(ctx, 31, 0x731EE8u);
    ctx->pc = 0x731EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731EE0u;
    // 0x731ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FE8u, 0x731EE0u, 0x731EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731EE8u;
label_731ee8:
    // 0x731ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x731ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x731eec: 0xc1ca7fa  jal         func_729FE8
    ctx->pc = 0x731EECu;
    SET_GPR_U32(ctx, 31, 0x731EF4u);
    ctx->pc = 0x731EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x731EECu;
    // 0x731ef0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FE8u, 0x731EECu, 0x731EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731EF4u;
label_731ef4:
    // 0x731ef4: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x731ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x731ef8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x731ef8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x731efc: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x731efcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x731f00: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x731F00u;
    {
        const bool branch_taken_0x731f00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x731F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F00u;
        // 0x731f04: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731f00) {
            ctx->pc = 0x731ED8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_731ed8;
        }
    }
    ctx->pc = 0x731F08u;
    // 0x731f08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x731f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x731f0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x731f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x731f10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x731f10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x731f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x731f18: 0x3e00008  jr          $ra
    ctx->pc = 0x731F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731F18u;
        // 0x731f1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x731F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731F20u;
}
