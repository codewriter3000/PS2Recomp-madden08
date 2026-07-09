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

// Function: FUN_00329d18
// Address: 0x329d18 - 0x329d7c
void FUN_00329d18_0x329d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329d18_0x329d18");
#endif

    switch (ctx->pc) {
        case 0x329d48u: goto label_329d48;
        case 0x329d54u: goto label_329d54;
        case 0x329d68u: goto label_329d68;
        default: break;
    }

    ctx->pc = 0x329d18u;

    // 0x329d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x329d1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x329d20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329d24: 0x24427bf0  addiu       $v0, $v0, 0x7BF0
    ctx->pc = 0x329d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31728));
    // 0x329d28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329d2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x329d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x329d34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329d38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329d38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x329d3c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x329d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x329d40: 0xc0c4480  jal         func_311200
    ctx->pc = 0x329D40u;
    SET_GPR_U32(ctx, 31, 0x329D48u);
    ctx->pc = 0x329D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D40u;
    // 0x329d44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x329D40u, 0x329D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D48u;
label_329d48:
    // 0x329d48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x329d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329d4c: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x329D4Cu;
    SET_GPR_U32(ctx, 31, 0x329D54u);
    ctx->pc = 0x329D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D4Cu;
    // 0x329d50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x329D4Cu, 0x329D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D54u;
label_329d54:
    // 0x329d54: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329d54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x329d58: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329D58u;
    {
        const bool branch_taken_0x329d58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x329D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D58u;
        // 0x329d5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329d58) {
            ctx->pc = 0x329D68u;
            goto label_329d68;
        }
    }
    ctx->pc = 0x329D60u;
    // 0x329d60: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x329D60u;
    SET_GPR_U32(ctx, 31, 0x329D68u);
    ctx->pc = 0x329D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D60u;
    // 0x329d64: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x329D60u, 0x329D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D68u;
label_329d68:
    // 0x329d68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329d6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329d70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329d70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329d74: 0x3e00008  jr          $ra
    ctx->pc = 0x329D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D74u;
        // 0x329d78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329D74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329D7Cu;
}
