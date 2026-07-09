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

// Function: FUN_005d6c60
// Address: 0x5d6c60 - 0x5d6d20
void FUN_005d6c60_0x5d6c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d6c60_0x5d6c60");
#endif

    switch (ctx->pc) {
        case 0x5d6c78u: goto label_5d6c78;
        case 0x5d6c90u: goto label_5d6c90;
        case 0x5d6ca0u: goto label_5d6ca0;
        case 0x5d6ca8u: goto label_5d6ca8;
        case 0x5d6cb8u: goto label_5d6cb8;
        case 0x5d6cd4u: goto label_5d6cd4;
        case 0x5d6ce8u: goto label_5d6ce8;
        case 0x5d6d00u: goto label_5d6d00;
        case 0x5d6d0cu: goto label_5d6d0c;
        default: break;
    }

    ctx->pc = 0x5d6c60u;

    // 0x5d6c60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d6c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d6c64: 0x2404032b  addiu       $a0, $zero, 0x32B
    ctx->pc = 0x5d6c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 811));
    // 0x5d6c68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5d6c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5d6c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d6c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d6c70: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x5D6C70u;
    SET_GPR_U32(ctx, 31, 0x5D6C78u);
    ctx->pc = 0x5D6C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6C70u;
    // 0x5d6c74: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x5D6C70u, 0x5D6C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6C78u;
label_5d6c78:
    // 0x5d6c78: 0x8f8399b8  lw          $v1, -0x6648($gp)
    ctx->pc = 0x5d6c78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d6c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d6c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6c80: 0xa0600014  sb          $zero, 0x14($v1)
    ctx->pc = 0x5d6c80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d6c84: 0x8f8299b8  lw          $v0, -0x6648($gp)
    ctx->pc = 0x5d6c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d6c88: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x5D6C88u;
    SET_GPR_U32(ctx, 31, 0x5D6C90u);
    ctx->pc = 0x5D6C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6C88u;
    // 0x5d6c8c: 0xa0400015  sb          $zero, 0x15($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x5D6C88u, 0x5D6C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6C90u;
label_5d6c90:
    // 0x5d6c90: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D6C90u;
    {
        const bool branch_taken_0x5d6c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x5d6c90) {
            ctx->pc = 0x5D6CA0u;
            goto label_5d6ca0;
        }
    }
    ctx->pc = 0x5D6C98u;
    // 0x5d6c98: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D6C98u;
    SET_GPR_U32(ctx, 31, 0x5D6CA0u);
    ctx->pc = 0x5D6C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6C98u;
    // 0x5d6c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D6C98u, 0x5D6CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6CA0u;
label_5d6ca0:
    // 0x5d6ca0: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x5D6CA0u;
    SET_GPR_U32(ctx, 31, 0x5D6CA8u);
    ctx->pc = 0x5D6CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6CA0u;
    // 0x5d6ca4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x5D6CA0u, 0x5D6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6CA8u;
label_5d6ca8:
    // 0x5d6ca8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5D6CA8u;
    {
        const bool branch_taken_0x5d6ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6CA8u;
        // 0x5d6cac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6ca8) {
            ctx->pc = 0x5D6D14u;
            goto label_5d6d14;
        }
    }
    ctx->pc = 0x5D6CB0u;
    // 0x5d6cb0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D6CB0u;
    SET_GPR_U32(ctx, 31, 0x5D6CB8u);
    ctx->pc = 0x5D6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6CB0u;
    // 0x5d6cb4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D6CB0u, 0x5D6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6CB8u;
label_5d6cb8:
    // 0x5d6cb8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d6cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d6cbc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D6CBCu;
    {
        const bool branch_taken_0x5d6cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d6cbc) {
            ctx->pc = 0x5D6CCCu;
            goto label_5d6ccc;
        }
    }
    ctx->pc = 0x5D6CC4u;
    // 0x5d6cc4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D6CC4u;
    {
        const bool branch_taken_0x5d6cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6CC4u;
        // 0x5d6cc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6cc4) {
            ctx->pc = 0x5D6CD8u;
            goto label_5d6cd8;
        }
    }
    ctx->pc = 0x5D6CCCu;
label_5d6ccc:
    // 0x5d6ccc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5D6CCCu;
    SET_GPR_U32(ctx, 31, 0x5D6CD4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5D6CCCu, 0x5D6CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6CD4u;
label_5d6cd4:
    // 0x5d6cd4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5d6cd4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5d6cd8:
    // 0x5d6cd8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x5D6CD8u;
    {
        const bool branch_taken_0x5d6cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6CD8u;
        // 0x5d6cdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6cd8) {
            ctx->pc = 0x5D6D10u;
            goto label_5d6d10;
        }
    }
    ctx->pc = 0x5D6CE0u;
    // 0x5d6ce0: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D6CE0u;
    SET_GPR_U32(ctx, 31, 0x5D6CE8u);
    ctx->pc = 0x5D6CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6CE0u;
    // 0x5d6ce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D6CE0u, 0x5D6CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6CE8u;
label_5d6ce8:
    // 0x5d6ce8: 0x938399bc  lbu         $v1, -0x6644($gp)
    ctx->pc = 0x5d6ce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941116)));
    // 0x5d6cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d6cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d6cf0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D6CF0u;
    {
        const bool branch_taken_0x5d6cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6CF0u;
        // 0x5d6cf4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d6cf0) {
            ctx->pc = 0x5D6D14u;
            goto label_5d6d14;
        }
    }
    ctx->pc = 0x5D6CF8u;
    // 0x5d6cf8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D6CF8u;
    SET_GPR_U32(ctx, 31, 0x5D6D00u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D6CF8u, 0x5D6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6D00u;
label_5d6d00:
    // 0x5d6d00: 0x2403003d  addiu       $v1, $zero, 0x3D
    ctx->pc = 0x5d6d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5d6d04: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D6D04u;
    SET_GPR_U32(ctx, 31, 0x5D6D0Cu);
    ctx->pc = 0x5D6D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6D04u;
    // 0x5d6d08: 0xa443001c  sh          $v1, 0x1C($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D6D04u, 0x5D6D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6D0Cu;
label_5d6d0c:
    // 0x5d6d0c: 0xa38099bc  sb          $zero, -0x6644($gp)
    ctx->pc = 0x5d6d0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941116), (uint8_t)GPR_U32(ctx, 0));
label_5d6d10:
    // 0x5d6d10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5d6d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5d6d14:
    // 0x5d6d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d6d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d6d18: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6D18u;
        // 0x5d6d1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6D20u;
}
