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

// Function: FUN_00352670
// Address: 0x352670 - 0x352710
void FUN_00352670_0x352670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352670_0x352670");
#endif

    switch (ctx->pc) {
        case 0x352670u: goto label_352670;
        case 0x352674u: goto label_352674;
        case 0x352678u: goto label_352678;
        case 0x35267cu: goto label_35267c;
        case 0x352680u: goto label_352680;
        case 0x352684u: goto label_352684;
        case 0x352688u: goto label_352688;
        case 0x35268cu: goto label_35268c;
        case 0x352690u: goto label_352690;
        case 0x352694u: goto label_352694;
        case 0x352698u: goto label_352698;
        case 0x35269cu: goto label_35269c;
        case 0x3526a0u: goto label_3526a0;
        case 0x3526a4u: goto label_3526a4;
        case 0x3526a8u: goto label_3526a8;
        case 0x3526acu: goto label_3526ac;
        case 0x3526b0u: goto label_3526b0;
        case 0x3526b4u: goto label_3526b4;
        case 0x3526b8u: goto label_3526b8;
        case 0x3526bcu: goto label_3526bc;
        case 0x3526c0u: goto label_3526c0;
        case 0x3526c4u: goto label_3526c4;
        case 0x3526c8u: goto label_3526c8;
        case 0x3526ccu: goto label_3526cc;
        case 0x3526d0u: goto label_3526d0;
        case 0x3526d4u: goto label_3526d4;
        case 0x3526d8u: goto label_3526d8;
        case 0x3526dcu: goto label_3526dc;
        case 0x3526e0u: goto label_3526e0;
        case 0x3526e4u: goto label_3526e4;
        case 0x3526e8u: goto label_3526e8;
        case 0x3526ecu: goto label_3526ec;
        case 0x3526f0u: goto label_3526f0;
        case 0x3526f4u: goto label_3526f4;
        case 0x3526f8u: goto label_3526f8;
        case 0x3526fcu: goto label_3526fc;
        case 0x352700u: goto label_352700;
        case 0x352704u: goto label_352704;
        case 0x352708u: goto label_352708;
        case 0x35270cu: goto label_35270c;
        default: break;
    }

    ctx->pc = 0x352670u;

label_352670:
    // 0x352670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352674:
    // 0x352674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352678:
    // 0x352678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35267c:
    // 0x35267c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x35267cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352680:
    // 0x352680: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352684:
    // 0x352684: 0x50c0001e  beql        $a2, $zero, . + 4 + (0x1E << 2)
label_352688:
    if (ctx->pc == 0x352688u) {
        ctx->pc = 0x352688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352684u;
        // 0x352688: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35268Cu;
        goto label_35268c;
    }
    ctx->pc = 0x352684u;
    {
        const bool branch_taken_0x352684 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x352684) {
            ctx->pc = 0x352688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352684u;
            // 0x352688: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352700u;
            goto label_352700;
        }
    }
    ctx->pc = 0x35268Cu;
label_35268c:
    // 0x35268c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x35268cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352690:
    // 0x352690: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_352694:
    if (ctx->pc == 0x352694u) {
        ctx->pc = 0x352694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352690u;
        // 0x352694: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352698u;
        goto label_352698;
    }
    ctx->pc = 0x352690u;
    {
        const bool branch_taken_0x352690 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x352694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352690u;
        // 0x352694: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352690) {
            ctx->pc = 0x3526ACu;
            goto label_3526ac;
        }
    }
    ctx->pc = 0x352698u;
label_352698:
    // 0x352698: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_35269c:
    // 0x35269c: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_3526a0:
    if (ctx->pc == 0x3526A0u) {
        ctx->pc = 0x3526A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35269Cu;
        // 0x3526a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526A4u;
        goto label_3526a4;
    }
    ctx->pc = 0x35269Cu;
    {
        const bool branch_taken_0x35269c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3526A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35269Cu;
        // 0x3526a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35269c) {
            ctx->pc = 0x3526CCu;
            goto label_3526cc;
        }
    }
    ctx->pc = 0x3526A4u;
