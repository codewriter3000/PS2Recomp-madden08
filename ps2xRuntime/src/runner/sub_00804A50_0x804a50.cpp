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

// Function: sub_00804A50
// Address: 0x804a50 - 0x804a90
void sub_00804A50_0x804a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00804A50_0x804a50");
#endif

    switch (ctx->pc) {
        case 0x804a64u: goto label_804a64;
        case 0x804a7cu: goto label_804a7c;
        default: break;
    }

    ctx->pc = 0x804a50u;

    // 0x804a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x804a54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x804a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x804a5c: 0xc201270  jal         func_8049C0
    ctx->pc = 0x804A5Cu;
    SET_GPR_U32(ctx, 31, 0x804A64u);
    ctx->pc = 0x804A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804A5Cu;
    // 0x804a60: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x804A5Cu, 0x804A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804A64u;
label_804a64:
    // 0x804a64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x804a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804a68: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x804a68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x804a6c: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x804a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x804a70: 0x94870016  lhu         $a3, 0x16($a0)
    ctx->pc = 0x804a70u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x804a74: 0xc20122e  jal         func_8048B8
    ctx->pc = 0x804A74u;
    SET_GPR_U32(ctx, 31, 0x804A7Cu);
    ctx->pc = 0x804A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804A74u;
    // 0x804a78: 0x94880018  lhu         $t0, 0x18($a0) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x804A74u, 0x804A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804A7Cu;
label_804a7c:
    // 0x804a7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x804a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x804a84: 0x3e00008  jr          $ra
    ctx->pc = 0x804A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804A84u;
        // 0x804a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804A8Cu;
    // 0x804a8c: 0x0  nop
    ctx->pc = 0x804a8cu;
    // NOP
}
