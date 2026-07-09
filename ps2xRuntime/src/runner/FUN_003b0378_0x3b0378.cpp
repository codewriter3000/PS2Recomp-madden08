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

// Function: FUN_003b0378
// Address: 0x3b0378 - 0x3b0420
void FUN_003b0378_0x3b0378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0378_0x3b0378");
#endif

    switch (ctx->pc) {
        case 0x3b0378u: goto label_3b0378;
        case 0x3b037cu: goto label_3b037c;
        case 0x3b0380u: goto label_3b0380;
        case 0x3b0384u: goto label_3b0384;
        case 0x3b0388u: goto label_3b0388;
        case 0x3b038cu: goto label_3b038c;
        case 0x3b0390u: goto label_3b0390;
        case 0x3b0394u: goto label_3b0394;
        case 0x3b0398u: goto label_3b0398;
        case 0x3b039cu: goto label_3b039c;
        case 0x3b03a0u: goto label_3b03a0;
        case 0x3b03a4u: goto label_3b03a4;
        case 0x3b03a8u: goto label_3b03a8;
        case 0x3b03acu: goto label_3b03ac;
        case 0x3b03b0u: goto label_3b03b0;
        case 0x3b03b4u: goto label_3b03b4;
        case 0x3b03b8u: goto label_3b03b8;
        case 0x3b03bcu: goto label_3b03bc;
        case 0x3b03c0u: goto label_3b03c0;
        case 0x3b03c4u: goto label_3b03c4;
        case 0x3b03c8u: goto label_3b03c8;
        case 0x3b03ccu: goto label_3b03cc;
        case 0x3b03d0u: goto label_3b03d0;
        case 0x3b03d4u: goto label_3b03d4;
        case 0x3b03d8u: goto label_3b03d8;
        case 0x3b03dcu: goto label_3b03dc;
        case 0x3b03e0u: goto label_3b03e0;
        case 0x3b03e4u: goto label_3b03e4;
        case 0x3b03e8u: goto label_3b03e8;
        case 0x3b03ecu: goto label_3b03ec;
        case 0x3b03f0u: goto label_3b03f0;
        case 0x3b03f4u: goto label_3b03f4;
        case 0x3b03f8u: goto label_3b03f8;
        case 0x3b03fcu: goto label_3b03fc;
        case 0x3b0400u: goto label_3b0400;
        case 0x3b0404u: goto label_3b0404;
        case 0x3b0408u: goto label_3b0408;
        case 0x3b040cu: goto label_3b040c;
        case 0x3b0410u: goto label_3b0410;
        case 0x3b0414u: goto label_3b0414;
        case 0x3b0418u: goto label_3b0418;
        case 0x3b041cu: goto label_3b041c;
        default: break;
    }

    ctx->pc = 0x3b0378u;

label_3b0378:
    // 0x3b0378: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b0378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b037c:
    // 0x3b037c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b0380:
    // 0x3b0380: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b0380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b0384:
    // 0x3b0384: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3b0384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b0388:
    // 0x3b0388: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b0388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b038c:
    // 0x3b038c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b038cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b0390:
    // 0x3b0390: 0xc117a02  jal         func_45E808
label_3b0394:
    if (ctx->pc == 0x3B0394u) {
        ctx->pc = 0x3B0394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0390u;
        // 0x3b0394: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0398u;
        goto label_3b0398;
    }
    ctx->pc = 0x3B0390u;
    SET_GPR_U32(ctx, 31, 0x3B0398u);
    ctx->pc = 0x3B0394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0390u;
    // 0x3b0394: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B0390u, 0x3B0398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0398u;
label_3b0398:
    // 0x3b0398: 0xc117170  jal         func_45C5C0
label_3b039c:
    if (ctx->pc == 0x3B039Cu) {
        ctx->pc = 0x3B039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0398u;
        // 0x3b039c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B03A0u;
        goto label_3b03a0;
    }
    ctx->pc = 0x3B0398u;
    SET_GPR_U32(ctx, 31, 0x3B03A0u);
    ctx->pc = 0x3B039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0398u;
    // 0x3b039c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B0398u, 0x3B03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B03A0u;
