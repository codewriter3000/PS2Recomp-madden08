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

// Function: sub_00234CB8
// Address: 0x234cb8 - 0x234d00
void sub_00234CB8_0x234cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234CB8_0x234cb8");
#endif

    switch (ctx->pc) {
        case 0x234cccu: goto label_234ccc;
        case 0x234cd4u: goto label_234cd4;
        case 0x234ce8u: goto label_234ce8;
        default: break;
    }

    ctx->pc = 0x234cb8u;

    // 0x234cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234cbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x234cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x234cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234cc4: 0xc08d2f2  jal         func_234BC8
    ctx->pc = 0x234CC4u;
    SET_GPR_U32(ctx, 31, 0x234CCCu);
    ctx->pc = 0x234CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234CC4u;
    // 0x234cc8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BC8u, 0x234CC4u, 0x234CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234CCCu;
label_234ccc:
    // 0x234ccc: 0xc08d0d2  jal         func_234348
    ctx->pc = 0x234CCCu;
    SET_GPR_U32(ctx, 31, 0x234CD4u);
    ctx->pc = 0x234CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234CCCu;
    // 0x234cd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234348u, 0x234CCCu, 0x234CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234CD4u;
label_234cd4:
    // 0x234cd4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x234cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x234cd8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x234CD8u;
    {
        const bool branch_taken_0x234cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x234cd8) {
            ctx->pc = 0x234CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234CD8u;
            // 0x234cdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234CF0u;
            goto label_234cf0;
        }
    }
    ctx->pc = 0x234CE0u;
    // 0x234ce0: 0xc08d350  jal         func_234D40
    ctx->pc = 0x234CE0u;
    SET_GPR_U32(ctx, 31, 0x234CE8u);
    ctx->pc = 0x234CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234CE0u;
    // 0x234ce4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D40u, 0x234CE0u, 0x234CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234CE8u;
label_234ce8:
    // 0x234ce8: 0xaf90dd04  sw          $s0, -0x22FC($gp)
    ctx->pc = 0x234ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958340), GPR_U32(ctx, 16));
    // 0x234cec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x234cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_234cf0:
    // 0x234cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x234CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234CF4u;
        // 0x234cf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234CFCu;
    // 0x234cfc: 0x0  nop
    ctx->pc = 0x234cfcu;
    // NOP
}
