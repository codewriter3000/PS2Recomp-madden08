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

// Function: sub_0018D0D8
// Address: 0x18d0d8 - 0x18d160
void sub_0018D0D8_0x18d0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D0D8_0x18d0d8");
#endif

    switch (ctx->pc) {
        case 0x18d104u: goto label_18d104;
        case 0x18d144u: goto label_18d144;
        default: break;
    }

    ctx->pc = 0x18d0d8u;

    // 0x18d0d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18d0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18d0dc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x18d0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x18d0e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18d0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x18d0e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18d0e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d0e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18d0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18d0f0: 0x8c442c30  lw          $a0, 0x2C30($v0)
    ctx->pc = 0x18d0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x882C30u));
    // 0x18d0f4: 0x24512c30  addiu       $s1, $v0, 0x2C30
    ctx->pc = 0x18d0f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 11312));
    // 0x18d0f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18d0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18d0fc: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x18D0FCu;
    SET_GPR_U32(ctx, 31, 0x18D104u);
    ctx->pc = 0x18D100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D0FCu;
    // 0x18d100: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x18D0FCu, 0x18D104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D104u;
label_18d104:
    // 0x18d104: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x18d104u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d108: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x18d108u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x18d10c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D10Cu;
    {
        const bool branch_taken_0x18d10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D10Cu;
        // 0x18d110: 0x8f82d688  lw          $v0, -0x2978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d10c) {
            ctx->pc = 0x18D120u;
            goto label_18d120;
        }
    }
    ctx->pc = 0x18D114u;
    // 0x18d114: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D114u;
    {
        const bool branch_taken_0x18d114 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D114u;
        // 0x18d118: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d114) {
            ctx->pc = 0x18D128u;
            goto label_18d128;
        }
    }
    ctx->pc = 0x18D11Cu;
    // 0x18d11c: 0x8f82d688  lw          $v0, -0x2978($gp)
    ctx->pc = 0x18d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956680)));
label_18d120:
    // 0x18d120: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18D120u;
    {
        const bool branch_taken_0x18d120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D120u;
        // 0x18d124: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d120) {
            ctx->pc = 0x18D144u;
            goto label_18d144;
        }
    }
    ctx->pc = 0x18D128u;
label_18d128:
    // 0x18d128: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18d128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18d12c: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x18d12cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x18d130: 0x24a53720  addiu       $a1, $a1, 0x3720
    ctx->pc = 0x18d130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14112));
    // 0x18d134: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18d134u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d13c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18D13Cu;
    SET_GPR_U32(ctx, 31, 0x18D144u);
    ctx->pc = 0x18D140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D13Cu;
    // 0x18d140: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18D13Cu, 0x18D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D144u;
label_18d144:
    // 0x18d144: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x18d144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x18d148: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18d148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d14c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18d14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18d150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d154: 0x3e00008  jr          $ra
    ctx->pc = 0x18D154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D154u;
        // 0x18d158: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D15Cu;
    // 0x18d15c: 0x0  nop
    ctx->pc = 0x18d15cu;
    // NOP
}
