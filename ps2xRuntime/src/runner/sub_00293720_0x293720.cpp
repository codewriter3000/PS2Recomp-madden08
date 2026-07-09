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

// Function: sub_00293720
// Address: 0x293720 - 0x293820
void sub_00293720_0x293720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293720_0x293720");
#endif

    switch (ctx->pc) {
        case 0x293734u: goto label_293734;
        case 0x293748u: goto label_293748;
        case 0x293798u: goto label_293798;
        case 0x2937c4u: goto label_2937c4;
        case 0x29380cu: goto label_29380c;
        default: break;
    }

    ctx->pc = 0x293720u;

    // 0x293720: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x293720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x293724: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x293724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x293728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x293728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29372c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x29372Cu;
    SET_GPR_U32(ctx, 31, 0x293734u);
    ctx->pc = 0x293730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29372Cu;
    // 0x293730: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x29372Cu, 0x293734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293734u;
label_293734:
    // 0x293734: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x293734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x293738: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x293738u;
    {
        const bool branch_taken_0x293738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x293738) {
            ctx->pc = 0x293754u;
            goto label_293754;
        }
    }
    ctx->pc = 0x293740u;
    // 0x293740: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x293740u;
    SET_GPR_U32(ctx, 31, 0x293748u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x293740u, 0x293748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293748u;
label_293748:
    // 0x293748: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x293748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29374c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x29374Cu;
    {
        const bool branch_taken_0x29374c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x293750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29374Cu;
        // 0x293750: 0x8f83f994  lw          $v1, -0x66C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965652)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29374c) {
            ctx->pc = 0x293764u;
            goto label_293764;
        }
    }
    ctx->pc = 0x293754u;
label_293754:
    // 0x293754: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x293754u;
    {
        const bool branch_taken_0x293754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x293758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293754u;
        // 0x293758: 0x2604ffff  addiu       $a0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293754) {
            ctx->pc = 0x293770u;
            goto label_293770;
        }
    }
    ctx->pc = 0x29375Cu;
    // 0x29375c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x29375Cu;
    {
        const bool branch_taken_0x29375c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29375c) {
            ctx->pc = 0x293804u;
            goto label_293804;
        }
    }
    ctx->pc = 0x293764u;
label_293764:
    // 0x293764: 0x203102b  sltu        $v0, $s0, $v1
    ctx->pc = 0x293764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x293768: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x293768u;
    {
        const bool branch_taken_0x293768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293768u;
        // 0x29376c: 0x8f82f998  lw          $v0, -0x668($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293768) {
            ctx->pc = 0x293778u;
            goto label_293778;
        }
    }
    ctx->pc = 0x293770u;
label_293770:
    // 0x293770: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x293770u;
    {
        const bool branch_taken_0x293770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293770u;
        // 0x293774: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293770) {
            ctx->pc = 0x29380Cu;
            goto label_29380c;
        }
    }
    ctx->pc = 0x293778u;
label_293778:
    // 0x293778: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x293778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29377c: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x29377cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x293780: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x293780u;
    {
        const bool branch_taken_0x293780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x293784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293780u;
        // 0x293784: 0x8f82f99c  lw          $v0, -0x664($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293780) {
            ctx->pc = 0x2937A0u;
            goto label_2937a0;
        }
    }
    ctx->pc = 0x293788u;
    // 0x293788: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x293788u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x29378c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x29378cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x293790: 0xc194668  jal         func_6519A0
    ctx->pc = 0x293790u;
    SET_GPR_U32(ctx, 31, 0x293798u);
    ctx->pc = 0x293794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293790u;
    // 0x293794: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x293790u, 0x293798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293798u;
label_293798:
    // 0x293798: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x293798u;
    {
        const bool branch_taken_0x293798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293798u;
        // 0x29379c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293798) {
            ctx->pc = 0x293810u;
            goto label_293810;
        }
    }
    ctx->pc = 0x2937A0u;
label_2937a0:
    // 0x2937a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2937a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2937a4: 0x204182b  sltu        $v1, $s0, $a0
    ctx->pc = 0x2937a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2937a8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2937A8u;
    {
        const bool branch_taken_0x2937a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2937ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2937A8u;
        // 0x2937ac: 0x9782f998  lhu         $v0, -0x668($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2937a8) {
            ctx->pc = 0x2937CCu;
            goto label_2937cc;
        }
    }
    ctx->pc = 0x2937B0u;
    // 0x2937b0: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x2937b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x2937b4: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x2937b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2937b8: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2937b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2937bc: 0xc1946d2  jal         func_651B48
    ctx->pc = 0x2937BCu;
    SET_GPR_U32(ctx, 31, 0x2937C4u);
    ctx->pc = 0x2937C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2937BCu;
    // 0x2937c0: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B48u, 0x2937BCu, 0x2937C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2937C4u;
label_2937c4:
    // 0x2937c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2937C4u;
    {
        const bool branch_taken_0x2937c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2937C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2937C4u;
        // 0x2937c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2937c4) {
            ctx->pc = 0x293810u;
            goto label_293810;
        }
    }
    ctx->pc = 0x2937CCu;
label_2937cc:
    // 0x2937cc: 0x8f82f9a4  lw          $v0, -0x65C($gp)
    ctx->pc = 0x2937ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x2937d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2937D0u;
    {
        const bool branch_taken_0x2937d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2937D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2937D0u;
        // 0x2937d4: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2937d0) {
            ctx->pc = 0x2937E4u;
            goto label_2937e4;
        }
    }
    ctx->pc = 0x2937D8u;
    // 0x2937d8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2937d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2937dc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2937DCu;
    {
        const bool branch_taken_0x2937dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2937E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2937DCu;
        // 0x2937e0: 0x240203f6  addiu       $v0, $zero, 0x3F6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2937dc) {
            ctx->pc = 0x29380Cu;
            goto label_29380c;
        }
    }
    ctx->pc = 0x2937E4u;
label_2937e4:
    // 0x2937e4: 0x9784f994  lhu         $a0, -0x66C($gp)
    ctx->pc = 0x2937e4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965652)));
    // 0x2937e8: 0x9783f998  lhu         $v1, -0x668($gp)
    ctx->pc = 0x2937e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965656)));
    // 0x2937ec: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x2937ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x2937f0: 0x9785f99c  lhu         $a1, -0x664($gp)
    ctx->pc = 0x2937f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965660)));
    // 0x2937f4: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x2937f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2937f8: 0x9782f9a4  lhu         $v0, -0x65C($gp)
    ctx->pc = 0x2937f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965668)));
    // 0x2937fc: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2937fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x293800: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x293800u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_293804:
    // 0x293804: 0xc194700  jal         func_651C00
    ctx->pc = 0x293804u;
    SET_GPR_U32(ctx, 31, 0x29380Cu);
    ctx->pc = 0x293808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293804u;
    // 0x293808: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x293804u, 0x29380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29380Cu;
label_29380c:
    // 0x29380c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29380cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_293810:
    // 0x293810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x293810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293814: 0x3e00008  jr          $ra
    ctx->pc = 0x293814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293814u;
        // 0x293818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29381Cu;
    // 0x29381c: 0x0  nop
    ctx->pc = 0x29381cu;
    // NOP
}
