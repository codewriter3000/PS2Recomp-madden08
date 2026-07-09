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

// Function: sub_0083A570
// Address: 0x83a570 - 0x83a5c0
void sub_0083A570_0x83a570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A570_0x83a570");
#endif

    switch (ctx->pc) {
        case 0x83a58cu: goto label_83a58c;
        case 0x83a598u: goto label_83a598;
        case 0x83a5a0u: goto label_83a5a0;
        default: break;
    }

    ctx->pc = 0x83a570u;

    // 0x83a570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83a574: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83a574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83a578: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83a578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83a57c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83a57cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a584: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83A584u;
    SET_GPR_U32(ctx, 31, 0x83A58Cu);
    ctx->pc = 0x83A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A584u;
    // 0x83a588: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83A584u, 0x83A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A58Cu;
label_83a58c:
    // 0x83a58c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83a58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a590: 0xc20ed16  jal         func_83B458
    ctx->pc = 0x83A590u;
    SET_GPR_U32(ctx, 31, 0x83A598u);
    ctx->pc = 0x83A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A590u;
    // 0x83a594: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B458u, 0x83A590u, 0x83A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A598u;
label_83a598:
    // 0x83a598: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x83A598u;
    SET_GPR_U32(ctx, 31, 0x83A5A0u);
    ctx->pc = 0x83A59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A598u;
    // 0x83a59c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83A598u, 0x83A5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A5A0u;
label_83a5a0:
    // 0x83a5a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83a5a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a5a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83a5a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83a5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83a5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x83A5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A5B0u;
        // 0x83a5b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A5B8u;
    // 0x83a5b8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x83a5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x83a5bc: 0x0  nop
    ctx->pc = 0x83a5bcu;
    // NOP
}
