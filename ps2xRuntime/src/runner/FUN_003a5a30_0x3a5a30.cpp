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

// Function: FUN_003a5a30
// Address: 0x3a5a30 - 0x3a5a94
void FUN_003a5a30_0x3a5a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5a30_0x3a5a30");
#endif

    switch (ctx->pc) {
        case 0x3a5a60u: goto label_3a5a60;
        case 0x3a5a6cu: goto label_3a5a6c;
        case 0x3a5a80u: goto label_3a5a80;
        default: break;
    }

    ctx->pc = 0x3a5a30u;

    // 0x3a5a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5a34: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5a38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5a3c: 0x2442f258  addiu       $v0, $v0, -0xDA8
    ctx->pc = 0x3a5a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963800));
    // 0x3a5a40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5a44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5a4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a5a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5a50: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a5a50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a5a54: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a5a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a5a58: 0xc0e96b0  jal         func_3A5AC0
    ctx->pc = 0x3A5A58u;
    SET_GPR_U32(ctx, 31, 0x3A5A60u);
    ctx->pc = 0x3A5A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5A58u;
    // 0x3a5a5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5AC0u, 0x3A5A58u, 0x3A5A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5A60u;
label_3a5a60:
    // 0x3a5a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5a64: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A5A64u;
    SET_GPR_U32(ctx, 31, 0x3A5A6Cu);
    ctx->pc = 0x3A5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5A64u;
    // 0x3a5a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5A64u, 0x3A5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5A6Cu;
label_3a5a6c:
    // 0x3a5a6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a5a6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a5a70: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5A70u;
    {
        const bool branch_taken_0x3a5a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A70u;
        // 0x3a5a74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5a70) {
            ctx->pc = 0x3A5A80u;
            goto label_3a5a80;
        }
    }
    ctx->pc = 0x3A5A78u;
    // 0x3a5a78: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A5A78u;
    SET_GPR_U32(ctx, 31, 0x3A5A80u);
    ctx->pc = 0x3A5A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5A78u;
    // 0x3a5a7c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5A78u, 0x3A5A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5A80u;
label_3a5a80:
    // 0x3a5a80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5a84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5A8Cu;
        // 0x3a5a90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5A94u;
}
