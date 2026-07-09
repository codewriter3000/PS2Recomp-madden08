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

// Function: sub_002B0BD0
// Address: 0x2b0bd0 - 0x2b0c50
void sub_002B0BD0_0x2b0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0BD0_0x2b0bd0");
#endif

    switch (ctx->pc) {
        case 0x2b0bf8u: goto label_2b0bf8;
        case 0x2b0c2cu: goto label_2b0c2c;
        default: break;
    }

    ctx->pc = 0x2b0bd0u;

    // 0x2b0bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b0bd4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b0bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b0bd8: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2b0bd8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2b0bdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b0bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b0be0: 0x8e226278  lw          $v0, 0x6278($s1)
    ctx->pc = 0x2b0be0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886278u));
    // 0x2b0be4: 0x26306278  addiu       $s0, $s1, 0x6278
    ctx->pc = 0x2b0be4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25208));
    // 0x2b0be8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0BE8u;
    {
        const bool branch_taken_0x2b0be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0BE8u;
        // 0x2b0bec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0be8) {
            ctx->pc = 0x2B0BF8u;
            goto label_2b0bf8;
        }
    }
    ctx->pc = 0x2B0BF0u;
    // 0x2b0bf0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B0BF0u;
    SET_GPR_U32(ctx, 31, 0x2B0BF8u);
    ctx->pc = 0x2B0BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0BF0u;
    // 0x2b0bf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B0BF0u, 0x2B0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0BF8u;
label_2b0bf8:
    // 0x2b0bf8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b0bfc: 0xae206278  sw          $zero, 0x6278($s1)
    ctx->pc = 0x2b0bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25208), GPR_U32(ctx, 0));
    // 0x2b0c00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0c04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b0c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b0c08: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2b0c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2b0c0c: 0x24a512f8  addiu       $a1, $a1, 0x12F8
    ctx->pc = 0x2b0c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4856));
    // 0x2b0c10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b0c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0c14: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b0c14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b0c18: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2b0c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2b0c1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b0c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0c20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b0c20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0c24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0C24u;
    SET_GPR_U32(ctx, 31, 0x2B0C2Cu);
    ctx->pc = 0x2B0C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0C24u;
    // 0x2b0c28: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0C24u, 0x2B0C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0C2Cu;
label_2b0c2c:
    // 0x2b0c2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B0C2Cu;
    {
        const bool branch_taken_0x2b0c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0C2Cu;
        // 0x2b0c30: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0c2c) {
            ctx->pc = 0x2B0C3Cu;
            goto label_2b0c3c;
        }
    }
    ctx->pc = 0x2B0C34u;
    // 0x2b0c34: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b0c34u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0c38: 0xaf820210  sw          $v0, 0x210($gp)
    ctx->pc = 0x2b0c38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 528), GPR_U32(ctx, 2));
label_2b0c3c:
    // 0x2b0c3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b0c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0c40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b0c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0c44: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0C44u;
        // 0x2b0c48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0C4Cu;
    // 0x2b0c4c: 0x0  nop
    ctx->pc = 0x2b0c4cu;
    // NOP
}
