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

// Function: FUN_0069f2c8
// Address: 0x69f2c8 - 0x69f338
void FUN_0069f2c8_0x69f2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f2c8_0x69f2c8");
#endif

    switch (ctx->pc) {
        case 0x69f2c8u: goto label_69f2c8;
        case 0x69f2ccu: goto label_69f2cc;
        case 0x69f2d0u: goto label_69f2d0;
        case 0x69f2d4u: goto label_69f2d4;
        case 0x69f2d8u: goto label_69f2d8;
        case 0x69f2dcu: goto label_69f2dc;
        case 0x69f2e0u: goto label_69f2e0;
        case 0x69f2e4u: goto label_69f2e4;
        case 0x69f2e8u: goto label_69f2e8;
        case 0x69f2ecu: goto label_69f2ec;
        case 0x69f2f0u: goto label_69f2f0;
        case 0x69f2f4u: goto label_69f2f4;
        case 0x69f2f8u: goto label_69f2f8;
        case 0x69f2fcu: goto label_69f2fc;
        case 0x69f300u: goto label_69f300;
        case 0x69f304u: goto label_69f304;
        case 0x69f308u: goto label_69f308;
        case 0x69f30cu: goto label_69f30c;
        case 0x69f310u: goto label_69f310;
        case 0x69f314u: goto label_69f314;
        case 0x69f318u: goto label_69f318;
        case 0x69f31cu: goto label_69f31c;
        case 0x69f320u: goto label_69f320;
        case 0x69f324u: goto label_69f324;
        case 0x69f328u: goto label_69f328;
        case 0x69f32cu: goto label_69f32c;
        case 0x69f330u: goto label_69f330;
        case 0x69f334u: goto label_69f334;
        default: break;
    }

    ctx->pc = 0x69f2c8u;

label_69f2c8:
    // 0x69f2c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x69f2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_69f2cc:
    // 0x69f2cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x69f2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_69f2d0:
    // 0x69f2d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69f2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_69f2d4:
    // 0x69f2d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69f2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_69f2d8:
    // 0x69f2d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x69f2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_69f2dc:
    // 0x69f2dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69f2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_69f2e0:
    // 0x69f2e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69f2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_69f2e4:
    // 0x69f2e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x69f2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_69f2e8:
    // 0x69f2e8: 0xc1f2976  jal         func_7CA5D8
label_69f2ec:
    if (ctx->pc == 0x69F2ECu) {
        ctx->pc = 0x69F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F2E8u;
        // 0x69f2ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F2F0u;
        goto label_69f2f0;
    }
    ctx->pc = 0x69F2E8u;
    SET_GPR_U32(ctx, 31, 0x69F2F0u);
    ctx->pc = 0x69F2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F2E8u;
    // 0x69f2ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x69F2E8u, 0x69F2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F2F0u;
label_69f2f0:
    // 0x69f2f0: 0xc1f2960  jal         func_7CA580
label_69f2f4:
    if (ctx->pc == 0x69F2F4u) {
        ctx->pc = 0x69F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F2F0u;
        // 0x69f2f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F2F8u;
        goto label_69f2f8;
    }
    ctx->pc = 0x69F2F0u;
    SET_GPR_U32(ctx, 31, 0x69F2F8u);
    ctx->pc = 0x69F2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F2F0u;
    // 0x69f2f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69F2F0u, 0x69F2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F2F8u;
label_69f2f8:
    // 0x69f2f8: 0xc1f29ce  jal         func_7CA738
label_69f2fc:
    if (ctx->pc == 0x69F2FCu) {
        ctx->pc = 0x69F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F2F8u;
        // 0x69f2fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F300u;
        goto label_69f300;
    }
    ctx->pc = 0x69F2F8u;
    SET_GPR_U32(ctx, 31, 0x69F300u);
    ctx->pc = 0x69F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F2F8u;
    // 0x69f2fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69F2F8u, 0x69F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F300u;
label_69f300:
    // 0x69f300: 0x8f82b33c  lw          $v0, -0x4CC4($gp)
    ctx->pc = 0x69f300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947644)));
label_69f304:
    // 0x69f304: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_69f308:
    if (ctx->pc == 0x69F308u) {
        ctx->pc = 0x69F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F304u;
        // 0x69f308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F30Cu;
        goto label_69f30c;
    }
    ctx->pc = 0x69F304u;
    {
        const bool branch_taken_0x69f304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F304u;
        // 0x69f308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f304) {
            ctx->pc = 0x69F314u;
            goto label_69f314;
        }
    }
    ctx->pc = 0x69F30Cu;
label_69f30c:
    // 0x69f30c: 0x40f809  jalr        $v0
label_69f310:
    if (ctx->pc == 0x69F310u) {
        ctx->pc = 0x69F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F30Cu;
        // 0x69f310: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F314u;
        goto label_69f314;
    }
    ctx->pc = 0x69F30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x69F314u);
        ctx->pc = 0x69F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F30Cu;
        // 0x69f310: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F30Cu, 0x69F314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x69F314u;
label_69f314:
    // 0x69f314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69f314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_69f318:
    // 0x69f318: 0xc1d31c6  jal         func_74C718
label_69f31c:
    if (ctx->pc == 0x69F31Cu) {
        ctx->pc = 0x69F31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F318u;
        // 0x69f31c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F320u;
        goto label_69f320;
    }
    ctx->pc = 0x69F318u;
    SET_GPR_U32(ctx, 31, 0x69F320u);
    ctx->pc = 0x69F31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F318u;
    // 0x69f31c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C718u, 0x69F318u, 0x69F320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F320u;
label_69f320:
    // 0x69f320: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69f320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_69f324:
    // 0x69f324: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69f324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_69f328:
    // 0x69f328: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x69f328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_69f32c:
    // 0x69f32c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69f32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_69f330:
    // 0x69f330: 0x3e00008  jr          $ra
label_69f334:
    if (ctx->pc == 0x69F334u) {
        ctx->pc = 0x69F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F330u;
        // 0x69f334: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x69F338u;
        goto label_fallthrough_0x69f330;
    }
    ctx->pc = 0x69F330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F330u;
        // 0x69f334: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x69f330:
    ctx->pc = 0x69F338u;
}