label_3b03a0:
    // 0x3b03a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b03a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b03a4:
    // 0x3b03a4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3b03a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3b03a8:
    // 0x3b03a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b03a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b03ac:
    // 0x3b03ac: 0xc115ce6  jal         func_457398
label_3b03b0:
    if (ctx->pc == 0x3B03B0u) {
        ctx->pc = 0x3B03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B03ACu;
        // 0x3b03b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B03B4u;
        goto label_3b03b4;
    }
    ctx->pc = 0x3B03ACu;
    SET_GPR_U32(ctx, 31, 0x3B03B4u);
    ctx->pc = 0x3B03B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B03ACu;
    // 0x3b03b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B03ACu, 0x3B03B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B03B4u;
label_3b03b4:
    // 0x3b03b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3b03b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b03b8:
    // 0x3b03b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b03b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b03bc:
    // 0x3b03bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b03bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b03c0:
    // 0x3b03c0: 0xc0ebd08  jal         func_3AF420
label_3b03c4:
    if (ctx->pc == 0x3B03C4u) {
        ctx->pc = 0x3B03C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B03C0u;
        // 0x3b03c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B03C8u;
        goto label_3b03c8;
    }
    ctx->pc = 0x3B03C0u;
    SET_GPR_U32(ctx, 31, 0x3B03C8u);
    ctx->pc = 0x3B03C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B03C0u;
    // 0x3b03c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AF420u, 0x3B03C0u, 0x3B03C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B03C8u;
label_3b03c8:
    // 0x3b03c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b03c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b03cc:
    // 0x3b03cc: 0xc117a4c  jal         func_45E930
label_3b03d0:
    if (ctx->pc == 0x3B03D0u) {
        ctx->pc = 0x3B03D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B03CCu;
        // 0x3b03d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B03D4u;
        goto label_3b03d4;
    }
    ctx->pc = 0x3B03CCu;
    SET_GPR_U32(ctx, 31, 0x3B03D4u);
    ctx->pc = 0x3B03D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B03CCu;
    // 0x3b03d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B03CCu, 0x3B03D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B03D4u;
label_3b03d4:
    // 0x3b03d4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b03d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b03d8:
    // 0x3b03d8: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3b03d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3b03dc:
    // 0x3b03dc: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3b03dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3b03e0:
    // 0x3b03e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b03e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b03e4:
    // 0x3b03e4: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x3b03e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b03e8:
    // 0x3b03e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b03e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b03ec:
    // 0x3b03ec: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3b03ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3b03f0:
    // 0x3b03f0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3b03f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b03f4:
    // 0x3b03f4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3b03f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b03f8:
    // 0x3b03f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b03f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b03fc:
    // 0x3b03fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3b03fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0400:
    // 0x3b0400: 0x40f809  jalr        $v0
label_3b0404:
    if (ctx->pc == 0x3B0404u) {
        ctx->pc = 0x3B0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0400u;
        // 0x3b0404: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0408u;
        goto label_3b0408;
    }
    ctx->pc = 0x3B0400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0408u);
        ctx->pc = 0x3B0404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0400u;
        // 0x3b0404: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0400u, 0x3B0408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0408u;
label_3b0408:
    // 0x3b0408: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b0408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b040c:
    // 0x3b040c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b040cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0410:
    // 0x3b0410: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b0410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0414:
    // 0x3b0414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0418:
    // 0x3b0418: 0x3e00008  jr          $ra
label_3b041c:
    if (ctx->pc == 0x3B041Cu) {
        ctx->pc = 0x3B041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0418u;
        // 0x3b041c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0420u;
        goto label_fallthrough_0x3b0418;
    }
    ctx->pc = 0x3B0418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B041Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0418u;
        // 0x3b041c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0418:
    ctx->pc = 0x3B0420u;
}
