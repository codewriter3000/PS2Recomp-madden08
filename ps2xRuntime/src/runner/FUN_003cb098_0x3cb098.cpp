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

// Function: FUN_003cb098
// Address: 0x3cb098 - 0x3cb144
void FUN_003cb098_0x3cb098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb098_0x3cb098");
#endif

    switch (ctx->pc) {
        case 0x3cb098u: goto label_3cb098;
        case 0x3cb09cu: goto label_3cb09c;
        case 0x3cb0a0u: goto label_3cb0a0;
        case 0x3cb0a4u: goto label_3cb0a4;
        case 0x3cb0a8u: goto label_3cb0a8;
        case 0x3cb0acu: goto label_3cb0ac;
        case 0x3cb0b0u: goto label_3cb0b0;
        case 0x3cb0b4u: goto label_3cb0b4;
        case 0x3cb0b8u: goto label_3cb0b8;
        case 0x3cb0bcu: goto label_3cb0bc;
        case 0x3cb0c0u: goto label_3cb0c0;
        case 0x3cb0c4u: goto label_3cb0c4;
        case 0x3cb0c8u: goto label_3cb0c8;
        case 0x3cb0ccu: goto label_3cb0cc;
        case 0x3cb0d0u: goto label_3cb0d0;
        case 0x3cb0d4u: goto label_3cb0d4;
        case 0x3cb0d8u: goto label_3cb0d8;
        case 0x3cb0dcu: goto label_3cb0dc;
        case 0x3cb0e0u: goto label_3cb0e0;
        case 0x3cb0e4u: goto label_3cb0e4;
        case 0x3cb0e8u: goto label_3cb0e8;
        case 0x3cb0ecu: goto label_3cb0ec;
        case 0x3cb0f0u: goto label_3cb0f0;
        case 0x3cb0f4u: goto label_3cb0f4;
        case 0x3cb0f8u: goto label_3cb0f8;
        case 0x3cb0fcu: goto label_3cb0fc;
        case 0x3cb100u: goto label_3cb100;
        case 0x3cb104u: goto label_3cb104;
        case 0x3cb108u: goto label_3cb108;
        case 0x3cb10cu: goto label_3cb10c;
        case 0x3cb110u: goto label_3cb110;
        case 0x3cb114u: goto label_3cb114;
        case 0x3cb118u: goto label_3cb118;
        case 0x3cb11cu: goto label_3cb11c;
        case 0x3cb120u: goto label_3cb120;
        case 0x3cb124u: goto label_3cb124;
        case 0x3cb128u: goto label_3cb128;
        case 0x3cb12cu: goto label_3cb12c;
        case 0x3cb130u: goto label_3cb130;
        case 0x3cb134u: goto label_3cb134;
        case 0x3cb138u: goto label_3cb138;
        case 0x3cb13cu: goto label_3cb13c;
        case 0x3cb140u: goto label_3cb140;
        default: break;
    }

    ctx->pc = 0x3cb098u;

label_3cb098:
    // 0x3cb098: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb09c:
    // 0x3cb09c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb0a0:
    // 0x3cb0a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb0a4:
    // 0x3cb0a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb0a8:
    // 0x3cb0a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb0ac:
    // 0x3cb0ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb0b0:
    // 0x3cb0b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb0b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb0b4:
    // 0x3cb0b4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb0b8:
    // 0x3cb0b8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3cb0b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3cb0bc:
    // 0x3cb0bc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3cb0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3cb0c0:
    // 0x3cb0c0: 0x40f809  jalr        $v0
label_3cb0c4:
    if (ctx->pc == 0x3CB0C4u) {
        ctx->pc = 0x3CB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C0u;
        // 0x3cb0c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0C8u;
        goto label_3cb0c8;
    }
    ctx->pc = 0x3CB0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB0C8u);
        ctx->pc = 0x3CB0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C0u;
        // 0x3cb0c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB0C0u, 0x3CB0C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB0C8u;
