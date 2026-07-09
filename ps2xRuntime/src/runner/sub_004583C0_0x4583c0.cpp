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

// Function: sub_004583C0
// Address: 0x4583c0 - 0x458440
void sub_004583C0_0x4583c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004583C0_0x4583c0");
#endif

    switch (ctx->pc) {
        case 0x4583d8u: goto label_4583d8;
        case 0x4583e4u: goto label_4583e4;
        case 0x458410u: goto label_458410;
        case 0x458420u: goto label_458420;
        default: break;
    }

    ctx->pc = 0x4583c0u;

    // 0x4583c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4583c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4583c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4583c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4583c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4583c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4583cc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4583ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4583d0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4583D0u;
    SET_GPR_U32(ctx, 31, 0x4583D8u);
    ctx->pc = 0x4583D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4583D0u;
    // 0x4583d4: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4583D0u, 0x4583D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4583D8u;
label_4583d8:
    // 0x4583d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4583d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4583dc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x4583DCu;
    SET_GPR_U32(ctx, 31, 0x4583E4u);
    ctx->pc = 0x4583E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4583DCu;
    // 0x4583e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4583DCu, 0x4583E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4583E4u;
label_4583e4:
    // 0x4583e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4583e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4583e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4583e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4583ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4583ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4583F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4583ECu;
        // 0x4583f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4583ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4583F4u;
    // 0x4583f4: 0x0  nop
    ctx->pc = 0x4583f4u;
    // NOP
    // 0x4583f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4583f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4583fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4583fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x458400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x458404: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x458404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458408: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x458408u;
    SET_GPR_U32(ctx, 31, 0x458410u);
    ctx->pc = 0x45840Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458408u;
    // 0x45840c: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x458408u, 0x458410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458410u;
label_458410:
    // 0x458410: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x458410u;
    {
        const bool branch_taken_0x458410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458410u;
        // 0x458414: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458410) {
            ctx->pc = 0x458428u;
            goto label_458428;
        }
    }
    ctx->pc = 0x458418u;
    // 0x458418: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x458418u;
    SET_GPR_U32(ctx, 31, 0x458420u);
    ctx->pc = 0x45841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458418u;
    // 0x45841c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x458418u, 0x458420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458420u;
label_458420:
    // 0x458420: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x458420u;
    {
        const bool branch_taken_0x458420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458420u;
        // 0x458424: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458420) {
            ctx->pc = 0x458430u;
            goto label_458430;
        }
    }
    ctx->pc = 0x458428u;
label_458428:
    // 0x458428: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x458428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45842c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45842cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458430:
    // 0x458430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x458434: 0x3e00008  jr          $ra
    ctx->pc = 0x458434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458434u;
        // 0x458438: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45843Cu;
    // 0x45843c: 0x0  nop
    ctx->pc = 0x45843cu;
    // NOP
}
