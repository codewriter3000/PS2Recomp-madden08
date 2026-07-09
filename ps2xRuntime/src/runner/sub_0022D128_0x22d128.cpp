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

// Function: sub_0022D128
// Address: 0x22d128 - 0x22d1c0
void sub_0022D128_0x22d128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D128_0x22d128");
#endif

    switch (ctx->pc) {
        case 0x22d154u: goto label_22d154;
        case 0x22d170u: goto label_22d170;
        case 0x22d184u: goto label_22d184;
        default: break;
    }

    ctx->pc = 0x22d128u;

    // 0x22d128: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22d128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22d12c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22d130: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22d130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22d134: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22d134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d138: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22d138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22d13c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22d13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d140: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22d140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22d144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22d144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22d148: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x22d148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x22d14c: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x22D14Cu;
    SET_GPR_U32(ctx, 31, 0x22D154u);
    ctx->pc = 0x22D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D14Cu;
    // 0x22d150: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x22D14Cu, 0x22D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D154u;
label_22d154:
    // 0x22d154: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x22d154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x22d158: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x22d158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d15c: 0x24634728  addiu       $v1, $v1, 0x4728
    ctx->pc = 0x22d15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18216));
    // 0x22d160: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22D160u;
    {
        const bool branch_taken_0x22d160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D160u;
        // 0x22d164: 0xa4600004  sh          $zero, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d160) {
            ctx->pc = 0x22D1A0u;
            goto label_22d1a0;
        }
    }
    ctx->pc = 0x22D168u;
    // 0x22d168: 0x3c110014  lui         $s1, 0x14
    ctx->pc = 0x22d168u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)20 << 16));
    // 0x22d16c: 0x0  nop
    ctx->pc = 0x22d16cu;
    // NOP
label_22d170:
    // 0x22d170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22d170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d174: 0x262578a0  addiu       $a1, $s1, 0x78A0
    ctx->pc = 0x22d174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 30880));
    // 0x22d178: 0x26464728  addiu       $a2, $s2, 0x4728
    ctx->pc = 0x22d178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 18216));
    // 0x22d17c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22D17Cu;
    SET_GPR_U32(ctx, 31, 0x22D184u);
    ctx->pc = 0x22D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D17Cu;
    // 0x22d180: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22D17Cu, 0x22D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D184u;
label_22d184:
    // 0x22d184: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22d184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d188: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22d188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d18c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x22d18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22d190: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22D190u;
    {
        const bool branch_taken_0x22d190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x22D194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D190u;
        // 0x22d194: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d190) {
            ctx->pc = 0x22D1A4u;
            goto label_22d1a4;
        }
    }
    ctx->pc = 0x22D198u;
    // 0x22d198: 0x1080fff5  beqz        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x22D198u;
    {
        const bool branch_taken_0x22d198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D198u;
        // 0x22d19c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d198) {
            ctx->pc = 0x22D170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_22d170;
        }
    }
    ctx->pc = 0x22D1A0u;
label_22d1a0:
    // 0x22d1a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22d1a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22d1a4:
    // 0x22d1a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22d1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22d1a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22d1a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d1ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22d1acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d1b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22d1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x22D1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D1B4u;
        // 0x22d1b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D1BCu;
    // 0x22d1bc: 0x0  nop
    ctx->pc = 0x22d1bcu;
    // NOP
}
