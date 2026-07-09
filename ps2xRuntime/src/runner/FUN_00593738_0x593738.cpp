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

// Function: FUN_00593738
// Address: 0x593738 - 0x59382c
void FUN_00593738_0x593738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593738_0x593738");
#endif

    switch (ctx->pc) {
        case 0x593760u: goto label_593760;
        case 0x59376cu: goto label_59376c;
        case 0x593784u: goto label_593784;
        case 0x593790u: goto label_593790;
        case 0x5937a8u: goto label_5937a8;
        case 0x5937bcu: goto label_5937bc;
        case 0x5937d4u: goto label_5937d4;
        case 0x5937e8u: goto label_5937e8;
        case 0x593800u: goto label_593800;
        case 0x593814u: goto label_593814;
        default: break;
    }

    ctx->pc = 0x593738u;

    // 0x593738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x593738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59373c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x59373cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x593740: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x593740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593744: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x593744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x593748: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x593748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59374c: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x59374cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x593750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x593750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x593754: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x593754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593758: 0xc205f86  jal         func_817E18
    ctx->pc = 0x593758u;
    SET_GPR_U32(ctx, 31, 0x593760u);
    ctx->pc = 0x59375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593758u;
    // 0x59375c: 0x261100e0  addiu       $s1, $s0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x593758u, 0x593760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593760u;
label_593760:
    // 0x593760: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x593760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593764: 0xc205f86  jal         func_817E18
    ctx->pc = 0x593764u;
    SET_GPR_U32(ctx, 31, 0x59376Cu);
    ctx->pc = 0x593768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593764u;
    // 0x593768: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x593764u, 0x59376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59376Cu;
label_59376c:
    // 0x59376c: 0x2e420003  sltiu       $v0, $s2, 0x3
    ctx->pc = 0x59376cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x593770: 0x0  nop
    ctx->pc = 0x593770u;
    // NOP
    // 0x593774: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x593774u;
    {
        const bool branch_taken_0x593774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x593778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593774u;
        // 0x593778: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593774) {
            ctx->pc = 0x593760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_593760;
        }
    }
    ctx->pc = 0x59377Cu;
    // 0x59377c: 0xc205f86  jal         func_817E18
    ctx->pc = 0x59377Cu;
    SET_GPR_U32(ctx, 31, 0x593784u);
    ctx->pc = 0x593780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59377Cu;
    // 0x593780: 0x26040260  addiu       $a0, $s0, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x59377Cu, 0x593784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593784u;
label_593784:
    // 0x593784: 0x260402ec  addiu       $a0, $s0, 0x2EC
    ctx->pc = 0x593784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 748));
    // 0x593788: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x593788u;
    SET_GPR_U32(ctx, 31, 0x593790u);
    ctx->pc = 0x59378Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593788u;
    // 0x59378c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x593788u, 0x593790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593790u;
label_593790:
    // 0x593790: 0x8e0202e0  lw          $v0, 0x2E0($s0)
    ctx->pc = 0x593790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x593794: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x593794u;
    {
        const bool branch_taken_0x593794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x593794) {
            ctx->pc = 0x593798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593794u;
            // 0x593798: 0x8e0202e4  lw          $v0, 0x2E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5937C0u;
            goto label_5937c0;
        }
    }
    ctx->pc = 0x59379Cu;
    // 0x59379c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x59379cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5937a0: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x5937A0u;
    SET_GPR_U32(ctx, 31, 0x5937A8u);
    ctx->pc = 0x5937A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5937A0u;
    // 0x5937a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x5937A0u, 0x5937A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5937A8u;
label_5937a8:
    // 0x5937a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5937A8u;
    {
        const bool branch_taken_0x5937a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5937a8) {
            ctx->pc = 0x5937ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5937A8u;
            // 0x5937ac: 0x8e0202e4  lw          $v0, 0x2E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5937C0u;
            goto label_5937c0;
        }
    }
    ctx->pc = 0x5937B0u;
    // 0x5937b0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5937b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5937b4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5937B4u;
    SET_GPR_U32(ctx, 31, 0x5937BCu);
    ctx->pc = 0x5937B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5937B4u;
    // 0x5937b8: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5937B4u, 0x5937BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5937BCu;
label_5937bc:
    // 0x5937bc: 0x8e0202e4  lw          $v0, 0x2E4($s0)
    ctx->pc = 0x5937bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
label_5937c0:
    // 0x5937c0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5937C0u;
    {
        const bool branch_taken_0x5937c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5937c0) {
            ctx->pc = 0x5937C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5937C0u;
            // 0x5937c4: 0x8e0202e8  lw          $v0, 0x2E8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5937ECu;
            goto label_5937ec;
        }
    }
    ctx->pc = 0x5937C8u;
    // 0x5937c8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5937c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5937cc: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x5937CCu;
    SET_GPR_U32(ctx, 31, 0x5937D4u);
    ctx->pc = 0x5937D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5937CCu;
    // 0x5937d0: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x5937CCu, 0x5937D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5937D4u;
label_5937d4:
    // 0x5937d4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5937D4u;
    {
        const bool branch_taken_0x5937d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5937d4) {
            ctx->pc = 0x5937D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5937D4u;
            // 0x5937d8: 0x8e0202e8  lw          $v0, 0x2E8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5937ECu;
            goto label_5937ec;
        }
    }
    ctx->pc = 0x5937DCu;
    // 0x5937dc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5937dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5937e0: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5937E0u;
    SET_GPR_U32(ctx, 31, 0x5937E8u);
    ctx->pc = 0x5937E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5937E0u;
    // 0x5937e4: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5937E0u, 0x5937E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5937E8u;
label_5937e8:
    // 0x5937e8: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x5937e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
label_5937ec:
    // 0x5937ec: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5937ECu;
    {
        const bool branch_taken_0x5937ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5937ec) {
            ctx->pc = 0x5937F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5937ECu;
            // 0x5937f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593818u;
            goto label_593818;
        }
    }
    ctx->pc = 0x5937F4u;
    // 0x5937f4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5937f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5937f8: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x5937F8u;
    SET_GPR_U32(ctx, 31, 0x593800u);
    ctx->pc = 0x5937FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5937F8u;
    // 0x5937fc: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x5937F8u, 0x593800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593800u;
label_593800:
    // 0x593800: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x593800u;
    {
        const bool branch_taken_0x593800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x593800) {
            ctx->pc = 0x593804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593800u;
            // 0x593804: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593818u;
            goto label_593818;
        }
    }
    ctx->pc = 0x593808u;
    // 0x593808: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x593808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x59380c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59380Cu;
    SET_GPR_U32(ctx, 31, 0x593814u);
    ctx->pc = 0x593810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59380Cu;
    // 0x593810: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59380Cu, 0x593814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593814u;
label_593814:
    // 0x593814: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x593814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_593818:
    // 0x593818: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x593818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59381c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x59381cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x593820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x593820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593824: 0x3e00008  jr          $ra
    ctx->pc = 0x593824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593824u;
        // 0x593828: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59382Cu;
}
