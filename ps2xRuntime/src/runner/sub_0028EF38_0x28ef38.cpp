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

// Function: sub_0028EF38
// Address: 0x28ef38 - 0x28efa8
void sub_0028EF38_0x28ef38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EF38_0x28ef38");
#endif

    switch (ctx->pc) {
        case 0x28ef50u: goto label_28ef50;
        default: break;
    }

    ctx->pc = 0x28ef38u;

    // 0x28ef38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28ef38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28ef3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28ef3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28ef40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28ef40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28ef44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28ef44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28ef48: 0xc0a3fae  jal         func_28FEB8
    ctx->pc = 0x28EF48u;
    SET_GPR_U32(ctx, 31, 0x28EF50u);
    ctx->pc = 0x28EF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EF48u;
    // 0x28ef4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28FEB8u, 0x28EF48u, 0x28EF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EF50u;
label_28ef50:
    // 0x28ef50: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x28ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x28ef54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28ef54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ef58: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28ef58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28ef5c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28EF5Cu;
    {
        const bool branch_taken_0x28ef5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EF5Cu;
        // 0x28ef60: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ef5c) {
            ctx->pc = 0x28EF70u;
            goto label_28ef70;
        }
    }
    ctx->pc = 0x28EF64u;
    // 0x28ef64: 0xaf83f8b4  sw          $v1, -0x74C($gp)
    ctx->pc = 0x28ef64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965428), GPR_U32(ctx, 3));
    // 0x28ef68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28EF68u;
    {
        const bool branch_taken_0x28ef68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EF68u;
        // 0x28ef6c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ef68) {
            ctx->pc = 0x28EF8Cu;
            goto label_28ef8c;
        }
    }
    ctx->pc = 0x28EF70u;
label_28ef70:
    // 0x28ef70: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x28ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x28ef74: 0x2c420053  sltiu       $v0, $v0, 0x53
    ctx->pc = 0x28ef74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)83) ? 1 : 0);
    // 0x28ef78: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x28EF78u;
    {
        const bool branch_taken_0x28ef78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EF78u;
        // 0x28ef7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ef78) {
            ctx->pc = 0x28EF90u;
            goto label_28ef90;
        }
    }
    ctx->pc = 0x28EF80u;
    // 0x28ef80: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x28ef80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x28ef84: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x28ef84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28ef88: 0xaf82f8b4  sw          $v0, -0x74C($gp)
    ctx->pc = 0x28ef88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965428), GPR_U32(ctx, 2));
label_28ef8c:
    // 0x28ef8c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x28ef8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_28ef90:
    // 0x28ef90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28ef90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28ef94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28ef94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ef98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28ef98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ef9c: 0x3e00008  jr          $ra
    ctx->pc = 0x28EF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EF9Cu;
        // 0x28efa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EFA4u;
    // 0x28efa4: 0x0  nop
    ctx->pc = 0x28efa4u;
    // NOP
}
