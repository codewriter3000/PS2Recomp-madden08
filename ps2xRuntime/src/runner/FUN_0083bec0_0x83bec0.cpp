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

// Function: FUN_0083bec0
// Address: 0x83bec0 - 0x83bf70
void FUN_0083bec0_0x83bec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bec0_0x83bec0");
#endif

    switch (ctx->pc) {
        case 0x83bef8u: goto label_83bef8;
        case 0x83bf0cu: goto label_83bf0c;
        case 0x83bf54u: goto label_83bf54;
        default: break;
    }

    ctx->pc = 0x83bec0u;

    // 0x83bec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83bec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83bec4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83bec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83bec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83becc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83beccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83bed4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x83bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x83bed8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83BED8u;
    {
        const bool branch_taken_0x83bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BED8u;
        // 0x83bedc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bed8) {
            ctx->pc = 0x83BEE8u;
            goto label_83bee8;
        }
    }
    ctx->pc = 0x83BEE0u;
    // 0x83bee0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x83bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x83bee4: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x83bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_83bee8:
    // 0x83bee8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83bee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83beec: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x83beecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x83bef0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83BEF0u;
    SET_GPR_U32(ctx, 31, 0x83BEF8u);
    ctx->pc = 0x83BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BEF0u;
    // 0x83bef4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83BEF0u, 0x83BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BEF8u;
label_83bef8:
    // 0x83bef8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83bef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83befc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83befcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bf00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bf04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83BF04u;
    SET_GPR_U32(ctx, 31, 0x83BF0Cu);
    ctx->pc = 0x83BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF04u;
    // 0x83bf08: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83BF04u, 0x83BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF0Cu;
label_83bf0c:
    // 0x83bf0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83bf10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83bf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83bf14: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x83bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x83bf18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83bf18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bf1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83bf1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bf20: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x83bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83bf24: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x83bf24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x83bf28: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x83bf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83bf2c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x83bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x83bf30: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x83bf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x83bf34: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x83bf34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x83bf38: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x83bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x83bf3c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x83bf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x83bf40: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x83bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x83bf44: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x83bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x83bf48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83bf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bf4c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83BF4Cu;
    SET_GPR_U32(ctx, 31, 0x83BF54u);
    ctx->pc = 0x83BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83BF4Cu;
    // 0x83bf50: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83BF4Cu, 0x83BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83BF54u;
label_83bf54:
    // 0x83bf54: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x83bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x83bf58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83bf58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83bf5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83bf5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83bf60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83bf60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83bf64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83bf68: 0x3e00008  jr          $ra
    ctx->pc = 0x83BF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BF68u;
        // 0x83bf6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83BF70u;
}
