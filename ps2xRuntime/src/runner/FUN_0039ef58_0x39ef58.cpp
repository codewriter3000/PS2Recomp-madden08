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

// Function: FUN_0039ef58
// Address: 0x39ef58 - 0x39efa4
void FUN_0039ef58_0x39ef58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ef58_0x39ef58");
#endif

    switch (ctx->pc) {
        case 0x39ef70u: goto label_39ef70;
        case 0x39ef80u: goto label_39ef80;
        case 0x39ef88u: goto label_39ef88;
        case 0x39ef98u: goto label_39ef98;
        default: break;
    }

    ctx->pc = 0x39ef58u;

    // 0x39ef58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ef58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ef5c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ef60: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39EF60u;
    {
        const bool branch_taken_0x39ef60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF60u;
        // 0x39ef64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef60) {
            ctx->pc = 0x39EF90u;
            goto label_39ef90;
        }
    }
    ctx->pc = 0x39EF68u;
    // 0x39ef68: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39EF68u;
    SET_GPR_U32(ctx, 31, 0x39EF70u);
    ctx->pc = 0x39EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF68u;
    // 0x39ef6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39EF68u, 0x39EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF70u;
label_39ef70:
    // 0x39ef70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ef70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ef74: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ef78: 0xc0e288c  jal         func_38A230
    ctx->pc = 0x39EF78u;
    SET_GPR_U32(ctx, 31, 0x39EF80u);
    ctx->pc = 0x39EF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF78u;
    // 0x39ef7c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A230u, 0x39EF78u, 0x39EF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF80u;
label_39ef80:
    // 0x39ef80: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39EF80u;
    SET_GPR_U32(ctx, 31, 0x39EF88u);
    ctx->pc = 0x39EF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EF80u;
    // 0x39ef84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39EF80u, 0x39EF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF88u;
label_39ef88:
    // 0x39ef88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39EF88u;
    {
        const bool branch_taken_0x39ef88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF88u;
        // 0x39ef8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ef88) {
            ctx->pc = 0x39EF9Cu;
            goto label_39ef9c;
        }
    }
    ctx->pc = 0x39EF90u;
label_39ef90:
    // 0x39ef90: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EF90u;
    SET_GPR_U32(ctx, 31, 0x39EF98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EF90u, 0x39EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EF98u;
label_39ef98:
    // 0x39ef98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ef98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ef9c:
    // 0x39ef9c: 0x3e00008  jr          $ra
    ctx->pc = 0x39EF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EF9Cu;
        // 0x39efa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EFA4u;
}
