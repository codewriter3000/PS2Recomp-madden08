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

// Function: FUN_003cb1a8
// Address: 0x3cb1a8 - 0x3cb254
void FUN_003cb1a8_0x3cb1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb1a8_0x3cb1a8");
#endif

    switch (ctx->pc) {
        case 0x3cb1a8u: goto label_3cb1a8;
        case 0x3cb1acu: goto label_3cb1ac;
        case 0x3cb1b0u: goto label_3cb1b0;
        case 0x3cb1b4u: goto label_3cb1b4;
        case 0x3cb1b8u: goto label_3cb1b8;
        case 0x3cb1bcu: goto label_3cb1bc;
        case 0x3cb1c0u: goto label_3cb1c0;
        case 0x3cb1c4u: goto label_3cb1c4;
        case 0x3cb1c8u: goto label_3cb1c8;
        case 0x3cb1ccu: goto label_3cb1cc;
        case 0x3cb1d0u: goto label_3cb1d0;
        case 0x3cb1d4u: goto label_3cb1d4;
        case 0x3cb1d8u: goto label_3cb1d8;
        case 0x3cb1dcu: goto label_3cb1dc;
        case 0x3cb1e0u: goto label_3cb1e0;
        case 0x3cb1e4u: goto label_3cb1e4;
        case 0x3cb1e8u: goto label_3cb1e8;
        case 0x3cb1ecu: goto label_3cb1ec;
        case 0x3cb1f0u: goto label_3cb1f0;
        case 0x3cb1f4u: goto label_3cb1f4;
        case 0x3cb1f8u: goto label_3cb1f8;
        case 0x3cb1fcu: goto label_3cb1fc;
        case 0x3cb200u: goto label_3cb200;
        case 0x3cb204u: goto label_3cb204;
        case 0x3cb208u: goto label_3cb208;
        case 0x3cb20cu: goto label_3cb20c;
        case 0x3cb210u: goto label_3cb210;
        case 0x3cb214u: goto label_3cb214;
        case 0x3cb218u: goto label_3cb218;
        case 0x3cb21cu: goto label_3cb21c;
        case 0x3cb220u: goto label_3cb220;
        case 0x3cb224u: goto label_3cb224;
        case 0x3cb228u: goto label_3cb228;
        case 0x3cb22cu: goto label_3cb22c;
        case 0x3cb230u: goto label_3cb230;
        case 0x3cb234u: goto label_3cb234;
        case 0x3cb238u: goto label_3cb238;
        case 0x3cb23cu: goto label_3cb23c;
        case 0x3cb240u: goto label_3cb240;
        case 0x3cb244u: goto label_3cb244;
        case 0x3cb248u: goto label_3cb248;
        case 0x3cb24cu: goto label_3cb24c;
        case 0x3cb250u: goto label_3cb250;
        default: break;
    }

    ctx->pc = 0x3cb1a8u;

label_3cb1a8:
    // 0x3cb1a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb1ac:
    // 0x3cb1ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb1b0:
    // 0x3cb1b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb1b4:
    // 0x3cb1b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb1b8:
    // 0x3cb1b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb1bc:
    // 0x3cb1bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb1bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb1c0:
    // 0x3cb1c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb1c4:
    // 0x3cb1c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb1c8:
    // 0x3cb1c8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3cb1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3cb1cc:
    // 0x3cb1cc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3cb1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3cb1d0:
    // 0x3cb1d0: 0x40f809  jalr        $v0
label_3cb1d4:
    if (ctx->pc == 0x3CB1D4u) {
        ctx->pc = 0x3CB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D0u;
        // 0x3cb1d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1D8u;
        goto label_3cb1d8;
    }
    ctx->pc = 0x3CB1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB1D8u);
        ctx->pc = 0x3CB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D0u;
        // 0x3cb1d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB1D0u, 0x3CB1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB1D8u;
label_3cb1d8:
    // 0x3cb1d8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_3cb1dc:
    if (ctx->pc == 0x3CB1DCu) {
        ctx->pc = 0x3CB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D8u;
        // 0x3cb1dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1E0u;
        goto label_3cb1e0;
    }
    ctx->pc = 0x3CB1D8u;
    {
        const bool branch_taken_0x3cb1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1D8u;
        // 0x3cb1dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb1d8) {
            ctx->pc = 0x3CB23Cu;
            goto label_3cb23c;
        }
    }
    ctx->pc = 0x3CB1E0u;
