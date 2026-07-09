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

// Function: FUN_003a7d40
// Address: 0x3a7d40 - 0x3a7da4
void FUN_003a7d40_0x3a7d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a7d40_0x3a7d40");
#endif

    switch (ctx->pc) {
        case 0x3a7d70u: goto label_3a7d70;
        case 0x3a7d7cu: goto label_3a7d7c;
        case 0x3a7d90u: goto label_3a7d90;
        default: break;
    }

    ctx->pc = 0x3a7d40u;

    // 0x3a7d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a7d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a7d44: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a7d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a7d48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a7d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a7d4c: 0x2442ff50  addiu       $v0, $v0, -0xB0
    ctx->pc = 0x3a7d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967120));
    // 0x3a7d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a7d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a7d54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a7d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a7d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a7d5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a7d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7d60: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a7d60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a7d64: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a7d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a7d68: 0xc0e9f74  jal         func_3A7DD0
    ctx->pc = 0x3A7D68u;
    SET_GPR_U32(ctx, 31, 0x3A7D70u);
    ctx->pc = 0x3A7D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D68u;
    // 0x3a7d6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7DD0u, 0x3A7D68u, 0x3A7D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D70u;
label_3a7d70:
    // 0x3a7d70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a7d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7d74: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A7D74u;
    SET_GPR_U32(ctx, 31, 0x3A7D7Cu);
    ctx->pc = 0x3A7D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D74u;
    // 0x3a7d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A7D74u, 0x3A7D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D7Cu;
label_3a7d7c:
    // 0x3a7d7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a7d7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a7d80: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A7D80u;
    {
        const bool branch_taken_0x3a7d80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D80u;
        // 0x3a7d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7d80) {
            ctx->pc = 0x3A7D90u;
            goto label_3a7d90;
        }
    }
    ctx->pc = 0x3A7D88u;
    // 0x3a7d88: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A7D88u;
    SET_GPR_U32(ctx, 31, 0x3A7D90u);
    ctx->pc = 0x3A7D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7D88u;
    // 0x3a7d8c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A7D88u, 0x3A7D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7D90u;
label_3a7d90:
    // 0x3a7d90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a7d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A7D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7D9Cu;
        // 0x3a7da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7DA4u;
}
