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

// Function: FUN_00686358
// Address: 0x686358 - 0x686448
void FUN_00686358_0x686358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00686358_0x686358");
#endif

    switch (ctx->pc) {
        case 0x68639cu: goto label_68639c;
        case 0x6863a4u: goto label_6863a4;
        case 0x6863acu: goto label_6863ac;
        case 0x6863c8u: goto label_6863c8;
        case 0x6863f8u: goto label_6863f8;
        case 0x686430u: goto label_686430;
        case 0x686438u: goto label_686438;
        default: break;
    }

    ctx->pc = 0x686358u;

    // 0x686358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x686358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68635c: 0x8f83ae4c  lw          $v1, -0x51B4($gp)
    ctx->pc = 0x68635cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946380)));
    // 0x686360: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x686360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x686364: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x686364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x686368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x686368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68636c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x68636Cu;
    {
        const bool branch_taken_0x68636c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x686370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68636Cu;
        // 0x686370: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68636c) {
            ctx->pc = 0x6863B4u;
            goto label_6863b4;
        }
    }
    ctx->pc = 0x686374u;
    // 0x686374: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x686374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686378: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x686378u;
    {
        const bool branch_taken_0x686378 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x68637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686378u;
        // 0x68637c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686378) {
            ctx->pc = 0x686384u;
            goto label_686384;
        }
    }
    ctx->pc = 0x686380u;
    // 0x686380: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x686380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_686384:
    // 0x686384: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x686384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x686388: 0xac2228fc  sw          $v0, 0x28FC($at)
    ctx->pc = 0x686388u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9128FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128FCu, _value); } while (0);
    // 0x68638c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x68638cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x686390: 0xaf90ae4c  sw          $s0, -0x51B4($gp)
    ctx->pc = 0x686390u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946380), GPR_U32(ctx, 16));
    // 0x686394: 0xc1a800a  jal         func_6A0028
    ctx->pc = 0x686394u;
    SET_GPR_U32(ctx, 31, 0x68639Cu);
    ctx->pc = 0x686398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686394u;
    // 0x686398: 0x2484b5c8  addiu       $a0, $a0, -0x4A38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0028u, 0x686394u, 0x68639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68639Cu;
label_68639c:
    // 0x68639c: 0xc1f2976  jal         func_7CA5D8
    ctx->pc = 0x68639Cu;
    SET_GPR_U32(ctx, 31, 0x6863A4u);
    ctx->pc = 0x6863A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68639Cu;
    // 0x6863a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA5D8u, 0x68639Cu, 0x6863A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6863A4u;
label_6863a4:
    // 0x6863a4: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x6863A4u;
    SET_GPR_U32(ctx, 31, 0x6863ACu);
    ctx->pc = 0x6863A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6863A4u;
    // 0x6863a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x6863A4u, 0x6863ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6863ACu;
label_6863ac:
    // 0x6863ac: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6863ACu;
    {
        const bool branch_taken_0x6863ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6863B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6863ACu;
        // 0x6863b0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6863ac) {
            ctx->pc = 0x68643Cu;
            goto label_68643c;
        }
    }
    ctx->pc = 0x6863B4u;
label_6863b4:
    // 0x6863b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6863b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6863b8: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6863B8u;
    {
        const bool branch_taken_0x6863b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6863b8) {
            ctx->pc = 0x6863F0u;
            goto label_6863f0;
        }
    }
    ctx->pc = 0x6863C0u;
    // 0x6863c0: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6863C0u;
    SET_GPR_U32(ctx, 31, 0x6863C8u);
    ctx->pc = 0x6863C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6863C0u;
    // 0x6863c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6863C0u, 0x6863C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6863C8u;
label_6863c8:
    // 0x6863c8: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x6863c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x6863cc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6863ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6863d0: 0x2063018  mult        $a2, $s0, $a2
    ctx->pc = 0x6863d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x6863d4: 0x2783ae38  addiu       $v1, $gp, -0x51C8
    ctx->pc = 0x6863d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294946360));
    // 0x6863d8: 0x24843058  addiu       $a0, $a0, 0x3058
    ctx->pc = 0x6863d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12376));
    // 0x6863dc: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x6863dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6863e0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x6863e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6863e4: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x6863e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x6863e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6863E8u;
    {
        const bool branch_taken_0x6863e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6863ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6863E8u;
        // 0x6863ec: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6863e8) {
            ctx->pc = 0x68641Cu;
            goto label_68641c;
        }
    }
    ctx->pc = 0x6863F0u;
label_6863f0:
    // 0x6863f0: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6863F0u;
    SET_GPR_U32(ctx, 31, 0x6863F8u);
    ctx->pc = 0x6863F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6863F0u;
    // 0x6863f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6863F0u, 0x6863F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6863F8u;
label_6863f8:
    // 0x6863f8: 0x24060054  addiu       $a2, $zero, 0x54
    ctx->pc = 0x6863f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x6863fc: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6863fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x686400: 0x2063018  mult        $a2, $s0, $a2
    ctx->pc = 0x686400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x686404: 0x2783ae40  addiu       $v1, $gp, -0x51C0
    ctx->pc = 0x686404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294946368));
    // 0x686408: 0x24843058  addiu       $a0, $a0, 0x3058
    ctx->pc = 0x686408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12376));
    // 0x68640c: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x68640cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x686410: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x686410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x686414: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x686414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x686418: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x686418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_68641c:
    // 0x68641c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68641cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x686420: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x686420u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x686424: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x686424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x686428: 0xc1a8018  jal         func_6A0060
    ctx->pc = 0x686428u;
    SET_GPR_U32(ctx, 31, 0x686430u);
    ctx->pc = 0x68642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686428u;
    // 0x68642c: 0xaf82ae4c  sw          $v0, -0x51B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0060u, 0x686428u, 0x686430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686430u;
label_686430:
    // 0x686430: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x686430u;
    SET_GPR_U32(ctx, 31, 0x686438u);
    ctx->pc = 0x686434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686430u;
    // 0x686434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x686430u, 0x686438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686438u;
label_686438:
    // 0x686438: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x686438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_68643c:
    // 0x68643c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68643cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686440: 0x3e00008  jr          $ra
    ctx->pc = 0x686440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686440u;
        // 0x686444: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686448u;
}
