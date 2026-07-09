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

// Function: FUN_0033d580
// Address: 0x33d580 - 0x33d638
void FUN_0033d580_0x33d580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d580_0x33d580");
#endif

    switch (ctx->pc) {
        case 0x33d580u: goto label_33d580;
        case 0x33d584u: goto label_33d584;
        case 0x33d588u: goto label_33d588;
        case 0x33d58cu: goto label_33d58c;
        case 0x33d590u: goto label_33d590;
        case 0x33d594u: goto label_33d594;
        case 0x33d598u: goto label_33d598;
        case 0x33d59cu: goto label_33d59c;
        case 0x33d5a0u: goto label_33d5a0;
        case 0x33d5a4u: goto label_33d5a4;
        case 0x33d5a8u: goto label_33d5a8;
        case 0x33d5acu: goto label_33d5ac;
        case 0x33d5b0u: goto label_33d5b0;
        case 0x33d5b4u: goto label_33d5b4;
        case 0x33d5b8u: goto label_33d5b8;
        case 0x33d5bcu: goto label_33d5bc;
        case 0x33d5c0u: goto label_33d5c0;
        case 0x33d5c4u: goto label_33d5c4;
        case 0x33d5c8u: goto label_33d5c8;
        case 0x33d5ccu: goto label_33d5cc;
        case 0x33d5d0u: goto label_33d5d0;
        case 0x33d5d4u: goto label_33d5d4;
        case 0x33d5d8u: goto label_33d5d8;
        case 0x33d5dcu: goto label_33d5dc;
        case 0x33d5e0u: goto label_33d5e0;
        case 0x33d5e4u: goto label_33d5e4;
        case 0x33d5e8u: goto label_33d5e8;
        case 0x33d5ecu: goto label_33d5ec;
        case 0x33d5f0u: goto label_33d5f0;
        case 0x33d5f4u: goto label_33d5f4;
        case 0x33d5f8u: goto label_33d5f8;
        case 0x33d5fcu: goto label_33d5fc;
        case 0x33d600u: goto label_33d600;
        case 0x33d604u: goto label_33d604;
        case 0x33d608u: goto label_33d608;
        case 0x33d60cu: goto label_33d60c;
        case 0x33d610u: goto label_33d610;
        case 0x33d614u: goto label_33d614;
        case 0x33d618u: goto label_33d618;
        case 0x33d61cu: goto label_33d61c;
        case 0x33d620u: goto label_33d620;
        case 0x33d624u: goto label_33d624;
        case 0x33d628u: goto label_33d628;
        case 0x33d62cu: goto label_33d62c;
        case 0x33d630u: goto label_33d630;
        case 0x33d634u: goto label_33d634;
        default: break;
    }

    ctx->pc = 0x33d580u;

label_33d580:
    // 0x33d580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33d580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33d584:
    // 0x33d584: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33d584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33d588:
    // 0x33d588: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33d588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33d58c:
    // 0x33d58c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x33d58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_33d590:
    // 0x33d590: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d590u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d594:
    // 0x33d594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33d594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33d598:
    // 0x33d598: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x33d598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d59c:
    // 0x33d59c: 0x263007ec  addiu       $s0, $s1, 0x7EC
    ctx->pc = 0x33d59cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2028));
label_33d5a0:
    // 0x33d5a0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d5a4:
    // 0x33d5a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d5a8:
    // 0x33d5a8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d5ac:
    // 0x33d5ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d5b0:
    // 0x33d5b0: 0x60f809  jalr        $v1
label_33d5b4:
    if (ctx->pc == 0x33D5B4u) {
        ctx->pc = 0x33D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D5B0u;
        // 0x33d5b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D5B8u;
        goto label_33d5b8;
    }
    ctx->pc = 0x33D5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D5B8u);
        ctx->pc = 0x33D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D5B0u;
        // 0x33d5b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D5B0u, 0x33D5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D5B8u;
label_33d5b8:
    // 0x33d5b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d5bc:
    // 0x33d5bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x33d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d5c0:
    // 0x33d5c0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d5c4:
    // 0x33d5c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d5c8:
    // 0x33d5c8: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d5c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d5cc:
    // 0x33d5cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x33d5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d5d0:
    // 0x33d5d0: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d5d4:
    // 0x33d5d4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d5d8:
    // 0x33d5d8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d5dc:
    // 0x33d5dc: 0xae050020  sw          $a1, 0x20($s0)
    ctx->pc = 0x33d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 5));
label_33d5e0:
    // 0x33d5e0: 0xc0cf69c  jal         func_33DA70
label_33d5e4:
    if (ctx->pc == 0x33D5E4u) {
        ctx->pc = 0x33D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D5E0u;
        // 0x33d5e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D5E8u;
        goto label_33d5e8;
    }
    ctx->pc = 0x33D5E0u;
    SET_GPR_U32(ctx, 31, 0x33D5E8u);
    ctx->pc = 0x33D5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D5E0u;
    // 0x33d5e4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33DA70u, 0x33D5E0u, 0x33D5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D5E8u;
label_33d5e8:
    // 0x33d5e8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x33d5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_33d5ec:
    // 0x33d5ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d5f0:
    // 0x33d5f0: 0x8e2607ec  lw          $a2, 0x7EC($s1)
    ctx->pc = 0x33d5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2028)));
label_33d5f4:
    // 0x33d5f4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d5f8:
    // 0x33d5f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d5f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d5fc:
    // 0x33d5fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d600:
    // 0x33d600: 0x60f809  jalr        $v1
label_33d604:
    if (ctx->pc == 0x33D604u) {
        ctx->pc = 0x33D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D600u;
        // 0x33d604: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D608u;
        goto label_33d608;
    }
    ctx->pc = 0x33D600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D608u);
        ctx->pc = 0x33D604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D600u;
        // 0x33d604: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D600u, 0x33D608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D608u;
label_33d608:
    // 0x33d608: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d60c:
    // 0x33d60c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d610:
    // 0x33d610: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d614:
    // 0x33d614: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d618:
    // 0x33d618: 0x60f809  jalr        $v1
label_33d61c:
    if (ctx->pc == 0x33D61Cu) {
        ctx->pc = 0x33D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D618u;
        // 0x33d61c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D620u;
        goto label_33d620;
    }
    ctx->pc = 0x33D618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D620u);
        ctx->pc = 0x33D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D618u;
        // 0x33d61c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D618u, 0x33D620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D620u;
label_33d620:
    // 0x33d620: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33d620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d624:
    // 0x33d624: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33d624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d628:
    // 0x33d628: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x33d628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33d62c:
    // 0x33d62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33d62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33d630:
    // 0x33d630: 0x3e00008  jr          $ra
label_33d634:
    if (ctx->pc == 0x33D634u) {
        ctx->pc = 0x33D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D630u;
        // 0x33d634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D638u;
        goto label_fallthrough_0x33d630;
    }
    ctx->pc = 0x33D630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D630u;
        // 0x33d634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d630:
    ctx->pc = 0x33D638u;
}
