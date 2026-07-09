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

// Function: sub_007E4E70
// Address: 0x7e4e70 - 0x7e4ef0
void sub_007E4E70_0x7e4e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4E70_0x7e4e70");
#endif

    switch (ctx->pc) {
        case 0x7e4ec4u: goto label_7e4ec4;
        case 0x7e4ed4u: goto label_7e4ed4;
        default: break;
    }

    ctx->pc = 0x7e4e70u;

    // 0x7e4e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7e4e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7e4e74: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x7e4e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e4e78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7e4e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7e4e7c: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x7e4e7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e4e80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e4e80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4e84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7e4e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7e4e88: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x7e4e88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7e4e8c: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x7e4e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7e4e90: 0x32c00  sll         $a1, $v1, 16
    ctx->pc = 0x7e4e90u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7e4e94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e4e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e4e98: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7e4e98u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7e4e9c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e4e9cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7e4ea0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7e4ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x7e4ea4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7e4ea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4ea8: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x7e4ea8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e4eac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7e4eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e4eb0: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x7e4eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e4eb4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7e4eb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4eb8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x7e4eb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e4ebc: 0xc1fa49a  jal         func_7E9268
    ctx->pc = 0x7E4EBCu;
    SET_GPR_U32(ctx, 31, 0x7E4EC4u);
    ctx->pc = 0x7E4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4EBCu;
    // 0x7e4ec0: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9268u, 0x7E4EBCu, 0x7E4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4EC4u;
label_7e4ec4:
    // 0x7e4ec4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E4EC4u;
    {
        const bool branch_taken_0x7e4ec4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4EC4u;
        // 0x7e4ec8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4ec4) {
            ctx->pc = 0x7E4ED4u;
            goto label_7e4ed4;
        }
    }
    ctx->pc = 0x7E4ECCu;
    // 0x7e4ecc: 0xc1fa5fc  jal         func_7E97F0
    ctx->pc = 0x7E4ECCu;
    SET_GPR_U32(ctx, 31, 0x7E4ED4u);
    ctx->pc = 0x7E4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4ECCu;
    // 0x7e4ed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E97F0u, 0x7E4ECCu, 0x7E4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4ED4u;
label_7e4ed4:
    // 0x7e4ed4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7e4ed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e4ed8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7e4ed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e4edc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e4edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e4ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4EE0u;
        // 0x7e4ee4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4EE8u;
    // 0x7e4ee8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7e4ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7e4eec: 0x0  nop
    ctx->pc = 0x7e4eecu;
    // NOP
}
