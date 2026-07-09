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

// Function: sub_00675A40
// Address: 0x675a40 - 0x675a88
void sub_00675A40_0x675a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675A40_0x675a40");
#endif

    switch (ctx->pc) {
        case 0x675a54u: goto label_675a54;
        case 0x675a68u: goto label_675a68;
        case 0x675a78u: goto label_675a78;
        default: break;
    }

    ctx->pc = 0x675a40u;

    // 0x675a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675a44: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x675a44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675a4c: 0xc19b658  jal         func_66D960
    ctx->pc = 0x675A4Cu;
    SET_GPR_U32(ctx, 31, 0x675A54u);
    ctx->pc = 0x675A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675A4Cu;
    // 0x675a50: 0x2484a960  addiu       $a0, $a0, -0x56A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x675A4Cu, 0x675A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675A54u;
label_675a54:
    // 0x675a54: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x675a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675a5c: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x675a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675a60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675A60u;
    SET_GPR_U32(ctx, 31, 0x675A68u);
    ctx->pc = 0x675A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675A60u;
    // 0x675a64: 0x24060016  addiu       $a2, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675A60u, 0x675A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675A68u;
label_675a68:
    // 0x675a68: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675A68u;
    {
        const bool branch_taken_0x675a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A68u;
        // 0x675a6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675a68) {
            ctx->pc = 0x675A7Cu;
            goto label_675a7c;
        }
    }
    ctx->pc = 0x675A70u;
    // 0x675a70: 0xc0666c4  jal         func_199B10
    ctx->pc = 0x675A70u;
    SET_GPR_U32(ctx, 31, 0x675A78u);
    ctx->pc = 0x675A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675A70u;
    // 0x675a74: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199B10u, 0x675A70u, 0x675A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675A78u;
label_675a78:
    // 0x675a78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675a7c:
    // 0x675a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x675A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675A7Cu;
        // 0x675a80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x675A84u;
    // 0x675a84: 0x0  nop
    ctx->pc = 0x675a84u;
    // NOP
}
