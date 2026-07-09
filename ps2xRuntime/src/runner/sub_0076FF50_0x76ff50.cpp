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

// Function: sub_0076FF50
// Address: 0x76ff50 - 0x76ffc0
void sub_0076FF50_0x76ff50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076FF50_0x76ff50");
#endif

    switch (ctx->pc) {
        case 0x76ff84u: goto label_76ff84;
        case 0x76ffa0u: goto label_76ffa0;
        default: break;
    }

    ctx->pc = 0x76ff50u;

    // 0x76ff50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x76ff50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76ff54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x76ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x76ff58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76ff58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x76ff5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76ff5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76ff60: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x76FF60u;
    {
        const bool branch_taken_0x76ff60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x76FF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FF60u;
        // 0x76ff64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ff60) {
            ctx->pc = 0x76FF90u;
            goto label_76ff90;
        }
    }
    ctx->pc = 0x76FF68u;
    // 0x76ff68: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x76ff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76ff6c: 0x54a20010  bnel        $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x76FF6Cu;
    {
        const bool branch_taken_0x76ff6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x76ff6c) {
            ctx->pc = 0x76FF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76FF6Cu;
            // 0x76ff70: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76FFB0u;
            goto label_76ffb0;
        }
    }
    ctx->pc = 0x76FF74u;
    // 0x76ff74: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x76ff74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ff78: 0x26040df4  addiu       $a0, $s0, 0xDF4
    ctx->pc = 0x76ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3572));
    // 0x76ff7c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x76FF7Cu;
    SET_GPR_U32(ctx, 31, 0x76FF84u);
    ctx->pc = 0x76FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FF7Cu;
    // 0x76ff80: 0x73040  sll         $a2, $a3, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x76FF7Cu, 0x76FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FF84u;
label_76ff84:
    // 0x76ff84: 0x8e0301b0  lw          $v1, 0x1B0($s0)
    ctx->pc = 0x76ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x76ff88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x76FF88u;
    {
        const bool branch_taken_0x76ff88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76FF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FF88u;
        // 0x76ff8c: 0x34630001  ori         $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x76ff88) {
            ctx->pc = 0x76FFA8u;
            goto label_76ffa8;
        }
    }
    ctx->pc = 0x76FF90u;
label_76ff90:
    // 0x76ff90: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x76ff90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ff94: 0x26040e10  addiu       $a0, $s0, 0xE10
    ctx->pc = 0x76ff94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3600));
    // 0x76ff98: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x76FF98u;
    SET_GPR_U32(ctx, 31, 0x76FFA0u);
    ctx->pc = 0x76FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FF98u;
    // 0x76ff9c: 0x73040  sll         $a2, $a3, 1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x76FF98u, 0x76FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FFA0u;
label_76ffa0:
    // 0x76ffa0: 0x8e0301b0  lw          $v1, 0x1B0($s0)
    ctx->pc = 0x76ffa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    // 0x76ffa4: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x76ffa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_76ffa8:
    // 0x76ffa8: 0xae0301b0  sw          $v1, 0x1B0($s0)
    ctx->pc = 0x76ffa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 3));
    // 0x76ffac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x76ffacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_76ffb0:
    // 0x76ffb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76ffb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76ffb4: 0x3e00008  jr          $ra
    ctx->pc = 0x76FFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FFB4u;
        // 0x76ffb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76FFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76FFBCu;
    // 0x76ffbc: 0x0  nop
    ctx->pc = 0x76ffbcu;
    // NOP
}
