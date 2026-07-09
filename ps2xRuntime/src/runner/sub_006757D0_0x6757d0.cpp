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

// Function: sub_006757D0
// Address: 0x6757d0 - 0x6758b8
void sub_006757D0_0x6757d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006757D0_0x6757d0");
#endif

    switch (ctx->pc) {
        case 0x6757ecu: goto label_6757ec;
        case 0x675800u: goto label_675800;
        case 0x675814u: goto label_675814;
        case 0x675820u: goto label_675820;
        case 0x67584cu: goto label_67584c;
        case 0x675860u: goto label_675860;
        case 0x675880u: goto label_675880;
        case 0x675888u: goto label_675888;
        case 0x675898u: goto label_675898;
        case 0x6758a0u: goto label_6758a0;
        default: break;
    }

    ctx->pc = 0x6757d0u;

    // 0x6757d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6757d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6757d4: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6757d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6757d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6757d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6757dc: 0x2484a910  addiu       $a0, $a0, -0x56F0
    ctx->pc = 0x6757dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945040));
    // 0x6757e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6757e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6757e4: 0xc19b658  jal         func_66D960
    ctx->pc = 0x6757E4u;
    SET_GPR_U32(ctx, 31, 0x6757ECu);
    ctx->pc = 0x6757E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6757E4u;
    // 0x6757e8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x6757E4u, 0x6757ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6757ECu;
label_6757ec:
    // 0x6757ec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6757ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6757f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6757f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6757f4: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x6757f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x6757f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6757F8u;
    SET_GPR_U32(ctx, 31, 0x675800u);
    ctx->pc = 0x6757FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6757F8u;
    // 0x6757fc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6757F8u, 0x675800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675800u;
label_675800:
    // 0x675800: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675804: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675804u;
    {
        const bool branch_taken_0x675804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x675804) {
            ctx->pc = 0x675818u;
            goto label_675818;
        }
    }
    ctx->pc = 0x67580Cu;
    // 0x67580c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x67580Cu;
    SET_GPR_U32(ctx, 31, 0x675814u);
    ctx->pc = 0x675810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67580Cu;
    // 0x675810: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x67580Cu, 0x675814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675814u;
label_675814:
    // 0x675814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_675818:
    // 0x675818: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x675818u;
    SET_GPR_U32(ctx, 31, 0x675820u);
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x675818u, 0x675820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675820u;
label_675820:
    // 0x675820: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x675820u;
    {
        const bool branch_taken_0x675820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675820u;
        // 0x675824: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675820) {
            ctx->pc = 0x6758A4u;
            goto label_6758a4;
        }
    }
    ctx->pc = 0x675828u;
    // 0x675828: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x675828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x67582c: 0x90427621  lbu         $v0, 0x7621($v0)
    ctx->pc = 0x67582cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x907621u));
    // 0x675830: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x675830u;
    {
        const bool branch_taken_0x675830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675830u;
        // 0x675834: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675830) {
            ctx->pc = 0x6758A4u;
            goto label_6758a4;
        }
    }
    ctx->pc = 0x675838u;
    // 0x675838: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x675838u;
    {
        const bool branch_taken_0x675838 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675838u;
        // 0x67583c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675838) {
            ctx->pc = 0x6758A8u;
            goto label_6758a8;
        }
    }
    ctx->pc = 0x675840u;
    // 0x675840: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x675840u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x675844: 0xc18d35c  jal         func_634D70
    ctx->pc = 0x675844u;
    SET_GPR_U32(ctx, 31, 0x67584Cu);
    ctx->pc = 0x675848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675844u;
    // 0x675848: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x634D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634D70u, 0x675844u, 0x67584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67584Cu;
label_67584c:
    // 0x67584c: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x67584cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x675850: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x675850u;
    {
        const bool branch_taken_0x675850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x675850) {
            ctx->pc = 0x675864u;
            goto label_675864;
        }
    }
    ctx->pc = 0x675858u;
    // 0x675858: 0xc18d326  jal         func_634C98
    ctx->pc = 0x675858u;
    SET_GPR_U32(ctx, 31, 0x675860u);
    ctx->pc = 0x634C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634C98u, 0x675858u, 0x675860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675860u;
label_675860:
    // 0x675860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x675860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_675864:
    // 0x675864: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x675864u;
    {
        const bool branch_taken_0x675864 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x675868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675864u;
        // 0x675868: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675864) {
            ctx->pc = 0x6758A4u;
            goto label_6758a4;
        }
    }
    ctx->pc = 0x67586Cu;
    // 0x67586c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x67586cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x675870: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x675870u;
    {
        const bool branch_taken_0x675870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x675870) {
            ctx->pc = 0x675888u;
            goto label_675888;
        }
    }
    ctx->pc = 0x675878u;
    // 0x675878: 0xc07867e  jal         func_1E19F8
    ctx->pc = 0x675878u;
    SET_GPR_U32(ctx, 31, 0x675880u);
    ctx->pc = 0x1E19F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E19F8u, 0x675878u, 0x675880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675880u;
label_675880:
    // 0x675880: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x675880u;
    SET_GPR_U32(ctx, 31, 0x675888u);
    ctx->pc = 0x675884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675880u;
    // 0x675884: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x675880u, 0x675888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675888u;
label_675888:
    // 0x675888: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x675888u;
    {
        const bool branch_taken_0x675888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675888u;
        // 0x67588c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675888) {
            ctx->pc = 0x6758A4u;
            goto label_6758a4;
        }
    }
    ctx->pc = 0x675890u;
    // 0x675890: 0xc18d314  jal         func_634C50
    ctx->pc = 0x675890u;
    SET_GPR_U32(ctx, 31, 0x675898u);
    ctx->pc = 0x634C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634C50u, 0x675890u, 0x675898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675898u;
label_675898:
    // 0x675898: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x675898u;
    SET_GPR_U32(ctx, 31, 0x6758A0u);
    ctx->pc = 0x67589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675898u;
    // 0x67589c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x675898u, 0x6758A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6758A0u;
label_6758a0:
    // 0x6758a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6758a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6758a4:
    // 0x6758a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6758a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6758a8:
    // 0x6758a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6758a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6758ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6758ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6758B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6758ACu;
        // 0x6758b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6758ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6758B4u;
    // 0x6758b4: 0x0  nop
    ctx->pc = 0x6758b4u;
    // NOP
}
