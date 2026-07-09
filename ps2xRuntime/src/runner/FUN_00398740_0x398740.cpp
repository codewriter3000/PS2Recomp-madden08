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

// Function: FUN_00398740
// Address: 0x398740 - 0x398790
void FUN_00398740_0x398740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398740_0x398740");
#endif

    switch (ctx->pc) {
        case 0x398740u: goto label_398740;
        case 0x398744u: goto label_398744;
        case 0x398748u: goto label_398748;
        case 0x39874cu: goto label_39874c;
        case 0x398750u: goto label_398750;
        case 0x398754u: goto label_398754;
        case 0x398758u: goto label_398758;
        case 0x39875cu: goto label_39875c;
        case 0x398760u: goto label_398760;
        case 0x398764u: goto label_398764;
        case 0x398768u: goto label_398768;
        case 0x39876cu: goto label_39876c;
        case 0x398770u: goto label_398770;
        case 0x398774u: goto label_398774;
        case 0x398778u: goto label_398778;
        case 0x39877cu: goto label_39877c;
        case 0x398780u: goto label_398780;
        case 0x398784u: goto label_398784;
        case 0x398788u: goto label_398788;
        case 0x39878cu: goto label_39878c;
        default: break;
    }

    ctx->pc = 0x398740u;

label_398740:
    // 0x398740: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398744:
    // 0x398744: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398748:
    // 0x398748: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39874c:
    if (ctx->pc == 0x39874Cu) {
        ctx->pc = 0x39874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398748u;
        // 0x39874c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398750u;
        goto label_398750;
    }
    ctx->pc = 0x398748u;
    {
        const bool branch_taken_0x398748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398748u;
        // 0x39874c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398748) {
            ctx->pc = 0x39877Cu;
            goto label_39877c;
        }
    }
    ctx->pc = 0x398750u;
label_398750:
    // 0x398750: 0xc117230  jal         func_45C8C0
label_398754:
    if (ctx->pc == 0x398754u) {
        ctx->pc = 0x398758u;
        goto label_398758;
    }
    ctx->pc = 0x398750u;
    SET_GPR_U32(ctx, 31, 0x398758u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x398750u, 0x398758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398758u;
label_398758:
    // 0x398758: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39875c:
    // 0x39875c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39875cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_398760:
    // 0x398760: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x398760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_398764:
    // 0x398764: 0xa0f809  jalr        $a1
label_398768:
    if (ctx->pc == 0x398768u) {
        ctx->pc = 0x398768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398764u;
        // 0x398768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39876Cu;
        goto label_39876c;
    }
    ctx->pc = 0x398764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39876Cu);
        ctx->pc = 0x398768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398764u;
        // 0x398768: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398764u, 0x39876Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39876Cu;
label_39876c:
    // 0x39876c: 0xc0e9516  jal         func_3A5458
label_398770:
    if (ctx->pc == 0x398770u) {
        ctx->pc = 0x398770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39876Cu;
        // 0x398770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398774u;
        goto label_398774;
    }
    ctx->pc = 0x39876Cu;
    SET_GPR_U32(ctx, 31, 0x398774u);
    ctx->pc = 0x398770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39876Cu;
    // 0x398770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39876Cu, 0x398774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398774u;
label_398774:
    // 0x398774: 0x10000004  b           . + 4 + (0x4 << 2)
label_398778:
    if (ctx->pc == 0x398778u) {
        ctx->pc = 0x398778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398774u;
        // 0x398778: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39877Cu;
        goto label_39877c;
    }
    ctx->pc = 0x398774u;
    {
        const bool branch_taken_0x398774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398774u;
        // 0x398778: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398774) {
            ctx->pc = 0x398788u;
            goto label_398788;
        }
    }
    ctx->pc = 0x39877Cu;
label_39877c:
    // 0x39877c: 0xc0e94f0  jal         func_3A53C0
label_398780:
    if (ctx->pc == 0x398780u) {
        ctx->pc = 0x398784u;
        goto label_398784;
    }
    ctx->pc = 0x39877Cu;
    SET_GPR_U32(ctx, 31, 0x398784u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39877Cu, 0x398784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398784u;
label_398784:
    // 0x398784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398788:
    // 0x398788: 0x3e00008  jr          $ra
label_39878c:
    if (ctx->pc == 0x39878Cu) {
        ctx->pc = 0x39878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398788u;
        // 0x39878c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398790u;
        goto label_fallthrough_0x398788;
    }
    ctx->pc = 0x398788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398788u;
        // 0x39878c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398788:
    ctx->pc = 0x398790u;
}
