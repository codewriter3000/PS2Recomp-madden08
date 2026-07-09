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

// Function: sub_0028ECF0
// Address: 0x28ecf0 - 0x28ed58
void sub_0028ECF0_0x28ecf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028ECF0_0x28ecf0");
#endif

    ctx->pc = 0x28ecf0u;

    // 0x28ecf0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28ecf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28ecf4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x28ecf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28ecf8: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x28ECF8u;
    {
        const bool branch_taken_0x28ecf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x28ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ECF8u;
        // 0x28ecfc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ecf8) {
            ctx->pc = 0x28ED24u;
            goto label_28ed24;
        }
    }
    ctx->pc = 0x28ED00u;
    // 0x28ed00: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28ed00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28ed04: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x28ed04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x28ed08: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x28ed08u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x885C2Cu));
    // 0x28ed0c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x28ed0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28ed10: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x28ED10u;
    {
        const bool branch_taken_0x28ed10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED10u;
        // 0x28ed14: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed10) {
            ctx->pc = 0x28ED4Cu;
            goto label_28ed4c;
        }
    }
    ctx->pc = 0x28ED18u;
    // 0x28ed18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x28ed18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28ed1c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x28ED1Cu;
    {
        const bool branch_taken_0x28ed1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED1Cu;
        // 0x28ed20: 0x8c460010  lw          $a2, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed1c) {
            ctx->pc = 0x28ED4Cu;
            goto label_28ed4c;
        }
    }
    ctx->pc = 0x28ED24u;
label_28ed24:
    // 0x28ed24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ed28: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28ED28u;
    {
        const bool branch_taken_0x28ed28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED28u;
        // 0x28ed2c: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed28) {
            ctx->pc = 0x28ED4Cu;
            goto label_28ed4c;
        }
    }
    ctx->pc = 0x28ED30u;
    // 0x28ed30: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x28ed30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x28ed34: 0x90620046  lbu         $v0, 0x46($v1)
    ctx->pc = 0x28ed34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x28ed38: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x28ed38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28ed3c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28ED3Cu;
    {
        const bool branch_taken_0x28ed3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED3Cu;
        // 0x28ed40: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed3c) {
            ctx->pc = 0x28ED4Cu;
            goto label_28ed4c;
        }
    }
    ctx->pc = 0x28ED44u;
    // 0x28ed44: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x28ed44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28ed48: 0x8c46002c  lw          $a2, 0x2C($v0)
    ctx->pc = 0x28ed48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_28ed4c:
    // 0x28ed4c: 0x3e00008  jr          $ra
    ctx->pc = 0x28ED4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED4Cu;
        // 0x28ed50: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28ED4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ED54u;
    // 0x28ed54: 0x0  nop
    ctx->pc = 0x28ed54u;
    // NOP
}
