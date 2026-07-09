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

// Function: sub_003EA2A8
// Address: 0x3ea2a8 - 0x3ea348
void sub_003EA2A8_0x3ea2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA2A8_0x3ea2a8");
#endif

    switch (ctx->pc) {
        case 0x3ea2e0u: goto label_3ea2e0;
        case 0x3ea308u: goto label_3ea308;
        case 0x3ea318u: goto label_3ea318;
        case 0x3ea320u: goto label_3ea320;
        default: break;
    }

    ctx->pc = 0x3ea2a8u;

    // 0x3ea2a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ea2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ea2ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3ea2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ea2b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ea2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ea2b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3ea2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea2b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ea2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ea2bc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3ea2bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea2c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea2c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ea2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea2c8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA2C8u;
    {
        const bool branch_taken_0x3ea2c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EA2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA2C8u;
        // 0x3ea2cc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea2c8) {
            ctx->pc = 0x3EA2D8u;
            goto label_3ea2d8;
        }
    }
    ctx->pc = 0x3EA2D0u;
    // 0x3ea2d0: 0xae200070  sw          $zero, 0x70($s1)
    ctx->pc = 0x3ea2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
    // 0x3ea2d4: 0xa2200074  sb          $zero, 0x74($s1)
    ctx->pc = 0x3ea2d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 116), (uint8_t)GPR_U32(ctx, 0));
label_3ea2d8:
    // 0x3ea2d8: 0xc0f9e4a  jal         func_3E7928
    ctx->pc = 0x3EA2D8u;
    SET_GPR_U32(ctx, 31, 0x3EA2E0u);
    ctx->pc = 0x3EA2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA2D8u;
    // 0x3ea2dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7928u, 0x3EA2D8u, 0x3EA2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA2E0u;
label_3ea2e0:
    // 0x3ea2e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EA2E0u;
    {
        const bool branch_taken_0x3ea2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA2E0u;
        // 0x3ea2e4: 0x3c07003e  lui         $a3, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea2e0) {
            ctx->pc = 0x3EA328u;
            goto label_3ea328;
        }
    }
    ctx->pc = 0x3EA2E8u;
    // 0x3ea2e8: 0x8e2900b8  lw          $t1, 0xB8($s1)
    ctx->pc = 0x3ea2e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3ea2ec: 0x8e2a0094  lw          $t2, 0x94($s1)
    ctx->pc = 0x3ea2ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x3ea2f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ea2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea2f4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3ea2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3ea2f8: 0x24e77610  addiu       $a3, $a3, 0x7610
    ctx->pc = 0x3ea2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30224));
    // 0x3ea2fc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3ea2fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea300: 0xc101cbc  jal         func_4072F0
    ctx->pc = 0x3EA300u;
    SET_GPR_U32(ctx, 31, 0x3EA308u);
    ctx->pc = 0x3EA304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA300u;
    // 0x3ea304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4072F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4072F0u, 0x3EA300u, 0x3EA308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA308u;
label_3ea308:
    // 0x3ea308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ea308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea30c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ea30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea310: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3EA310u;
    SET_GPR_U32(ctx, 31, 0x3EA318u);
    ctx->pc = 0x3EA314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA310u;
    // 0x3ea314: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3EA310u, 0x3EA318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA318u;
label_3ea318:
    // 0x3ea318: 0xc0f9ab2  jal         func_3E6AC8
    ctx->pc = 0x3EA318u;
    SET_GPR_U32(ctx, 31, 0x3EA320u);
    ctx->pc = 0x3EA31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA318u;
    // 0x3ea31c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3EA318u, 0x3EA320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA320u;
label_3ea320:
    // 0x3ea320: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3EA320u;
    {
        const bool branch_taken_0x3ea320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA320u;
        // 0x3ea324: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea320) {
            ctx->pc = 0x3EA32Cu;
            goto label_3ea32c;
        }
    }
    ctx->pc = 0x3EA328u;
label_3ea328:
    // 0x3ea328: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x3ea328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_3ea32c:
    // 0x3ea32c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ea32cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ea330: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ea330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea338: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA338u;
        // 0x3ea33c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA340u;
    // 0x3ea340: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x3ea340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3ea344: 0x0  nop
    ctx->pc = 0x3ea344u;
    // NOP
}
