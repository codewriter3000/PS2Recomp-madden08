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

// Function: sub_0063FCE8
// Address: 0x63fce8 - 0x63fd48
void sub_0063FCE8_0x63fce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063FCE8_0x63fce8");
#endif

    ctx->pc = 0x63fce8u;

    // 0x63fce8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x63fce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x63fcec: 0x42602  srl         $a0, $a0, 24
    ctx->pc = 0x63fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x63fcf0: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x63fcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x63fcf4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x63fcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63fcf8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x63fcf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63fcfc: 0x30430002  andi        $v1, $v0, 0x2
    ctx->pc = 0x63fcfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x63fd00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x63FD00u;
    {
        const bool branch_taken_0x63fd00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD00u;
        // 0x63fd04: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd00) {
            ctx->pc = 0x63FD10u;
            goto label_63fd10;
        }
    }
    ctx->pc = 0x63FD08u;
    // 0x63fd08: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x63FD08u;
    {
        const bool branch_taken_0x63fd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD08u;
        // 0x63fd0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd08) {
            ctx->pc = 0x63FD3Cu;
            goto label_63fd3c;
        }
    }
    ctx->pc = 0x63FD10u;
label_63fd10:
    // 0x63fd10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x63fd10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x63fd14: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63FD14u;
    {
        const bool branch_taken_0x63fd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD14u;
        // 0x63fd18: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd14) {
            ctx->pc = 0x63FD24u;
            goto label_63fd24;
        }
    }
    ctx->pc = 0x63FD1Cu;
    // 0x63fd1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x63FD1Cu;
    {
        const bool branch_taken_0x63fd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD1Cu;
        // 0x63fd20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd1c) {
            ctx->pc = 0x63FD3Cu;
            goto label_63fd3c;
        }
    }
    ctx->pc = 0x63FD24u;
label_63fd24:
    // 0x63fd24: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63FD24u;
    {
        const bool branch_taken_0x63fd24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x63FD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD24u;
        // 0x63fd28: 0x38830031  xori        $v1, $a0, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)49);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd24) {
            ctx->pc = 0x63FD34u;
            goto label_63fd34;
        }
    }
    ctx->pc = 0x63FD2Cu;
    // 0x63fd2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x63FD2Cu;
    {
        const bool branch_taken_0x63fd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD2Cu;
        // 0x63fd30: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fd2c) {
            ctx->pc = 0x63FD3Cu;
            goto label_63fd3c;
        }
    }
    ctx->pc = 0x63FD34u;
label_63fd34:
    // 0x63fd34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63fd38: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x63fd38u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_63fd3c:
    // 0x63fd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x63FD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FD3Cu;
        // 0x63fd40: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63FD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63FD44u;
    // 0x63fd44: 0x0  nop
    ctx->pc = 0x63fd44u;
    // NOP
}
