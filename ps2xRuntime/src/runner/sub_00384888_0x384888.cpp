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

// Function: sub_00384888
// Address: 0x384888 - 0x3849e0
void sub_00384888_0x384888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00384888_0x384888");
#endif

    switch (ctx->pc) {
        case 0x384888u: goto label_384888;
        case 0x38488cu: goto label_38488c;
        case 0x384890u: goto label_384890;
        case 0x384894u: goto label_384894;
        case 0x384898u: goto label_384898;
        case 0x38489cu: goto label_38489c;
        case 0x3848a0u: goto label_3848a0;
        case 0x3848a4u: goto label_3848a4;
        case 0x3848a8u: goto label_3848a8;
        case 0x3848acu: goto label_3848ac;
        case 0x3848b0u: goto label_3848b0;
        case 0x3848b4u: goto label_3848b4;
        case 0x3848b8u: goto label_3848b8;
        case 0x3848bcu: goto label_3848bc;
        case 0x3848c0u: goto label_3848c0;
        case 0x3848c4u: goto label_3848c4;
        case 0x3848c8u: goto label_3848c8;
        case 0x3848ccu: goto label_3848cc;
        case 0x3848d0u: goto label_3848d0;
        case 0x3848d4u: goto label_3848d4;
        case 0x3848d8u: goto label_3848d8;
        case 0x3848dcu: goto label_3848dc;
        case 0x3848e0u: goto label_3848e0;
        case 0x3848e4u: goto label_3848e4;
        case 0x3848e8u: goto label_3848e8;
        case 0x3848ecu: goto label_3848ec;
        case 0x3848f0u: goto label_3848f0;
        case 0x3848f4u: goto label_3848f4;
        case 0x3848f8u: goto label_3848f8;
        case 0x3848fcu: goto label_3848fc;
        case 0x384900u: goto label_384900;
        case 0x384904u: goto label_384904;
        case 0x384908u: goto label_384908;
        case 0x38490cu: goto label_38490c;
        case 0x384910u: goto label_384910;
        case 0x384914u: goto label_384914;
        case 0x384918u: goto label_384918;
        case 0x38491cu: goto label_38491c;
        case 0x384920u: goto label_384920;
        case 0x384924u: goto label_384924;
        case 0x384928u: goto label_384928;
        case 0x38492cu: goto label_38492c;
        case 0x384930u: goto label_384930;
        case 0x384934u: goto label_384934;
        case 0x384938u: goto label_384938;
        case 0x38493cu: goto label_38493c;
        case 0x384940u: goto label_384940;
        case 0x384944u: goto label_384944;
        case 0x384948u: goto label_384948;
        case 0x38494cu: goto label_38494c;
        case 0x384950u: goto label_384950;
        case 0x384954u: goto label_384954;
        case 0x384958u: goto label_384958;
        case 0x38495cu: goto label_38495c;
        case 0x384960u: goto label_384960;
        case 0x384964u: goto label_384964;
        case 0x384968u: goto label_384968;
        case 0x38496cu: goto label_38496c;
        case 0x384970u: goto label_384970;
        case 0x384974u: goto label_384974;
        case 0x384978u: goto label_384978;
        case 0x38497cu: goto label_38497c;
        case 0x384980u: goto label_384980;
        case 0x384984u: goto label_384984;
        case 0x384988u: goto label_384988;
        case 0x38498cu: goto label_38498c;
        case 0x384990u: goto label_384990;
        case 0x384994u: goto label_384994;
        case 0x384998u: goto label_384998;
        case 0x38499cu: goto label_38499c;
        case 0x3849a0u: goto label_3849a0;
        case 0x3849a4u: goto label_3849a4;
        case 0x3849a8u: goto label_3849a8;
        case 0x3849acu: goto label_3849ac;
        case 0x3849b0u: goto label_3849b0;
        case 0x3849b4u: goto label_3849b4;
        case 0x3849b8u: goto label_3849b8;
        case 0x3849bcu: goto label_3849bc;
        case 0x3849c0u: goto label_3849c0;
        case 0x3849c4u: goto label_3849c4;
        case 0x3849c8u: goto label_3849c8;
        case 0x3849ccu: goto label_3849cc;
        case 0x3849d0u: goto label_3849d0;
        case 0x3849d4u: goto label_3849d4;
        case 0x3849d8u: goto label_3849d8;
        case 0x3849dcu: goto label_3849dc;
        default: break;
    }

    ctx->pc = 0x384888u;

