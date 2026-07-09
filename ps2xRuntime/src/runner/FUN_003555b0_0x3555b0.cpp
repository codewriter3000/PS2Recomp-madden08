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

// Function: FUN_003555b0
// Address: 0x3555b0 - 0x35565c
void FUN_003555b0_0x3555b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003555b0_0x3555b0");
#endif

    switch (ctx->pc) {
        case 0x3555b0u: goto label_3555b0;
        case 0x3555b4u: goto label_3555b4;
        case 0x3555b8u: goto label_3555b8;
        case 0x3555bcu: goto label_3555bc;
        case 0x3555c0u: goto label_3555c0;
        case 0x3555c4u: goto label_3555c4;
        case 0x3555c8u: goto label_3555c8;
        case 0x3555ccu: goto label_3555cc;
        case 0x3555d0u: goto label_3555d0;
        case 0x3555d4u: goto label_3555d4;
        case 0x3555d8u: goto label_3555d8;
        case 0x3555dcu: goto label_3555dc;
        case 0x3555e0u: goto label_3555e0;
        case 0x3555e4u: goto label_3555e4;
        case 0x3555e8u: goto label_3555e8;
        case 0x3555ecu: goto label_3555ec;
        case 0x3555f0u: goto label_3555f0;
        case 0x3555f4u: goto label_3555f4;
        case 0x3555f8u: goto label_3555f8;
        case 0x3555fcu: goto label_3555fc;
        case 0x355600u: goto label_355600;
        case 0x355604u: goto label_355604;
        case 0x355608u: goto label_355608;
        case 0x35560cu: goto label_35560c;
        case 0x355610u: goto label_355610;
        case 0x355614u: goto label_355614;
        case 0x355618u: goto label_355618;
        case 0x35561cu: goto label_35561c;
        case 0x355620u: goto label_355620;
        case 0x355624u: goto label_355624;
        case 0x355628u: goto label_355628;
        case 0x35562cu: goto label_35562c;
        case 0x355630u: goto label_355630;
        case 0x355634u: goto label_355634;
        case 0x355638u: goto label_355638;
        case 0x35563cu: goto label_35563c;
        case 0x355640u: goto label_355640;
        case 0x355644u: goto label_355644;
        case 0x355648u: goto label_355648;
        case 0x35564cu: goto label_35564c;
        case 0x355650u: goto label_355650;
        case 0x355654u: goto label_355654;
        case 0x355658u: goto label_355658;
        default: break;
    }

    ctx->pc = 0x3555b0u;

label_3555b0:
    // 0x3555b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3555b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3555b4:
    // 0x3555b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3555b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3555b8:
    // 0x3555b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3555b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3555bc:
    // 0x3555bc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3555bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3555c0:
    // 0x3555c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3555c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3555c4:
    // 0x3555c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3555c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3555c8:
    // 0x3555c8: 0x8f9020f0  lw          $s0, 0x20F0($gp)
    ctx->pc = 0x3555c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3555cc:
    // 0x3555cc: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x3555ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
label_3555d0:
    // 0x3555d0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3555d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3555d4:
    // 0x3555d4: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x3555d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_3555d8:
    // 0x3555d8: 0xc0d30c2  jal         func_34C308
label_3555dc:
    if (ctx->pc == 0x3555DCu) {
        ctx->pc = 0x3555DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555D8u;
        // 0x3555dc: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3555E0u;
        goto label_3555e0;
    }
    ctx->pc = 0x3555D8u;
    SET_GPR_U32(ctx, 31, 0x3555E0u);
    ctx->pc = 0x3555DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3555D8u;
    // 0x3555dc: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C308u, 0x3555D8u, 0x3555E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3555E0u;
label_3555e0:
    // 0x3555e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3555e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3555e4:
    // 0x3555e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3555e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3555e8:
    // 0x3555e8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3555e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3555ec:
    // 0x3555ec: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3555ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3555f0:
    // 0x3555f0: 0x40f809  jalr        $v0
label_3555f4:
    if (ctx->pc == 0x3555F4u) {
        ctx->pc = 0x3555F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555F0u;
        // 0x3555f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3555F8u;
        goto label_3555f8;
    }
    ctx->pc = 0x3555F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3555F8u);
        ctx->pc = 0x3555F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555F0u;
        // 0x3555f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3555F0u, 0x3555F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3555F8u;
label_3555f8:
    // 0x3555f8: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x3555f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3555fc:
    // 0x3555fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3555fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355600:
    // 0x355600: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x355600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355604:
    // 0x355604: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x355604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_355608:
    // 0x355608: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35560c:
    // 0x35560c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35560cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355610:
    // 0x355610: 0x60f809  jalr        $v1
label_355614:
    if (ctx->pc == 0x355614u) {
        ctx->pc = 0x355614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355610u;
        // 0x355614: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355618u;
        goto label_355618;
    }
    ctx->pc = 0x355610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355618u);
        ctx->pc = 0x355614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355610u;
        // 0x355614: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355610u, 0x355618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355618u;
label_355618:
    // 0x355618: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x355618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35561c:
    // 0x35561c: 0x3c06706c  lui         $a2, 0x706C
    ctx->pc = 0x35561cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28780 << 16));
label_355620:
    // 0x355620: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x355620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_355624:
    // 0x355624: 0x34c66179  ori         $a2, $a2, 0x6179
    ctx->pc = 0x355624u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24953);
label_355628:
    // 0x355628: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x355628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35562c:
    // 0x35562c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x35562cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_355630:
    // 0x355630: 0xc0d5d16  jal         func_357458
label_355634:
    if (ctx->pc == 0x355634u) {
        ctx->pc = 0x355634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355630u;
        // 0x355634: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355638u;
        goto label_355638;
    }
    ctx->pc = 0x355630u;
    SET_GPR_U32(ctx, 31, 0x355638u);
    ctx->pc = 0x355634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355630u;
    // 0x355634: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x355630u, 0x355638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355638u;
label_355638:
    // 0x355638: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x355638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_35563c:
    // 0x35563c: 0xc115d3c  jal         func_4574F0
label_355640:
    if (ctx->pc == 0x355640u) {
        ctx->pc = 0x355640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35563Cu;
        // 0x355640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355644u;
        goto label_355644;
    }
    ctx->pc = 0x35563Cu;
    SET_GPR_U32(ctx, 31, 0x355644u);
    ctx->pc = 0x355640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35563Cu;
    // 0x355640: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35563Cu, 0x355644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355644u;
label_355644:
    // 0x355644: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355648:
    // 0x355648: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35564c:
    // 0x35564c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35564cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355650:
    // 0x355650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355654:
    // 0x355654: 0x3e00008  jr          $ra
label_355658:
    if (ctx->pc == 0x355658u) {
        ctx->pc = 0x355658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355654u;
        // 0x355658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35565Cu;
        goto label_fallthrough_0x355654;
    }
    ctx->pc = 0x355654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355654u;
        // 0x355658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x355654:
    ctx->pc = 0x35565Cu;
}
