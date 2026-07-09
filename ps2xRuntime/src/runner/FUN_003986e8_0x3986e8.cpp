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

// Function: FUN_003986e8
// Address: 0x3986e8 - 0x39873c
void FUN_003986e8_0x3986e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003986e8_0x3986e8");
#endif

    switch (ctx->pc) {
        case 0x3986e8u: goto label_3986e8;
        case 0x3986ecu: goto label_3986ec;
        case 0x3986f0u: goto label_3986f0;
        case 0x3986f4u: goto label_3986f4;
        case 0x3986f8u: goto label_3986f8;
        case 0x3986fcu: goto label_3986fc;
        case 0x398700u: goto label_398700;
        case 0x398704u: goto label_398704;
        case 0x398708u: goto label_398708;
        case 0x39870cu: goto label_39870c;
        case 0x398710u: goto label_398710;
        case 0x398714u: goto label_398714;
        case 0x398718u: goto label_398718;
        case 0x39871cu: goto label_39871c;
        case 0x398720u: goto label_398720;
        case 0x398724u: goto label_398724;
        case 0x398728u: goto label_398728;
        case 0x39872cu: goto label_39872c;
        case 0x398730u: goto label_398730;
        case 0x398734u: goto label_398734;
        case 0x398738u: goto label_398738;
        default: break;
    }

    ctx->pc = 0x3986e8u;

label_3986e8:
    // 0x3986e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3986e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3986ec:
    // 0x3986ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3986ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3986f0:
    // 0x3986f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3986f4:
    if (ctx->pc == 0x3986F4u) {
        ctx->pc = 0x3986F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986F0u;
        // 0x3986f4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3986F8u;
        goto label_3986f8;
    }
    ctx->pc = 0x3986F0u;
    {
        const bool branch_taken_0x3986f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3986F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986F0u;
        // 0x3986f4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3986f0) {
            ctx->pc = 0x398728u;
            goto label_398728;
        }
    }
    ctx->pc = 0x3986F8u;
label_3986f8:
    // 0x3986f8: 0xc117230  jal         func_45C8C0
label_3986fc:
    if (ctx->pc == 0x3986FCu) {
        ctx->pc = 0x398700u;
        goto label_398700;
    }
    ctx->pc = 0x3986F8u;
    SET_GPR_U32(ctx, 31, 0x398700u);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x3986F8u, 0x398700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398700u;
label_398700:
    // 0x398700: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398704:
    // 0x398704: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x398704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_398708:
    // 0x398708: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x398708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39870c:
    // 0x39870c: 0xa0f809  jalr        $a1
label_398710:
    if (ctx->pc == 0x398710u) {
        ctx->pc = 0x398710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39870Cu;
        // 0x398710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398714u;
        goto label_398714;
    }
    ctx->pc = 0x39870Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398714u);
        ctx->pc = 0x398710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39870Cu;
        // 0x398710: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39870Cu, 0x398714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398714u;
label_398714:
    // 0x398714: 0xc0e9520  jal         func_3A5480
label_398718:
    if (ctx->pc == 0x398718u) {
        ctx->pc = 0x398718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398714u;
        // 0x398718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39871Cu;
        goto label_39871c;
    }
    ctx->pc = 0x398714u;
    SET_GPR_U32(ctx, 31, 0x39871Cu);
    ctx->pc = 0x398718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398714u;
    // 0x398718: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398714u, 0x39871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39871Cu;
label_39871c:
    // 0x39871c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39871cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398720:
    // 0x398720: 0x10000003  b           . + 4 + (0x3 << 2)
label_398724:
    if (ctx->pc == 0x398724u) {
        ctx->pc = 0x398724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398720u;
        // 0x398724: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398728u;
        goto label_398728;
    }
    ctx->pc = 0x398720u;
    {
        const bool branch_taken_0x398720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398720u;
        // 0x398724: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398720) {
            ctx->pc = 0x398730u;
            goto label_398730;
        }
    }
    ctx->pc = 0x398728u;
label_398728:
    // 0x398728: 0xc0e94f0  jal         func_3A53C0
label_39872c:
    if (ctx->pc == 0x39872Cu) {
        ctx->pc = 0x398730u;
        goto label_398730;
    }
    ctx->pc = 0x398728u;
    SET_GPR_U32(ctx, 31, 0x398730u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398728u, 0x398730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398730u;
label_398730:
    // 0x398730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x398730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_398734:
    // 0x398734: 0x3e00008  jr          $ra
label_398738:
    if (ctx->pc == 0x398738u) {
        ctx->pc = 0x398738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398734u;
        // 0x398738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39873Cu;
        goto label_fallthrough_0x398734;
    }
    ctx->pc = 0x398734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398734u;
        // 0x398738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398734:
    ctx->pc = 0x39873Cu;
}