label_384888:
    // 0x384888: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38488c:
    // 0x38488c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38488cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_384890:
    // 0x384890: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384894:
    // 0x384894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384898:
    // 0x384898: 0xc117230  jal         func_45C8C0
label_38489c:
    if (ctx->pc == 0x38489Cu) {
        ctx->pc = 0x38489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384898u;
        // 0x38489c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3848A0u;
        goto label_3848a0;
    }
    ctx->pc = 0x384898u;
    SET_GPR_U32(ctx, 31, 0x3848A0u);
    ctx->pc = 0x38489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384898u;
    // 0x38489c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x384898u, 0x3848A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3848A0u;
label_3848a0:
    // 0x3848a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3848a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3848a4:
    // 0x3848a4: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3848a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3848a8:
    // 0x3848a8: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
label_3848ac:
    if (ctx->pc == 0x3848ACu) {
        ctx->pc = 0x3848ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848A8u;
        // 0x3848ac: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3848B0u;
        goto label_3848b0;
    }
    ctx->pc = 0x3848A8u;
    {
        const bool branch_taken_0x3848a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3848a8) {
            ctx->pc = 0x3848ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3848A8u;
            // 0x3848ac: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x384938u;
            goto label_384938;
        }
    }
    ctx->pc = 0x3848B0u;
label_3848b0:
    // 0x3848b0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3848b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3848b4:
    // 0x3848b4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3848b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3848b8:
    // 0x3848b8: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3848b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3848bc:
    // 0x3848bc: 0x40f809  jalr        $v0
label_3848c0:
    if (ctx->pc == 0x3848C0u) {
        ctx->pc = 0x3848C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848BCu;
        // 0x3848c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3848C4u;
        goto label_3848c4;
    }
    ctx->pc = 0x3848BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3848C4u);
        ctx->pc = 0x3848C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848BCu;
        // 0x3848c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3848BCu, 0x3848C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3848C4u;
label_3848c4:
    // 0x3848c4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_3848c8:
    if (ctx->pc == 0x3848C8u) {
        ctx->pc = 0x3848C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848C4u;
        // 0x3848c8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3848CCu;
        goto label_3848cc;
    }
    ctx->pc = 0x3848C4u;
    {
        const bool branch_taken_0x3848c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3848C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848C4u;
        // 0x3848c8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3848c4) {
            ctx->pc = 0x384938u;
            goto label_384938;
        }
    }
    ctx->pc = 0x3848CCu;
label_3848cc:
    // 0x3848cc: 0xc115ad6  jal         func_456B58
label_3848d0:
    if (ctx->pc == 0x3848D0u) {
        ctx->pc = 0x3848D4u;
        goto label_3848d4;
    }
    ctx->pc = 0x3848CCu;
    SET_GPR_U32(ctx, 31, 0x3848D4u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3848CCu, 0x3848D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3848D4u;
label_3848d4:
    // 0x3848d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3848d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3848d8:
    // 0x3848d8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3848d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3848dc:
    // 0x3848dc: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3848dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3848e0:
    // 0x3848e0: 0xa0f809  jalr        $a1
label_3848e4:
    if (ctx->pc == 0x3848E4u) {
        ctx->pc = 0x3848E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848E0u;
        // 0x3848e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3848E8u;
        goto label_3848e8;
    }
    ctx->pc = 0x3848E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3848E8u);
        ctx->pc = 0x3848E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848E0u;
        // 0x3848e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3848E0u, 0x3848E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3848E8u;
label_3848e8:
    // 0x3848e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3848e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3848ec:
    // 0x3848ec: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3848ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3848f0:
    // 0x3848f0: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x3848f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3848f4:
    // 0x3848f4: 0xa0f809  jalr        $a1
