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

// Function: sub_007FA170
// Address: 0x7fa170 - 0x7fa1e8
void sub_007FA170_0x7fa170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA170_0x7fa170");
#endif

    switch (ctx->pc) {
        case 0x7fa18cu: goto label_7fa18c;
        default: break;
    }

    ctx->pc = 0x7fa170u;

    // 0x7fa170: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7fa170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7fa174: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7fa174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7fa178: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7fa178u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7fa17c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x7fa17cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7fa180: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa184: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA184u;
    SET_GPR_U32(ctx, 31, 0x7FA18Cu);
    ctx->pc = 0x7FA188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA184u;
    // 0x7fa188: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA184u, 0x7FA18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA18Cu;
label_7fa18c:
    // 0x7fa18c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7fa18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa190: 0x54a0000e  bnel        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7FA190u;
    {
        const bool branch_taken_0x7fa190 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa190) {
            ctx->pc = 0x7FA194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA190u;
            // 0x7fa194: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA1CCu;
            goto label_7fa1cc;
        }
    }
    ctx->pc = 0x7FA198u;
    // 0x7fa198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fa198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fa19c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FA19Cu;
    {
        const bool branch_taken_0x7fa19c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FA1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA19Cu;
        // 0x7fa1a0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa19c) {
            ctx->pc = 0x7FA1B8u;
            goto label_7fa1b8;
        }
    }
    ctx->pc = 0x7FA1A4u;
    // 0x7fa1a4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7fa1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fa1a8: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7fa1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7fa1ac: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7fa1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7fa1b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7FA1B0u;
    {
        const bool branch_taken_0x7fa1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA1B0u;
        // 0x7fa1b4: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa1b0) {
            ctx->pc = 0x7FA1C8u;
            goto label_7fa1c8;
        }
    }
    ctx->pc = 0x7FA1B8u;
label_7fa1b8:
    // 0x7fa1b8: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x7fa1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x7fa1bc: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x7fa1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x7fa1c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7fa1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7fa1c4: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x7fa1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_7fa1c8:
    // 0x7fa1c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7fa1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fa1cc:
    // 0x7fa1cc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7fa1ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa1d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA1D4u;
        // 0x7fa1d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA1DCu;
    // 0x7fa1dc: 0x0  nop
    ctx->pc = 0x7fa1dcu;
    // NOP
    // 0x7fa1e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7fa1e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa1e4: 0x0  nop
    ctx->pc = 0x7fa1e4u;
    // NOP
}