label_3cb1e0:
    // 0x3cb1e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb1e4:
    // 0x3cb1e4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3cb1e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3cb1e8:
    // 0x3cb1e8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3cb1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3cb1ec:
    // 0x3cb1ec: 0x40f809  jalr        $v0
label_3cb1f0:
    if (ctx->pc == 0x3CB1F0u) {
        ctx->pc = 0x3CB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1ECu;
        // 0x3cb1f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1F4u;
        goto label_3cb1f4;
    }
    ctx->pc = 0x3CB1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB1F4u);
        ctx->pc = 0x3CB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1ECu;
        // 0x3cb1f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB1ECu, 0x3CB1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB1F4u;
label_3cb1f4:
    // 0x3cb1f4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3cb1f8:
    if (ctx->pc == 0x3CB1F8u) {
        ctx->pc = 0x3CB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1F4u;
        // 0x3cb1f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB1FCu;
        goto label_3cb1fc;
    }
    ctx->pc = 0x3CB1F4u;
    {
        const bool branch_taken_0x3cb1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB1F4u;
        // 0x3cb1f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb1f4) {
            ctx->pc = 0x3CB23Cu;
            goto label_3cb23c;
        }
    }
    ctx->pc = 0x3CB1FCu;
label_3cb1fc:
    // 0x3cb1fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb200:
    // 0x3cb200: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3cb200u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3cb204:
    // 0x3cb204: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3cb204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3cb208:
    // 0x3cb208: 0x40f809  jalr        $v0
label_3cb20c:
    if (ctx->pc == 0x3CB20Cu) {
        ctx->pc = 0x3CB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB208u;
        // 0x3cb20c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB210u;
        goto label_3cb210;
    }
    ctx->pc = 0x3CB208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB210u);
        ctx->pc = 0x3CB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB208u;
        // 0x3cb20c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB208u, 0x3CB210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB210u;
label_3cb210:
    // 0x3cb210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3cb210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb214:
    // 0x3cb214: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3cb214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cb218:
    // 0x3cb218: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3cb21c:
    if (ctx->pc == 0x3CB21Cu) {
        ctx->pc = 0x3CB21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB218u;
        // 0x3cb21c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB220u;
        goto label_3cb220;
    }
    ctx->pc = 0x3CB218u;
    {
        const bool branch_taken_0x3cb218 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CB21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB218u;
        // 0x3cb21c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb218) {
            ctx->pc = 0x3CB23Cu;
            goto label_3cb23c;
        }
    }
    ctx->pc = 0x3CB220u;
label_3cb220:
    // 0x3cb220: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb224:
    // 0x3cb224: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb224u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb228:
    // 0x3cb228: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb22c:
    // 0x3cb22c: 0x40f809  jalr        $v0
label_3cb230:
    if (ctx->pc == 0x3CB230u) {
        ctx->pc = 0x3CB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB22Cu;
        // 0x3cb230: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB234u;
        goto label_3cb234;
    }
    ctx->pc = 0x3CB22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB234u);
        ctx->pc = 0x3CB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB22Cu;
        // 0x3cb230: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB22Cu, 0x3CB234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB234u;
label_3cb234:
    // 0x3cb234: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3cb234u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3cb238:
    // 0x3cb238: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb23c:
    // 0x3cb23c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb23cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb240:
    // 0x3cb240: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb240u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb244:
    // 0x3cb244: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb244u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb248:
    // 0x3cb248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb24c:
    // 0x3cb24c: 0x3e00008  jr          $ra
label_3cb250:
    if (ctx->pc == 0x3CB250u) {
        ctx->pc = 0x3CB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB24Cu;
        // 0x3cb250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB254u;
        goto label_fallthrough_0x3cb24c;
    }
    ctx->pc = 0x3CB24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB24Cu;
        // 0x3cb250: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cb24c:
    ctx->pc = 0x3CB254u;
}
