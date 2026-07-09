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

// Function: FUN_00809f48
// Address: 0x809f48 - 0x809fa0
void FUN_00809f48_0x809f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00809f48_0x809f48");
#endif

    ctx->pc = 0x809f48u;

    // 0x809f48: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x809f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x809f4c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x809f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x809f50: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x809F50u;
    {
        const bool branch_taken_0x809f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x809F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F50u;
        // 0x809f54: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809f50) {
            ctx->pc = 0x809F68u;
            goto label_809f68;
        }
    }
    ctx->pc = 0x809F58u;
    // 0x809f58: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x809F58u;
    {
        const bool branch_taken_0x809f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x809F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F58u;
        // 0x809f5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809f58) {
            ctx->pc = 0x809F88u;
            goto label_809f88;
        }
    }
    ctx->pc = 0x809F60u;
    // 0x809f60: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x809F60u;
    {
        const bool branch_taken_0x809f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x809f60) {
            ctx->pc = 0x809F98u;
            goto label_809f98;
        }
    }
    ctx->pc = 0x809F68u;
label_809f68:
    // 0x809f68: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x809F68u;
    {
        const bool branch_taken_0x809f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x809F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F68u;
        // 0x809f6c: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809f68) {
            ctx->pc = 0x809F80u;
            goto label_809f80;
        }
    }
    ctx->pc = 0x809F70u;
    // 0x809f70: 0x94440046  lhu         $a0, 0x46($v0)
    ctx->pc = 0x809f70u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x809f74: 0x94430044  lhu         $v1, 0x44($v0)
    ctx->pc = 0x809f74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x809f78: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x809F78u;
    {
        const bool branch_taken_0x809f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F78u;
        // 0x809f7c: 0x641823  subu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809f78) {
            ctx->pc = 0x809F90u;
            goto label_809f90;
        }
    }
    ctx->pc = 0x809F80u;
label_809f80:
    // 0x809f80: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x809F80u;
    {
        const bool branch_taken_0x809f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809F80u;
        // 0x809f84: 0x9443002c  lhu         $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809f80) {
            ctx->pc = 0x809F90u;
            goto label_809f90;
        }
    }
    ctx->pc = 0x809F88u;
label_809f88:
    // 0x809f88: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x809f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x809f8c: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x809f8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_809f90:
    // 0x809f90: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x809f90u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x809f94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x809f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_809f98:
    // 0x809f98: 0x3e00008  jr          $ra
    ctx->pc = 0x809F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x809F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x809FA0u;
}
