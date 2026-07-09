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

// Function: sub_006C10D0
// Address: 0x6c10d0 - 0x6c1128
void sub_006C10D0_0x6c10d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C10D0_0x6c10d0");
#endif

    switch (ctx->pc) {
        case 0x6c1104u: goto label_6c1104;
        case 0x6c1114u: goto label_6c1114;
        default: break;
    }

    ctx->pc = 0x6c10d0u;

    // 0x6c10d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c10d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c10d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c10d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c10d8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6c10d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6c10dc: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C10DCu;
    {
        const bool branch_taken_0x6c10dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C10DCu;
        // 0x6c10e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c10dc) {
            ctx->pc = 0x6C10FCu;
            goto label_6c10fc;
        }
    }
    ctx->pc = 0x6C10E4u;
    // 0x6c10e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c10e8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6c10e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6c10ec: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C10ECu;
    {
        const bool branch_taken_0x6c10ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C10ECu;
        // 0x6c10f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c10ec) {
            ctx->pc = 0x6C110Cu;
            goto label_6c110c;
        }
    }
    ctx->pc = 0x6C10F4u;
    // 0x6c10f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C10F4u;
    {
        const bool branch_taken_0x6c10f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C10F4u;
        // 0x6c10f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c10f4) {
            ctx->pc = 0x6C111Cu;
            goto label_6c111c;
        }
    }
    ctx->pc = 0x6C10FCu;
label_6c10fc:
    // 0x6c10fc: 0xc1b03ae  jal         func_6C0EB8
    ctx->pc = 0x6C10FCu;
    SET_GPR_U32(ctx, 31, 0x6C1104u);
    ctx->pc = 0x6C0EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0EB8u, 0x6C10FCu, 0x6C1104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1104u;
label_6c1104:
    // 0x6c1104: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C1104u;
    {
        const bool branch_taken_0x6c1104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1104u;
        // 0x6c1108: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1104) {
            ctx->pc = 0x6C1118u;
            goto label_6c1118;
        }
    }
    ctx->pc = 0x6C110Cu;
label_6c110c:
    // 0x6c110c: 0xc1b03b0  jal         func_6C0EC0
    ctx->pc = 0x6C110Cu;
    SET_GPR_U32(ctx, 31, 0x6C1114u);
    ctx->pc = 0x6C0EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0EC0u, 0x6C110Cu, 0x6C1114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1114u;
label_6c1114:
    // 0x6c1114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c1114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c1118:
    // 0x6c1118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c111c:
    // 0x6c111c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C111Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C111Cu;
        // 0x6c1120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C111Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1124u;
    // 0x6c1124: 0x0  nop
    ctx->pc = 0x6c1124u;
    // NOP
}
