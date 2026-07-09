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

// Function: sub_007ECD70
// Address: 0x7ecd70 - 0x7ecde8
void sub_007ECD70_0x7ecd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ECD70_0x7ecd70");
#endif

    switch (ctx->pc) {
        case 0x7ecd98u: goto label_7ecd98;
        case 0x7ecdbcu: goto label_7ecdbc;
        case 0x7ecdd4u: goto label_7ecdd4;
        default: break;
    }

    ctx->pc = 0x7ecd70u;

    // 0x7ecd70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ecd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ecd74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ecd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ecd78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ecd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ecd7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ecd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecd80: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ecd80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ecd84: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ecd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ecd88: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7ECD88u;
    {
        const bool branch_taken_0x7ecd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ecd88) {
            ctx->pc = 0x7ECD8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECD88u;
            // 0x7ecd8c: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECDC0u;
            goto label_7ecdc0;
        }
    }
    ctx->pc = 0x7ECD90u;
    // 0x7ecd90: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECD90u;
    SET_GPR_U32(ctx, 31, 0x7ECD98u);
    ctx->pc = 0x7ECD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECD90u;
    // 0x7ecd94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECD90u, 0x7ECD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECD98u;
label_7ecd98:
    // 0x7ecd98: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7ecd98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ecd9c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ecd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ecda0: 0x50a30007  beql        $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7ECDA0u;
    {
        const bool branch_taken_0x7ecda0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ecda0) {
            ctx->pc = 0x7ECDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECDA0u;
            // 0x7ecda4: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECDC0u;
            goto label_7ecdc0;
        }
    }
    ctx->pc = 0x7ECDA8u;
    // 0x7ecda8: 0x86060004  lh          $a2, 0x4($s0)
    ctx->pc = 0x7ecda8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ecdac: 0x50c30004  beql        $a2, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ECDACu;
    {
        const bool branch_taken_0x7ecdac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ecdac) {
            ctx->pc = 0x7ECDB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECDACu;
            // 0x7ecdb0: 0x96030004  lhu         $v1, 0x4($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECDC0u;
            goto label_7ecdc0;
        }
    }
    ctx->pc = 0x7ECDB4u;
    // 0x7ecdb4: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7ECDB4u;
    SET_GPR_U32(ctx, 31, 0x7ECDBCu);
    ctx->pc = 0x7ECDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECDB4u;
    // 0x7ecdb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7ECDB4u, 0x7ECDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECDBCu;
label_7ecdbc:
    // 0x7ecdbc: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x7ecdbcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_7ecdc0:
    // 0x7ecdc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ecdc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecdc4: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x7ecdc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ecdc8: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x7ecdc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x7ecdcc: 0xc1fb438  jal         func_7ED0E0
    ctx->pc = 0x7ECDCCu;
    SET_GPR_U32(ctx, 31, 0x7ECDD4u);
    ctx->pc = 0x7ECDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECDCCu;
    // 0x7ecdd0: 0xa602000e  sh          $v0, 0xE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0E0u, 0x7ECDCCu, 0x7ECDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECDD4u;
label_7ecdd4:
    // 0x7ecdd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ecdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ecdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ecdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ecddc: 0x3e00008  jr          $ra
    ctx->pc = 0x7ECDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ECDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECDDCu;
        // 0x7ecde0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ECDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ECDE4u;
    // 0x7ecde4: 0x0  nop
    ctx->pc = 0x7ecde4u;
    // NOP
}
