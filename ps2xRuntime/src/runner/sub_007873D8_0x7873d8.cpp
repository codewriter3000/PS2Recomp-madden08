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

// Function: sub_007873D8
// Address: 0x7873d8 - 0x787488
void sub_007873D8_0x7873d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007873D8_0x7873d8");
#endif

    switch (ctx->pc) {
        case 0x7873d8u: goto label_7873d8;
        case 0x7873dcu: goto label_7873dc;
        case 0x7873e0u: goto label_7873e0;
        case 0x7873e4u: goto label_7873e4;
        case 0x7873e8u: goto label_7873e8;
        case 0x7873ecu: goto label_7873ec;
        case 0x7873f0u: goto label_7873f0;
        case 0x7873f4u: goto label_7873f4;
        case 0x7873f8u: goto label_7873f8;
        case 0x7873fcu: goto label_7873fc;
        case 0x787400u: goto label_787400;
        case 0x787404u: goto label_787404;
        case 0x787408u: goto label_787408;
        case 0x78740cu: goto label_78740c;
        case 0x787410u: goto label_787410;
        case 0x787414u: goto label_787414;
        case 0x787418u: goto label_787418;
        case 0x78741cu: goto label_78741c;
        case 0x787420u: goto label_787420;
        case 0x787424u: goto label_787424;
        case 0x787428u: goto label_787428;
        case 0x78742cu: goto label_78742c;
        case 0x787430u: goto label_787430;
        case 0x787434u: goto label_787434;
        case 0x787438u: goto label_787438;
        case 0x78743cu: goto label_78743c;
        case 0x787440u: goto label_787440;
        case 0x787444u: goto label_787444;
        case 0x787448u: goto label_787448;
        case 0x78744cu: goto label_78744c;
        case 0x787450u: goto label_787450;
        case 0x787454u: goto label_787454;
        case 0x787458u: goto label_787458;
        case 0x78745cu: goto label_78745c;
        case 0x787460u: goto label_787460;
        case 0x787464u: goto label_787464;
        case 0x787468u: goto label_787468;
        case 0x78746cu: goto label_78746c;
        case 0x787470u: goto label_787470;
        case 0x787474u: goto label_787474;
        case 0x787478u: goto label_787478;
        case 0x78747cu: goto label_78747c;
        case 0x787480u: goto label_787480;
        case 0x787484u: goto label_787484;
        default: break;
    }

    ctx->pc = 0x7873d8u;

label_7873d8:
    // 0x7873d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7873d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7873dc:
    // 0x7873dc: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x7873dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
label_7873e0:
    // 0x7873e0: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x7873e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_7873e4:
    // 0x7873e4: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x7873e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7873e8:
    // 0x7873e8: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x7873e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_7873ec:
    // 0x7873ec: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7873ecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7873f0:
    // 0x7873f0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x7873f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_7873f4:
    // 0x7873f4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7873f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7873f8:
    // 0x7873f8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x7873f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_7873fc:
    // 0x7873fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7873fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_787400:
    // 0x787400: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x787400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_787404:
    // 0x787404: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x787404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_787408:
    // 0x787408: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_78740c:
    // 0x78740c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x78740cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_787410:
    // 0x787410: 0x80f809  jalr        $a0
label_787414:
    if (ctx->pc == 0x787414u) {
        ctx->pc = 0x787414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787410u;
        // 0x787414: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787418u;
        goto label_787418;
    }
    ctx->pc = 0x787410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x787418u);
        ctx->pc = 0x787414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787410u;
        // 0x787414: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787410u, 0x787418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x787418u;
label_787418:
    // 0x787418: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x787418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78741c:
    // 0x78741c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x78741cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_787420:
    // 0x787420: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x787420u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_787424:
    // 0x787424: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x787424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_787428:
    // 0x787428: 0x280f809  jalr        $s4
label_78742c:
    if (ctx->pc == 0x78742Cu) {
        ctx->pc = 0x78742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787428u;
        // 0x78742c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787430u;
        goto label_787430;
    }
    ctx->pc = 0x787428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x787430u);
        ctx->pc = 0x78742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787428u;
        // 0x78742c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787428u, 0x787430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x787430u;
label_787430:
    // 0x787430: 0x260f809  jalr        $s3
label_787434:
    if (ctx->pc == 0x787434u) {
        ctx->pc = 0x787434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787430u;
        // 0x787434: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787438u;
        goto label_787438;
    }
    ctx->pc = 0x787430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x787438u);
        ctx->pc = 0x787434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787430u;
        // 0x787434: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787430u, 0x787438u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x787438u;
label_787438:
    // 0x787438: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x787438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_78743c:
    // 0x78743c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x78743cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_787440:
    // 0x787440: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x787440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_787444:
    // 0x787444: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x787444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_787448:
    // 0x787448: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x787448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_78744c:
    // 0x78744c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x78744cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_787450:
    // 0x787450: 0x60f809  jalr        $v1
label_787454:
    if (ctx->pc == 0x787454u) {
        ctx->pc = 0x787454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787450u;
        // 0x787454: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787458u;
        goto label_787458;
    }
    ctx->pc = 0x787450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x787458u);
        ctx->pc = 0x787454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787450u;
        // 0x787454: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787450u, 0x787458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x787458u;
label_787458:
    // 0x787458: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x787458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_78745c:
    // 0x78745c: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x78745cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_787460:
    // 0x787460: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x787460u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_787464:
    // 0x787464: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x787464u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_787468:
    // 0x787468: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x787468u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_78746c:
    // 0x78746c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x78746cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_787470:
    // 0x787470: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x787470u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_787474:
    // 0x787474: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x787474u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_787478:
    // 0x787478: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787478u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78747c:
    // 0x78747c: 0x3e00008  jr          $ra
label_787480:
    if (ctx->pc == 0x787480u) {
        ctx->pc = 0x787480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78747Cu;
        // 0x787480: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x787484u;
        goto label_787484;
    }
    ctx->pc = 0x78747Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78747Cu;
        // 0x787480: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78747Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787484u;
label_787484:
    // 0x787484: 0x0  nop
    ctx->pc = 0x787484u;
    // NOP
}
