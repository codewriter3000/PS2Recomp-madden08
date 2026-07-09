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

// Function: FUN_0051bf00
// Address: 0x51bf00 - 0x51bf98
void FUN_0051bf00_0x51bf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051bf00_0x51bf00");
#endif

    switch (ctx->pc) {
        case 0x51bf28u: goto label_51bf28;
        case 0x51bf60u: goto label_51bf60;
        case 0x51bf7cu: goto label_51bf7c;
        default: break;
    }

    ctx->pc = 0x51bf00u;

    // 0x51bf00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51bf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51bf04: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x51bf04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x51bf08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51bf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51bf0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51bf0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51bf10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51bf10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bf14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51bf14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bf18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51bf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51bf1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51bf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51bf20: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x51BF20u;
    SET_GPR_U32(ctx, 31, 0x51BF28u);
    ctx->pc = 0x51BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BF20u;
    // 0x51bf24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x51BF20u, 0x51BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BF28u;
label_51bf28:
    // 0x51bf28: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x51bf28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bf2c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x51bf2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x51bf30: 0x11020013  beq         $t0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x51BF30u;
    {
        const bool branch_taken_0x51bf30 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x51BF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BF30u;
        // 0x51bf34: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bf30) {
            ctx->pc = 0x51BF80u;
            goto label_51bf80;
        }
    }
    ctx->pc = 0x51BF38u;
    // 0x51bf38: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x51bf38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51bf3c: 0x1500000a  bnez        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x51BF3Cu;
    {
        const bool branch_taken_0x51bf3c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x51BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BF3Cu;
        // 0x51bf40: 0x26050a78  addiu       $a1, $s0, 0xA78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bf3c) {
            ctx->pc = 0x51BF68u;
            goto label_51bf68;
        }
    }
    ctx->pc = 0x51BF44u;
    // 0x51bf44: 0x92030a78  lbu         $v1, 0xA78($s0)
    ctx->pc = 0x51bf44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2680)));
    // 0x51bf48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x51bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51bf4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51BF4Cu;
    {
        const bool branch_taken_0x51bf4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BF4Cu;
        // 0x51bf50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bf4c) {
            ctx->pc = 0x51BF6Cu;
            goto label_51bf6c;
        }
    }
    ctx->pc = 0x51BF54u;
    // 0x51bf54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51bf54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bf58: 0xc12e332  jal         func_4B8CC8
    ctx->pc = 0x51BF58u;
    SET_GPR_U32(ctx, 31, 0x51BF60u);
    ctx->pc = 0x51BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BF58u;
    // 0x51bf5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8CC8u, 0x51BF58u, 0x51BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BF60u;
label_51bf60:
    // 0x51bf60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51BF60u;
    {
        const bool branch_taken_0x51bf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51BF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BF60u;
        // 0x51bf64: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51bf60) {
            ctx->pc = 0x51BF80u;
            goto label_51bf80;
        }
    }
    ctx->pc = 0x51BF68u;
label_51bf68:
    // 0x51bf68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x51bf68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_51bf6c:
    // 0x51bf6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51bf6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bf70: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x51bf70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x51bf74: 0xc12e212  jal         func_4B8848
    ctx->pc = 0x51BF74u;
    SET_GPR_U32(ctx, 31, 0x51BF7Cu);
    ctx->pc = 0x51BF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BF74u;
    // 0x51bf78: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8848u, 0x51BF74u, 0x51BF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BF7Cu;
label_51bf7c:
    // 0x51bf7c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x51bf7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_51bf80:
    // 0x51bf80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51bf80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51bf84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51bf84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51bf88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51bf88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bf8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51bf8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51bf90: 0x3e00008  jr          $ra
    ctx->pc = 0x51BF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BF90u;
        // 0x51bf94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51BF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51BF98u;
}
