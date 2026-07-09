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

// Function: sub_005036E0
// Address: 0x5036e0 - 0x503760
void sub_005036E0_0x5036e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005036E0_0x5036e0");
#endif

    switch (ctx->pc) {
        case 0x5036f4u: goto label_5036f4;
        case 0x503708u: goto label_503708;
        case 0x50371cu: goto label_50371c;
        case 0x503730u: goto label_503730;
        case 0x503744u: goto label_503744;
        default: break;
    }

    ctx->pc = 0x5036e0u;

    // 0x5036e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5036e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5036e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5036e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5036e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5036e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5036ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5036ECu;
    SET_GPR_U32(ctx, 31, 0x5036F4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5036ECu, 0x5036F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5036F4u;
label_5036f4:
    // 0x5036f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5036f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5036f8: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x5036f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x5036fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5036fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503700: 0xc1500e6  jal         func_540398
    ctx->pc = 0x503700u;
    SET_GPR_U32(ctx, 31, 0x503708u);
    ctx->pc = 0x503704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503700u;
    // 0x503704: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540398u, 0x503700u, 0x503708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503708u;
label_503708:
    // 0x503708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x503708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50370c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x50370Cu;
    {
        const bool branch_taken_0x50370c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x50370c) {
            ctx->pc = 0x50373Cu;
            goto label_50373c;
        }
    }
    ctx->pc = 0x503714u;
    // 0x503714: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x503714u;
    SET_GPR_U32(ctx, 31, 0x50371Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x503714u, 0x50371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50371Cu;
label_50371c:
    // 0x50371c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50371cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503720: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x503720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x503724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x503724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503728: 0xc1500e6  jal         func_540398
    ctx->pc = 0x503728u;
    SET_GPR_U32(ctx, 31, 0x503730u);
    ctx->pc = 0x50372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503728u;
    // 0x50372c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x540398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540398u, 0x503728u, 0x503730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503730u;
label_503730:
    // 0x503730: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x503730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503734: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x503734u;
    {
        const bool branch_taken_0x503734 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x503738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503734u;
        // 0x503738: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503734) {
            ctx->pc = 0x50374Cu;
            goto label_50374c;
        }
    }
    ctx->pc = 0x50373Cu;
label_50373c:
    // 0x50373c: 0xc171a24  jal         func_5C6890
    ctx->pc = 0x50373Cu;
    SET_GPR_U32(ctx, 31, 0x503744u);
    ctx->pc = 0x503740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50373Cu;
    // 0x503740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6890u, 0x50373Cu, 0x503744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503744u;
label_503744:
    // 0x503744: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x503744u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x503748: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x503748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_50374c:
    // 0x50374c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50374cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x503750: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x503750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x503754: 0x3e00008  jr          $ra
    ctx->pc = 0x503754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503754u;
        // 0x503758: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50375Cu;
    // 0x50375c: 0x0  nop
    ctx->pc = 0x50375cu;
    // NOP
}
