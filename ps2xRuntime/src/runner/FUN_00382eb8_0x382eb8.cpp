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

// Function: FUN_00382eb8
// Address: 0x382eb8 - 0x382f34
void FUN_00382eb8_0x382eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382eb8_0x382eb8");
#endif

    switch (ctx->pc) {
        case 0x382edcu: goto label_382edc;
        case 0x382f00u: goto label_382f00;
        case 0x382f20u: goto label_382f20;
        default: break;
    }

    ctx->pc = 0x382eb8u;

    // 0x382eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x382ebc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x382ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x382ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x382ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x382ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382ed0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382ed4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x382ED4u;
    SET_GPR_U32(ctx, 31, 0x382EDCu);
    ctx->pc = 0x382ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382ED4u;
    // 0x382ed8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382ED4u, 0x382EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382EDCu;
label_382edc:
    // 0x382edc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x382edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x382ee0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x382EE0u;
    {
        const bool branch_taken_0x382ee0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x382EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382EE0u;
        // 0x382ee4: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382ee0) {
            ctx->pc = 0x382F08u;
            goto label_382f08;
        }
    }
    ctx->pc = 0x382EE8u;
    // 0x382ee8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x382eec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382eecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x382ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382ef4: 0x24a501a0  addiu       $a1, $a1, 0x1A0
    ctx->pc = 0x382ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 416));
    // 0x382ef8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x382EF8u;
    SET_GPR_U32(ctx, 31, 0x382F00u);
    ctx->pc = 0x382EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382EF8u;
    // 0x382efc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382EF8u, 0x382F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382F00u;
label_382f00:
    // 0x382f00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x382F00u;
    {
        const bool branch_taken_0x382f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F00u;
        // 0x382f04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382f00) {
            ctx->pc = 0x382F24u;
            goto label_382f24;
        }
    }
    ctx->pc = 0x382F08u;
label_382f08:
    // 0x382f08: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x382f0c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x382f10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x382f14: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x382f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x382f18: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x382F18u;
    SET_GPR_U32(ctx, 31, 0x382F20u);
    ctx->pc = 0x382F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382F18u;
    // 0x382f1c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382F18u, 0x382F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382F20u;
label_382f20:
    // 0x382f20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382f24:
    // 0x382f24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x382f28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x382f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x382F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382F2Cu;
        // 0x382f30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382F34u;
}