label_3cb0c8:
    // 0x3cb0c8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_3cb0cc:
    if (ctx->pc == 0x3CB0CCu) {
        ctx->pc = 0x3CB0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C8u;
        // 0x3cb0cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0D0u;
        goto label_3cb0d0;
    }
    ctx->pc = 0x3CB0C8u;
    {
        const bool branch_taken_0x3cb0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0C8u;
        // 0x3cb0cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb0c8) {
            ctx->pc = 0x3CB12Cu;
            goto label_3cb12c;
        }
    }
    ctx->pc = 0x3CB0D0u;
label_3cb0d0:
    // 0x3cb0d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb0d4:
    // 0x3cb0d4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3cb0d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3cb0d8:
    // 0x3cb0d8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3cb0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3cb0dc:
    // 0x3cb0dc: 0x40f809  jalr        $v0
label_3cb0e0:
    if (ctx->pc == 0x3CB0E0u) {
        ctx->pc = 0x3CB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0DCu;
        // 0x3cb0e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0E4u;
        goto label_3cb0e4;
    }
    ctx->pc = 0x3CB0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB0E4u);
        ctx->pc = 0x3CB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0DCu;
        // 0x3cb0e0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB0DCu, 0x3CB0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB0E4u;
label_3cb0e4:
    // 0x3cb0e4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3cb0e8:
    if (ctx->pc == 0x3CB0E8u) {
        ctx->pc = 0x3CB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0E4u;
        // 0x3cb0e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB0ECu;
        goto label_3cb0ec;
    }
    ctx->pc = 0x3CB0E4u;
    {
        const bool branch_taken_0x3cb0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0E4u;
        // 0x3cb0e8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb0e4) {
            ctx->pc = 0x3CB12Cu;
            goto label_3cb12c;
        }
    }
    ctx->pc = 0x3CB0ECu;
label_3cb0ec:
    // 0x3cb0ec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb0f0:
    // 0x3cb0f0: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3cb0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3cb0f4:
    // 0x3cb0f4: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3cb0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3cb0f8:
    // 0x3cb0f8: 0x40f809  jalr        $v0
label_3cb0fc:
    if (ctx->pc == 0x3CB0FCu) {
        ctx->pc = 0x3CB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0F8u;
        // 0x3cb0fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB100u;
        goto label_3cb100;
    }
    ctx->pc = 0x3CB0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB100u);
        ctx->pc = 0x3CB0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB0F8u;
        // 0x3cb0fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB0F8u, 0x3CB100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB100u;
label_3cb100:
    // 0x3cb100: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3cb100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb104:
    // 0x3cb104: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3cb104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cb108:
    // 0x3cb108: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3cb10c:
    if (ctx->pc == 0x3CB10Cu) {
        ctx->pc = 0x3CB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB108u;
        // 0x3cb10c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB110u;
        goto label_3cb110;
    }
    ctx->pc = 0x3CB108u;
    {
        const bool branch_taken_0x3cb108 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB108u;
        // 0x3cb10c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb108) {
            ctx->pc = 0x3CB12Cu;
            goto label_3cb12c;
        }
    }
    ctx->pc = 0x3CB110u;
label_3cb110:
    // 0x3cb110: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb114:
    // 0x3cb114: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb114u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb118:
    // 0x3cb118: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb11c:
    // 0x3cb11c: 0x40f809  jalr        $v0
label_3cb120:
    if (ctx->pc == 0x3CB120u) {
        ctx->pc = 0x3CB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB11Cu;
        // 0x3cb120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB124u;
        goto label_3cb124;
    }
    ctx->pc = 0x3CB11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB124u);
        ctx->pc = 0x3CB120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB11Cu;
        // 0x3cb120: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB11Cu, 0x3CB124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB124u;
label_3cb124:
    // 0x3cb124: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3cb124u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3cb128:
    // 0x3cb128: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb12c:
    // 0x3cb12c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb130:
    // 0x3cb130: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb134:
    // 0x3cb134: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb138:
    // 0x3cb138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb13c:
    // 0x3cb13c: 0x3e00008  jr          $ra
label_3cb140:
    if (ctx->pc == 0x3CB140u) {
        ctx->pc = 0x3CB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB13Cu;
        // 0x3cb140: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB144u;
        goto label_fallthrough_0x3cb13c;
    }
    ctx->pc = 0x3CB13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB13Cu;
        // 0x3cb140: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cb13c:
    ctx->pc = 0x3CB144u;
}
