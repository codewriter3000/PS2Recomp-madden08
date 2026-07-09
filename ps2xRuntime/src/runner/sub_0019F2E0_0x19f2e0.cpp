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

// Function: sub_0019F2E0
// Address: 0x19f2e0 - 0x19f360
void sub_0019F2E0_0x19f2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F2E0_0x19f2e0");
#endif

    switch (ctx->pc) {
        case 0x19f310u: goto label_19f310;
        case 0x19f324u: goto label_19f324;
        default: break;
    }

    ctx->pc = 0x19f2e0u;

    // 0x19f2e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19f2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19f2e4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x19f2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x19f2e8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x19f2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x19f2ec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19f2ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2f0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x19f2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x19f2f4: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x19f2f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2f8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19f2f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x19f2fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f300: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x19f300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x19f304: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19f304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19f308: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x19F308u;
    SET_GPR_U32(ctx, 31, 0x19F310u);
    ctx->pc = 0x19F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F308u;
    // 0x19f30c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x19F308u, 0x19F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F310u;
label_19f310:
    // 0x19f310: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x19f310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19f314: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19f314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f318: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19f318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f31c: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x19F31Cu;
    SET_GPR_U32(ctx, 31, 0x19F324u);
    ctx->pc = 0x19F320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F31Cu;
    // 0x19f320: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x19F31Cu, 0x19F324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F324u;
label_19f324:
    // 0x19f324: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x19f324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x19f328: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x19f328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19f32c: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x19f32cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x19f330: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19f330u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19f334: 0x3b11021  addu        $v0, $sp, $s1
    ctx->pc = 0x19f334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
    // 0x19f338: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x19f338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x19f33c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19f33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19f340: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19f340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19f344: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x19f344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19f348: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x19f348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19f34c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19f350: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19f350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19f354: 0x3e00008  jr          $ra
    ctx->pc = 0x19F354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F354u;
        // 0x19f358: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F35Cu;
    // 0x19f35c: 0x0  nop
    ctx->pc = 0x19f35cu;
    // NOP
}
