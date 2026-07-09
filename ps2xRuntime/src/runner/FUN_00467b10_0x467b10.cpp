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

// Function: FUN_00467b10
// Address: 0x467b10 - 0x467b88
void FUN_00467b10_0x467b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467b10_0x467b10");
#endif

    switch (ctx->pc) {
        case 0x467b44u: goto label_467b44;
        case 0x467b50u: goto label_467b50;
        case 0x467b5cu: goto label_467b5c;
        case 0x467b70u: goto label_467b70;
        default: break;
    }

    ctx->pc = 0x467b10u;

    // 0x467b10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467b14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467b18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467b1c: 0x244259c0  addiu       $v0, $v0, 0x59C0
    ctx->pc = 0x467b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22976));
    // 0x467b20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467b24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467b2c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467b34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b38: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467b38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467b3c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467B3Cu;
    SET_GPR_U32(ctx, 31, 0x467B44u);
    ctx->pc = 0x467B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B3Cu;
    // 0x467b40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467B3Cu, 0x467B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B44u;
label_467b44:
    // 0x467b44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b48: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467B48u;
    SET_GPR_U32(ctx, 31, 0x467B50u);
    ctx->pc = 0x467B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B48u;
    // 0x467b4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467B48u, 0x467B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B50u;
label_467b50:
    // 0x467b50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b54: 0xc115cda  jal         func_457368
    ctx->pc = 0x467B54u;
    SET_GPR_U32(ctx, 31, 0x467B5Cu);
    ctx->pc = 0x467B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B54u;
    // 0x467b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467B54u, 0x467B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B5Cu;
label_467b5c:
    // 0x467b5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467b5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467b60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467B60u;
    {
        const bool branch_taken_0x467b60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467B60u;
        // 0x467b64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467b60) {
            ctx->pc = 0x467B74u;
            goto label_467b74;
        }
    }
    ctx->pc = 0x467B68u;
    // 0x467b68: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467B68u;
    SET_GPR_U32(ctx, 31, 0x467B70u);
    ctx->pc = 0x467B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B68u;
    // 0x467b6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467B68u, 0x467B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B70u;
label_467b70:
    // 0x467b70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467b74:
    // 0x467b74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467b78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467b80: 0x3e00008  jr          $ra
    ctx->pc = 0x467B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467B80u;
        // 0x467b84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467B88u;
}
