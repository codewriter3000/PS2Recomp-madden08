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

// Function: sub_00782298
// Address: 0x782298 - 0x782390
void sub_00782298_0x782298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00782298_0x782298");
#endif

    switch (ctx->pc) {
        case 0x7822b0u: goto label_7822b0;
        case 0x7822c0u: goto label_7822c0;
        case 0x7822d8u: goto label_7822d8;
        case 0x7822e0u: goto label_7822e0;
        case 0x7822f4u: goto label_7822f4;
        case 0x782308u: goto label_782308;
        case 0x782314u: goto label_782314;
        case 0x782320u: goto label_782320;
        case 0x782334u: goto label_782334;
        case 0x782344u: goto label_782344;
        case 0x78234cu: goto label_78234c;
        case 0x782364u: goto label_782364;
        default: break;
    }

    ctx->pc = 0x782298u;

    // 0x782298: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x782298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78229c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x78229cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x7822a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7822a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7822a4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x7822a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x7822a8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x7822A8u;
    SET_GPR_U32(ctx, 31, 0x7822B0u);
    ctx->pc = 0x7822ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7822A8u;
    // 0x7822ac: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x7822A8u, 0x7822B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7822B0u;
label_7822b0:
    // 0x7822b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7822b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7822b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7822b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7822b8: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x7822B8u;
    SET_GPR_U32(ctx, 31, 0x7822C0u);
    ctx->pc = 0x7822BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7822B8u;
    // 0x7822bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x7822B8u, 0x7822C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7822C0u;
label_7822c0:
    // 0x7822c0: 0x440002c  bltz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7822C0u;
    {
        const bool branch_taken_0x7822c0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x7822C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7822C0u;
        // 0x7822c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7822c0) {
            ctx->pc = 0x782374u;
            goto label_782374;
        }
    }
    ctx->pc = 0x7822C8u;
    // 0x7822c8: 0x3405f7c0  ori         $a1, $zero, 0xF7C0
    ctx->pc = 0x7822c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)63424);
    // 0x7822cc: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x7822ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
    // 0x7822d0: 0xc1e0d1c  jal         func_783470
    ctx->pc = 0x7822D0u;
    SET_GPR_U32(ctx, 31, 0x7822D8u);
    ctx->pc = 0x7822D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7822D0u;
    // 0x7822d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783470u, 0x7822D0u, 0x7822D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7822D8u;
label_7822d8:
    // 0x7822d8: 0xc1e0ece  jal         func_783B38
    ctx->pc = 0x7822D8u;
    SET_GPR_U32(ctx, 31, 0x7822E0u);
    ctx->pc = 0x7822DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7822D8u;
    // 0x7822dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783B38u, 0x7822D8u, 0x7822E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7822E0u;
label_7822e0:
    // 0x7822e0: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x7822e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7822e4: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7822E4u;
    {
        const bool branch_taken_0x7822e4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7822E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7822E4u;
        // 0x7822e8: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7822e4) {
            ctx->pc = 0x7822FCu;
            goto label_7822fc;
        }
    }
    ctx->pc = 0x7822ECu;
    // 0x7822ec: 0xc1e08e4  jal         func_782390
    ctx->pc = 0x7822ECu;
    SET_GPR_U32(ctx, 31, 0x7822F4u);
    ctx->pc = 0x7822F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7822ECu;
    // 0x7822f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782390u, 0x7822ECu, 0x7822F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7822F4u;
label_7822f4:
    // 0x7822f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7822F4u;
    {
        const bool branch_taken_0x7822f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7822F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7822F4u;
        // 0x7822f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7822f4) {
            ctx->pc = 0x782318u;
            goto label_782318;
        }
    }
    ctx->pc = 0x7822FCu;
label_7822fc:
    // 0x7822fc: 0x10207a  dsrl        $a0, $s0, 1
    ctx->pc = 0x7822fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) >> 1);
    // 0x782300: 0xc1e08e4  jal         func_782390
    ctx->pc = 0x782300u;
    SET_GPR_U32(ctx, 31, 0x782308u);
    ctx->pc = 0x782304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x782300u;
    // 0x782304: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782390u, 0x782300u, 0x782308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782308u;
label_782308:
    // 0x782308: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x782308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78230c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x78230Cu;
    SET_GPR_U32(ctx, 31, 0x782314u);
    ctx->pc = 0x782310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78230Cu;
    // 0x782310: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x78230Cu, 0x782314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782314u;
label_782314:
    // 0x782314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x782314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_782318:
    // 0x782318: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x782318u;
    SET_GPR_U32(ctx, 31, 0x782320u);
    ctx->pc = 0x78231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x782318u;
    // 0x78231c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x782318u, 0x782320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782320u;
label_782320:
    // 0x782320: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x782320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782324: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x782324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x782328: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x782328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78232c: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x78232Cu;
    SET_GPR_U32(ctx, 31, 0x782334u);
    ctx->pc = 0x782330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78232Cu;
    // 0x782330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x78232Cu, 0x782334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782334u;
label_782334:
    // 0x782334: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x782334u;
    {
        const bool branch_taken_0x782334 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x782338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782334u;
        // 0x782338: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782334) {
            ctx->pc = 0x78235Cu;
            goto label_78235c;
        }
    }
    ctx->pc = 0x78233Cu;
    // 0x78233c: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x78233Cu;
    SET_GPR_U32(ctx, 31, 0x782344u);
    ctx->pc = 0x782340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78233Cu;
    // 0x782340: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x78233Cu, 0x782344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782344u;
label_782344:
    // 0x782344: 0xc1e0ece  jal         func_783B38
    ctx->pc = 0x782344u;
    SET_GPR_U32(ctx, 31, 0x78234Cu);
    ctx->pc = 0x782348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x782344u;
    // 0x782348: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783B38u, 0x782344u, 0x78234Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78234Cu;
label_78234c:
    // 0x78234c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x78234cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x782350: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x782350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x782354: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x782354u;
    {
        const bool branch_taken_0x782354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x782358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782354u;
        // 0x782358: 0x202802f  dsubu       $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) - GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x782354) {
            ctx->pc = 0x782370u;
            goto label_782370;
        }
    }
    ctx->pc = 0x78235Cu;
label_78235c:
    // 0x78235c: 0xc1e0ece  jal         func_783B38
    ctx->pc = 0x78235Cu;
    SET_GPR_U32(ctx, 31, 0x782364u);
    ctx->pc = 0x782360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78235Cu;
    // 0x782360: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783B38u, 0x78235Cu, 0x782364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x782364u;
label_782364:
    // 0x782364: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x782364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x782368: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x782368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x78236c: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x78236cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_782370:
    // 0x782370: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x782370u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_782374:
    // 0x782374: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x782374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x782378: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x782378u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78237c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x78237cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x782380: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x782380u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x782384: 0x3e00008  jr          $ra
    ctx->pc = 0x782384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x782388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782384u;
        // 0x782388: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78238Cu;
    // 0x78238c: 0x0  nop
    ctx->pc = 0x78238cu;
    // NOP
}
