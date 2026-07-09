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

// Function: FUN_00466ee0
// Address: 0x466ee0 - 0x466f58
void FUN_00466ee0_0x466ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466ee0_0x466ee0");
#endif

    switch (ctx->pc) {
        case 0x466f14u: goto label_466f14;
        case 0x466f20u: goto label_466f20;
        case 0x466f2cu: goto label_466f2c;
        case 0x466f40u: goto label_466f40;
        default: break;
    }

    ctx->pc = 0x466ee0u;

    // 0x466ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466ee4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466ee8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466eec: 0x24425ab0  addiu       $v0, $v0, 0x5AB0
    ctx->pc = 0x466eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23216));
    // 0x466ef0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466ef4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ef8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466efc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466efcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466f04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f08: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466f08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466f0c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466F0Cu;
    SET_GPR_U32(ctx, 31, 0x466F14u);
    ctx->pc = 0x466F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F0Cu;
    // 0x466f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466F0Cu, 0x466F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F14u;
label_466f14:
    // 0x466f14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f18: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466F18u;
    SET_GPR_U32(ctx, 31, 0x466F20u);
    ctx->pc = 0x466F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F18u;
    // 0x466f1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466F18u, 0x466F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F20u;
label_466f20:
    // 0x466f20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466f24: 0xc115cda  jal         func_457368
    ctx->pc = 0x466F24u;
    SET_GPR_U32(ctx, 31, 0x466F2Cu);
    ctx->pc = 0x466F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F24u;
    // 0x466f28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466F24u, 0x466F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F2Cu;
label_466f2c:
    // 0x466f2c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466f2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466f30: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466F30u;
    {
        const bool branch_taken_0x466f30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466F30u;
        // 0x466f34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466f30) {
            ctx->pc = 0x466F44u;
            goto label_466f44;
        }
    }
    ctx->pc = 0x466F38u;
    // 0x466f38: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466F38u;
    SET_GPR_U32(ctx, 31, 0x466F40u);
    ctx->pc = 0x466F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466F38u;
    // 0x466f3c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466F38u, 0x466F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466F40u;
label_466f40:
    // 0x466f40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466f44:
    // 0x466f44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466f48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466f4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466f50: 0x3e00008  jr          $ra
    ctx->pc = 0x466F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466F50u;
        // 0x466f54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466F58u;
}
