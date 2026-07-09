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

// Function: sub_00599270
// Address: 0x599270 - 0x5992d8
void sub_00599270_0x599270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00599270_0x599270");
#endif

    switch (ctx->pc) {
        case 0x599294u: goto label_599294;
        case 0x5992a0u: goto label_5992a0;
        case 0x5992a8u: goto label_5992a8;
        case 0x5992b0u: goto label_5992b0;
        case 0x5992bcu: goto label_5992bc;
        default: break;
    }

    ctx->pc = 0x599270u;

    // 0x599270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x599270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x599274: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x599274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x599278: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x599278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x59927c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x59927cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x599280: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x599280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599284: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x599284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x599288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x599288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59928c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x59928Cu;
    SET_GPR_U32(ctx, 31, 0x599294u);
    ctx->pc = 0x599290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59928Cu;
    // 0x599290: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x59928Cu, 0x599294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599294u;
label_599294:
    // 0x599294: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x599294u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599298: 0xc20636c  jal         func_818DB0
    ctx->pc = 0x599298u;
    SET_GPR_U32(ctx, 31, 0x5992A0u);
    ctx->pc = 0x59929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599298u;
    // 0x59929c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818DB0u, 0x599298u, 0x5992A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5992A0u;
label_5992a0:
    // 0x5992a0: 0xc206380  jal         func_818E00
    ctx->pc = 0x5992A0u;
    SET_GPR_U32(ctx, 31, 0x5992A8u);
    ctx->pc = 0x5992A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5992A0u;
    // 0x5992a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x5992A0u, 0x5992A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5992A8u;
label_5992a8:
    // 0x5992a8: 0xc1df4ec  jal         func_77D3B0
    ctx->pc = 0x5992A8u;
    SET_GPR_U32(ctx, 31, 0x5992B0u);
    ctx->pc = 0x5992ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5992A8u;
    // 0x5992ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77D3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77D3B0u, 0x5992A8u, 0x5992B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5992B0u;
label_5992b0:
    // 0x5992b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5992b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5992b4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5992B4u;
    SET_GPR_U32(ctx, 31, 0x5992BCu);
    ctx->pc = 0x5992B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5992B4u;
    // 0x5992b8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5992B4u, 0x5992BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5992BCu;
label_5992bc:
    // 0x5992bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5992bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5992c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5992c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5992c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5992c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5992c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5992c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5992cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5992CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5992D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5992CCu;
        // 0x5992d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5992CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5992D4u;
    // 0x5992d4: 0x0  nop
    ctx->pc = 0x5992d4u;
    // NOP
}
