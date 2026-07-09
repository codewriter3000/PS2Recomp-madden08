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

// Function: FUN_00593d00
// Address: 0x593d00 - 0x593d90
void FUN_00593d00_0x593d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593d00_0x593d00");
#endif

    switch (ctx->pc) {
        case 0x593d24u: goto label_593d24;
        case 0x593d2cu: goto label_593d2c;
        case 0x593d5cu: goto label_593d5c;
        case 0x593d70u: goto label_593d70;
        case 0x593d7cu: goto label_593d7c;
        default: break;
    }

    ctx->pc = 0x593d00u;

    // 0x593d00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x593d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x593d04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x593d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x593d08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x593d08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593d0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x593d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x593d10: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x593d10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x593d14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x593d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593d18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x593d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x593d1c: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x593D1Cu;
    SET_GPR_U32(ctx, 31, 0x593D24u);
    ctx->pc = 0x593D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593D1Cu;
    // 0x593d20: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x593D1Cu, 0x593D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593D24u;
label_593d24:
    // 0x593d24: 0xc164ece  jal         func_593B38
    ctx->pc = 0x593D24u;
    SET_GPR_U32(ctx, 31, 0x593D2Cu);
    ctx->pc = 0x593D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593D24u;
    // 0x593d28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593B38u, 0x593D24u, 0x593D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593D2Cu;
label_593d2c:
    // 0x593d2c: 0x24030087  addiu       $v1, $zero, 0x87
    ctx->pc = 0x593d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x593d30: 0x24080083  addiu       $t0, $zero, 0x83
    ctx->pc = 0x593d30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x593d34: 0x24020086  addiu       $v0, $zero, 0x86
    ctx->pc = 0x593d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x593d38: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x593d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x593d3c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x593d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x593d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593d44: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x593d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x593d48: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x593d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x593d4c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x593d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x593d50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x593d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593d54: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x593D54u;
    SET_GPR_U32(ctx, 31, 0x593D5Cu);
    ctx->pc = 0x593D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593D54u;
    // 0x593d58: 0xafa8000c  sw          $t0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x593D54u, 0x593D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593D5Cu;
label_593d5c:
    // 0x593d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x593d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593d60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x593d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593d64: 0xaf8296d8  sw          $v0, -0x6928($gp)
    ctx->pc = 0x593d64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940376), GPR_U32(ctx, 2));
    // 0x593d68: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x593D68u;
    SET_GPR_U32(ctx, 31, 0x593D70u);
    ctx->pc = 0x593D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593D68u;
    // 0x593d6c: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x593D68u, 0x593D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593D70u;
label_593d70:
    // 0x593d70: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x593d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x593d74: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x593D74u;
    SET_GPR_U32(ctx, 31, 0x593D7Cu);
    ctx->pc = 0x593D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593D74u;
    // 0x593d78: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x593D74u, 0x593D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593D7Cu;
label_593d7c:
    // 0x593d7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x593d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x593d80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x593d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x593d84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x593d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x593d88: 0x3e00008  jr          $ra
    ctx->pc = 0x593D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593D88u;
        // 0x593d8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593D90u;
}