label_3848f8:
    if (ctx->pc == 0x3848F8u) {
        ctx->pc = 0x3848F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848F4u;
        // 0x3848f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3848FCu;
        goto label_3848fc;
    }
    ctx->pc = 0x3848F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3848FCu);
        ctx->pc = 0x3848F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3848F4u;
        // 0x3848f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3848F4u, 0x3848FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3848FCu;
label_3848fc:
    // 0x3848fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3848fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384900:
    // 0x384900: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_384904:
    if (ctx->pc == 0x384904u) {
        ctx->pc = 0x384904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384900u;
        // 0x384904: 0x26250028  addiu       $a1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384908u;
        goto label_384908;
    }
    ctx->pc = 0x384900u;
    {
        const bool branch_taken_0x384900 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x384904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384900u;
        // 0x384904: 0x26250028  addiu       $a1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384900) {
            ctx->pc = 0x384934u;
            goto label_384934;
        }
    }
    ctx->pc = 0x384908u;
label_384908:
    // 0x384908: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x384908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38490c:
    // 0x38490c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x38490cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_384910:
    // 0x384910: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x384910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_384914:
    // 0x384914: 0x40f809  jalr        $v0
label_384918:
    if (ctx->pc == 0x384918u) {
        ctx->pc = 0x384918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384914u;
        // 0x384918: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38491Cu;
        goto label_38491c;
    }
    ctx->pc = 0x384914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38491Cu);
        ctx->pc = 0x384918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384914u;
        // 0x384918: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384914u, 0x38491Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38491Cu;
label_38491c:
    // 0x38491c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38491cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384920:
    // 0x384920: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x384920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_384924:
    // 0x384924: 0xc115d5a  jal         func_457568
label_384928:
    if (ctx->pc == 0x384928u) {
        ctx->pc = 0x384928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384924u;
        // 0x384928: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38492Cu;
        goto label_38492c;
    }
    ctx->pc = 0x384924u;
    SET_GPR_U32(ctx, 31, 0x38492Cu);
    ctx->pc = 0x384928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384924u;
    // 0x384928: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384924u, 0x38492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38492Cu;
label_38492c:
    // 0x38492c: 0x10000007  b           . + 4 + (0x7 << 2)
label_384930:
    if (ctx->pc == 0x384930u) {
        ctx->pc = 0x384930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38492Cu;
        // 0x384930: 0xae300048  sw          $s0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384934u;
        goto label_384934;
    }
    ctx->pc = 0x38492Cu;
    {
        const bool branch_taken_0x38492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38492Cu;
        // 0x384930: 0xae300048  sw          $s0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38492c) {
            ctx->pc = 0x38494Cu;
            goto label_38494c;
        }
    }
    ctx->pc = 0x384934u;
label_384934:
    // 0x384934: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384938:
    // 0x384938: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38493c:
    // 0x38493c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38493cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_384940:
    // 0x384940: 0x24a504e8  addiu       $a1, $a1, 0x4E8
    ctx->pc = 0x384940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1256));
label_384944:
    // 0x384944: 0xc0e3cea  jal         func_38F3A8
label_384948:
    if (ctx->pc == 0x384948u) {
        ctx->pc = 0x384948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384944u;
        // 0x384948: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38494Cu;
        goto label_38494c;
    }
    ctx->pc = 0x384944u;
    SET_GPR_U32(ctx, 31, 0x38494Cu);
    ctx->pc = 0x384948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384944u;
    // 0x384948: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384944u, 0x38494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38494Cu;
label_38494c:
    // 0x38494c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38494cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384950:
    // 0x384950: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384954:
    // 0x384954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384958:
    // 0x384958: 0x3e00008  jr          $ra
label_38495c:
    if (ctx->pc == 0x38495Cu) {
        ctx->pc = 0x38495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384958u;
        // 0x38495c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384960u;
        goto label_384960;
    }
    ctx->pc = 0x384958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384958u;
        // 0x38495c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384960u;
