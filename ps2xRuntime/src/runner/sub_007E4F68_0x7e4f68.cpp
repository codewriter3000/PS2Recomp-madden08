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

// Function: sub_007E4F68
// Address: 0x7e4f68 - 0x7e4fe0
void sub_007E4F68_0x7e4f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4F68_0x7e4f68");
#endif

    ctx->pc = 0x7e4f68u;

    // 0x7e4f68: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x7E4F68u;
    {
        const bool branch_taken_0x7e4f68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4F68u;
        // 0x7e4f6c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4f68) {
            ctx->pc = 0x7E4FA0u;
            goto label_7e4fa0;
        }
    }
    ctx->pc = 0x7E4F70u;
    // 0x7e4f70: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7e4f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e4f74: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e4f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e4f78: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x7e4f78u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e4f7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e4f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7e4f80: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x7e4f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x7e4f84: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E4F84u;
    {
        const bool branch_taken_0x7e4f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E4F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4F84u;
        // 0x7e4f88: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4f84) {
            ctx->pc = 0x7E4FA0u;
            goto label_7e4fa0;
        }
    }
    ctx->pc = 0x7E4F8Cu;
    // 0x7e4f8c: 0x8ce40048  lw          $a0, 0x48($a3)
    ctx->pc = 0x7e4f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x7e4f90: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7e4f90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e4f94: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e4f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7e4f98: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x7e4f98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e4f9c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x7e4f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
label_7e4fa0:
    // 0x7e4fa0: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x7E4FA0u;
    {
        const bool branch_taken_0x7e4fa0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4FA0u;
        // 0x7e4fa4: 0x3403ffff  ori         $v1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4fa0) {
            ctx->pc = 0x7E4FD4u;
            goto label_7e4fd4;
        }
    }
    ctx->pc = 0x7E4FA8u;
    // 0x7e4fa8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7e4fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7e4fac: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x7e4facu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7e4fb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7e4fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7e4fb4: 0x8ce3003c  lw          $v1, 0x3C($a3)
    ctx->pc = 0x7e4fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 60)));
    // 0x7e4fb8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E4FB8u;
    {
        const bool branch_taken_0x7e4fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4FB8u;
        // 0x7e4fbc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e4fb8) {
            ctx->pc = 0x7E4FD4u;
            goto label_7e4fd4;
        }
    }
    ctx->pc = 0x7E4FC0u;
    // 0x7e4fc0: 0x8ce40048  lw          $a0, 0x48($a3)
    ctx->pc = 0x7e4fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
    // 0x7e4fc4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7e4fc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e4fc8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7e4fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7e4fcc: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x7e4fccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7e4fd0: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x7e4fd0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
label_7e4fd4:
    // 0x7e4fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4FDCu;
    // 0x7e4fdc: 0x0  nop
    ctx->pc = 0x7e4fdcu;
    // NOP
}