label_3526a4:
    // 0x3526a4: 0x10000011  b           . + 4 + (0x11 << 2)
label_3526a8:
    if (ctx->pc == 0x3526A8u) {
        ctx->pc = 0x3526A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526A4u;
        // 0x3526a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526ACu;
        goto label_3526ac;
    }
    ctx->pc = 0x3526A4u;
    {
        const bool branch_taken_0x3526a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3526A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526A4u;
        // 0x3526a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3526a4) {
            ctx->pc = 0x3526ECu;
            goto label_3526ec;
        }
    }
    ctx->pc = 0x3526ACu;
label_3526ac:
    // 0x3526ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3526acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3526b0:
    // 0x3526b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3526b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3526b4:
    // 0x3526b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3526b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3526b8:
    // 0x3526b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3526b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3526bc:
    // 0x3526bc: 0x60f809  jalr        $v1
label_3526c0:
    if (ctx->pc == 0x3526C0u) {
        ctx->pc = 0x3526C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526BCu;
        // 0x3526c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526C4u;
        goto label_3526c4;
    }
    ctx->pc = 0x3526BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3526C4u);
        ctx->pc = 0x3526C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526BCu;
        // 0x3526c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3526BCu, 0x3526C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3526C4u;
label_3526c4:
    // 0x3526c4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3526c8:
    if (ctx->pc == 0x3526C8u) {
        ctx->pc = 0x3526C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526C4u;
        // 0x3526c8: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526CCu;
        goto label_3526cc;
    }
    ctx->pc = 0x3526C4u;
    {
        const bool branch_taken_0x3526c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3526C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526C4u;
        // 0x3526c8: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3526c4) {
            ctx->pc = 0x3526FCu;
            goto label_3526fc;
        }
    }
    ctx->pc = 0x3526CCu;
label_3526cc:
    // 0x3526cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3526ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3526d0:
    // 0x3526d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3526d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3526d4:
    // 0x3526d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3526d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3526d8:
    // 0x3526d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3526d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3526dc:
    // 0x3526dc: 0x60f809  jalr        $v1
label_3526e0:
    if (ctx->pc == 0x3526E0u) {
        ctx->pc = 0x3526E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526DCu;
        // 0x3526e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526E4u;
        goto label_3526e4;
    }
    ctx->pc = 0x3526DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3526E4u);
        ctx->pc = 0x3526E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526DCu;
        // 0x3526e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3526DCu, 0x3526E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3526E4u;
label_3526e4:
    // 0x3526e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3526e8:
    if (ctx->pc == 0x3526E8u) {
        ctx->pc = 0x3526E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526E4u;
        // 0x3526e8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526ECu;
        goto label_3526ec;
    }
    ctx->pc = 0x3526E4u;
    {
        const bool branch_taken_0x3526e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3526E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526E4u;
        // 0x3526e8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3526e4) {
            ctx->pc = 0x352700u;
            goto label_352700;
        }
    }
    ctx->pc = 0x3526ECu;
label_3526ec:
    // 0x3526ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3526ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3526f0:
    // 0x3526f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3526f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3526f4:
    // 0x3526f4: 0x60f809  jalr        $v1
label_3526f8:
    if (ctx->pc == 0x3526F8u) {
        ctx->pc = 0x3526F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526F4u;
        // 0x3526f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526FCu;
        goto label_3526fc;
    }
    ctx->pc = 0x3526F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3526FCu);
        ctx->pc = 0x3526F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526F4u;
        // 0x3526f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3526F4u, 0x3526FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3526FCu;
label_3526fc:
    // 0x3526fc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3526fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352700:
    // 0x352700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352704:
    // 0x352704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352708:
    // 0x352708: 0x3e00008  jr          $ra
label_35270c:
    if (ctx->pc == 0x35270Cu) {
        ctx->pc = 0x35270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352708u;
        // 0x35270c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352710u;
        goto label_fallthrough_0x352708;
    }
    ctx->pc = 0x352708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352708u;
        // 0x35270c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352708:
    ctx->pc = 0x352710u;
}