label_384960:
    // 0x384960: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_384964:
    // 0x384964: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384968:
    // 0x384968: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38496c:
    // 0x38496c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38496cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_384970:
    // 0x384970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384974:
    // 0x384974: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x384974u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384978:
    // 0x384978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x384978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38497c:
    // 0x38497c: 0xc115d5a  jal         func_457568
label_384980:
    if (ctx->pc == 0x384980u) {
        ctx->pc = 0x384980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38497Cu;
        // 0x384980: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384984u;
        goto label_384984;
    }
    ctx->pc = 0x38497Cu;
    SET_GPR_U32(ctx, 31, 0x384984u);
    ctx->pc = 0x384980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38497Cu;
    // 0x384980: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38497Cu, 0x384984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384984u;
label_384984:
    // 0x384984: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x384984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_384988:
    // 0x384988: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_38498c:
    if (ctx->pc == 0x38498Cu) {
        ctx->pc = 0x38498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384988u;
        // 0x38498c: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384990u;
        goto label_384990;
    }
    ctx->pc = 0x384988u;
    {
        const bool branch_taken_0x384988 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384988u;
        // 0x38498c: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384988) {
            ctx->pc = 0x3849B0u;
            goto label_3849b0;
        }
    }
    ctx->pc = 0x384990u;
label_384990:
    // 0x384990: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384994:
    // 0x384994: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384994u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384998:
    // 0x384998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x384998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38499c:
    // 0x38499c: 0x24a504e8  addiu       $a1, $a1, 0x4E8
    ctx->pc = 0x38499cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1256));
label_3849a0:
    // 0x3849a0: 0xc0e3cea  jal         func_38F3A8
label_3849a4:
    if (ctx->pc == 0x3849A4u) {
        ctx->pc = 0x3849A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849A0u;
        // 0x3849a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3849A8u;
        goto label_3849a8;
    }
    ctx->pc = 0x3849A0u;
    SET_GPR_U32(ctx, 31, 0x3849A8u);
    ctx->pc = 0x3849A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3849A0u;
    // 0x3849a4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3849A0u, 0x3849A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3849A8u;
label_3849a8:
    // 0x3849a8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3849ac:
    if (ctx->pc == 0x3849ACu) {
        ctx->pc = 0x3849ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849A8u;
        // 0x3849ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3849B0u;
        goto label_3849b0;
    }
    ctx->pc = 0x3849A8u;
    {
        const bool branch_taken_0x3849a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3849ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849A8u;
        // 0x3849ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3849a8) {
            ctx->pc = 0x3849CCu;
            goto label_3849cc;
        }
    }
    ctx->pc = 0x3849B0u;
label_3849b0:
    // 0x3849b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3849b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3849b4:
    // 0x3849b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3849b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3849b8:
    // 0x3849b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3849b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3849bc:
    // 0x3849bc: 0x24a50500  addiu       $a1, $a1, 0x500
    ctx->pc = 0x3849bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1280));
label_3849c0:
    // 0x3849c0: 0xc0e3cea  jal         func_38F3A8
label_3849c4:
    if (ctx->pc == 0x3849C4u) {
        ctx->pc = 0x3849C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849C0u;
        // 0x3849c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3849C8u;
        goto label_3849c8;
    }
    ctx->pc = 0x3849C0u;
    SET_GPR_U32(ctx, 31, 0x3849C8u);
    ctx->pc = 0x3849C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3849C0u;
    // 0x3849c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3849C0u, 0x3849C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3849C8u;
label_3849c8:
    // 0x3849c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3849c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3849cc:
    // 0x3849cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3849ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3849d0:
    // 0x3849d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3849d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3849d4:
    // 0x3849d4: 0x3e00008  jr          $ra
label_3849d8:
    if (ctx->pc == 0x3849D8u) {
        ctx->pc = 0x3849D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849D4u;
        // 0x3849d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3849DCu;
        goto label_3849dc;
    }
    ctx->pc = 0x3849D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3849D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3849D4u;
        // 0x3849d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3849D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3849DCu;
label_3849dc:
    // 0x3849dc: 0x0  nop
    ctx->pc = 0x3849dcu;
    // NOP
}
