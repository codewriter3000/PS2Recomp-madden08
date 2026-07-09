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

// Function: sub_0037D538
// Address: 0x37d538 - 0x37d588
void sub_0037D538_0x37d538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D538_0x37d538");
#endif

    switch (ctx->pc) {
        case 0x37d538u: goto label_37d538;
        case 0x37d53cu: goto label_37d53c;
        case 0x37d540u: goto label_37d540;
        case 0x37d544u: goto label_37d544;
        case 0x37d548u: goto label_37d548;
        case 0x37d54cu: goto label_37d54c;
        case 0x37d550u: goto label_37d550;
        case 0x37d554u: goto label_37d554;
        case 0x37d558u: goto label_37d558;
        case 0x37d55cu: goto label_37d55c;
        case 0x37d560u: goto label_37d560;
        case 0x37d564u: goto label_37d564;
        case 0x37d568u: goto label_37d568;
        case 0x37d56cu: goto label_37d56c;
        case 0x37d570u: goto label_37d570;
        case 0x37d574u: goto label_37d574;
        case 0x37d578u: goto label_37d578;
        case 0x37d57cu: goto label_37d57c;
        case 0x37d580u: goto label_37d580;
        case 0x37d584u: goto label_37d584;
        default: break;
    }

    ctx->pc = 0x37d538u;

label_37d538:
    // 0x37d538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37d538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37d53c:
    // 0x37d53c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37d53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37d540:
    // 0x37d540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d544:
    // 0x37d544: 0xc117170  jal         func_45C5C0
label_37d548:
    if (ctx->pc == 0x37D548u) {
        ctx->pc = 0x37D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D544u;
        // 0x37d548: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D54Cu;
        goto label_37d54c;
    }
    ctx->pc = 0x37D544u;
    SET_GPR_U32(ctx, 31, 0x37D54Cu);
    ctx->pc = 0x37D548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D544u;
    // 0x37d548: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D544u, 0x37D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D54Cu;
label_37d54c:
    // 0x37d54c: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x37d54cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d550:
    // 0x37d550: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37d550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37d554:
    // 0x37d554: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37d554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d558:
    // 0x37d558: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37d558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d55c:
    // 0x37d55c: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x37d55cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_37d560:
    // 0x37d560: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x37d560u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37d564:
    // 0x37d564: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x37d564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_37d568:
    // 0x37d568: 0x60f809  jalr        $v1
label_37d56c:
    if (ctx->pc == 0x37D56Cu) {
        ctx->pc = 0x37D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D568u;
        // 0x37d56c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D570u;
        goto label_37d570;
    }
    ctx->pc = 0x37D568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37D570u);
        ctx->pc = 0x37D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D568u;
        // 0x37d56c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D568u, 0x37D570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D570u;
label_37d570:
    // 0x37d570: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37d570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d574:
    // 0x37d574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d578:
    // 0x37d578: 0x3e00008  jr          $ra
label_37d57c:
    if (ctx->pc == 0x37D57Cu) {
        ctx->pc = 0x37D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D578u;
        // 0x37d57c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D580u;
        goto label_37d580;
    }
    ctx->pc = 0x37D578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D578u;
        // 0x37d57c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D580u;
label_37d580:
    // 0x37d580: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x37d580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_37d584:
    // 0x37d584: 0x0  nop
    ctx->pc = 0x37d584u;
    // NOP
}
