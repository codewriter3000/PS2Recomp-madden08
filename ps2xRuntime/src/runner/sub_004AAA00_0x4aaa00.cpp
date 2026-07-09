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

// Function: sub_004AAA00
// Address: 0x4aaa00 - 0x4aaa80
void sub_004AAA00_0x4aaa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AAA00_0x4aaa00");
#endif

    switch (ctx->pc) {
        case 0x4aaa60u: goto label_4aaa60;
        default: break;
    }

    ctx->pc = 0x4aaa00u;

    // 0x4aaa00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4aaa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4aaa04: 0x3c02534c  lui         $v0, 0x534C
    ctx->pc = 0x4aaa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21324 << 16));
    // 0x4aaa08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4aaa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4aaa0c: 0x34425032  ori         $v0, $v0, 0x5032
    ctx->pc = 0x4aaa0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20530);
    // 0x4aaa10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4aaa10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaa14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aaa14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aaa18: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4AAA18u;
    {
        const bool branch_taken_0x4aaa18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAA18u;
        // 0x4aaa1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaa18) {
            ctx->pc = 0x4AAA54u;
            goto label_4aaa54;
        }
    }
    ctx->pc = 0x4AAA20u;
    // 0x4aaa20: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x4aaa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4aaa24: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AAA24u;
    {
        const bool branch_taken_0x4aaa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAA24u;
        // 0x4aaa28: 0x3c02534c  lui         $v0, 0x534C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21324 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaa24) {
            ctx->pc = 0x4AAA40u;
            goto label_4aaa40;
        }
    }
    ctx->pc = 0x4AAA2Cu;
    // 0x4aaa2c: 0x34425031  ori         $v0, $v0, 0x5031
    ctx->pc = 0x4aaa2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20529);
    // 0x4aaa30: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AAA30u;
    {
        const bool branch_taken_0x4aaa30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4aaa30) {
            ctx->pc = 0x4AAA58u;
            goto label_4aaa58;
        }
    }
    ctx->pc = 0x4AAA38u;
    // 0x4aaa38: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4AAA38u;
    {
        const bool branch_taken_0x4aaa38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAA38u;
        // 0x4aaa3c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaa38) {
            ctx->pc = 0x4AAA6Cu;
            goto label_4aaa6c;
        }
    }
    ctx->pc = 0x4AAA40u;
label_4aaa40:
    // 0x4aaa40: 0x34425033  ori         $v0, $v0, 0x5033
    ctx->pc = 0x4aaa40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20531);
    // 0x4aaa44: 0x50a20004  beql        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AAA44u;
    {
        const bool branch_taken_0x4aaa44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x4aaa44) {
            ctx->pc = 0x4AAA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AAA44u;
            // 0x4aaa48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AAA58u;
            goto label_4aaa58;
        }
    }
    ctx->pc = 0x4AAA4Cu;
    // 0x4aaa4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4AAA4Cu;
    {
        const bool branch_taken_0x4aaa4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AAA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAA4Cu;
        // 0x4aaa50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aaa4c) {
            ctx->pc = 0x4AAA6Cu;
            goto label_4aaa6c;
        }
    }
    ctx->pc = 0x4AAA54u;
label_4aaa54:
    // 0x4aaa54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4aaa54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4aaa58:
    // 0x4aaa58: 0xc14fc48  jal         func_53F120
    ctx->pc = 0x4AAA58u;
    SET_GPR_U32(ctx, 31, 0x4AAA60u);
    ctx->pc = 0x53F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F120u, 0x4AAA58u, 0x4AAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AAA60u;
label_4aaa60:
    // 0x4aaa60: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x4aaa60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4aaa64: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x4aaa64u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4aaa68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4aaa68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4aaa6c:
    // 0x4aaa6c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4aaa6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aaa70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4aaa70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4aaa74: 0x3e00008  jr          $ra
    ctx->pc = 0x4AAA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAA74u;
        // 0x4aaa78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AAA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AAA7Cu;
    // 0x4aaa7c: 0x0  nop
    ctx->pc = 0x4aaa7cu;
    // NOP
}
