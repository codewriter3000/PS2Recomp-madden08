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

// Function: FUN_0038a198
// Address: 0x38a198 - 0x38a230
void FUN_0038a198_0x38a198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038a198_0x38a198");
#endif

    switch (ctx->pc) {
        case 0x38a198u: goto label_38a198;
        case 0x38a19cu: goto label_38a19c;
        case 0x38a1a0u: goto label_38a1a0;
        case 0x38a1a4u: goto label_38a1a4;
        case 0x38a1a8u: goto label_38a1a8;
        case 0x38a1acu: goto label_38a1ac;
        case 0x38a1b0u: goto label_38a1b0;
        case 0x38a1b4u: goto label_38a1b4;
        case 0x38a1b8u: goto label_38a1b8;
        case 0x38a1bcu: goto label_38a1bc;
        case 0x38a1c0u: goto label_38a1c0;
        case 0x38a1c4u: goto label_38a1c4;
        case 0x38a1c8u: goto label_38a1c8;
        case 0x38a1ccu: goto label_38a1cc;
        case 0x38a1d0u: goto label_38a1d0;
        case 0x38a1d4u: goto label_38a1d4;
        case 0x38a1d8u: goto label_38a1d8;
        case 0x38a1dcu: goto label_38a1dc;
        case 0x38a1e0u: goto label_38a1e0;
        case 0x38a1e4u: goto label_38a1e4;
        case 0x38a1e8u: goto label_38a1e8;
        case 0x38a1ecu: goto label_38a1ec;
        case 0x38a1f0u: goto label_38a1f0;
        case 0x38a1f4u: goto label_38a1f4;
        case 0x38a1f8u: goto label_38a1f8;
        case 0x38a1fcu: goto label_38a1fc;
        case 0x38a200u: goto label_38a200;
        case 0x38a204u: goto label_38a204;
        case 0x38a208u: goto label_38a208;
        case 0x38a20cu: goto label_38a20c;
        case 0x38a210u: goto label_38a210;
        case 0x38a214u: goto label_38a214;
        case 0x38a218u: goto label_38a218;
        case 0x38a21cu: goto label_38a21c;
        case 0x38a220u: goto label_38a220;
        case 0x38a224u: goto label_38a224;
        case 0x38a228u: goto label_38a228;
        case 0x38a22cu: goto label_38a22c;
        default: break;
    }

    ctx->pc = 0x38a198u;

label_38a198:
    // 0x38a198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38a198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38a19c:
    // 0x38a19c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38a19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38a1a0:
    // 0x38a1a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38a1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38a1a4:
    // 0x38a1a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38a1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38a1a8:
    // 0x38a1a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a1ac:
    // 0x38a1ac: 0xc0e25bc  jal         func_3896F0
label_38a1b0:
    if (ctx->pc == 0x38A1B0u) {
        ctx->pc = 0x38A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1ACu;
        // 0x38a1b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A1B4u;
        goto label_38a1b4;
    }
    ctx->pc = 0x38A1ACu;
    SET_GPR_U32(ctx, 31, 0x38A1B4u);
    ctx->pc = 0x38A1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A1ACu;
    // 0x38a1b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3896F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3896F0u, 0x38A1ACu, 0x38A1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A1B4u;
label_38a1b4:
    // 0x38a1b4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_38a1b8:
    if (ctx->pc == 0x38A1B8u) {
        ctx->pc = 0x38A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1B4u;
        // 0x38a1b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A1BCu;
        goto label_38a1bc;
    }
    ctx->pc = 0x38A1B4u;
    {
        const bool branch_taken_0x38a1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1B4u;
        // 0x38a1b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38a1b4) {
            ctx->pc = 0x38A218u;
            goto label_38a218;
        }
    }
    ctx->pc = 0x38A1BCu;
label_38a1bc:
    // 0x38a1bc: 0xc116efa  jal         func_45BBE8
label_38a1c0:
    if (ctx->pc == 0x38A1C0u) {
        ctx->pc = 0x38A1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1BCu;
        // 0x38a1c0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A1C4u;
        goto label_38a1c4;
    }
    ctx->pc = 0x38A1BCu;
    SET_GPR_U32(ctx, 31, 0x38A1C4u);
    ctx->pc = 0x38A1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A1BCu;
    // 0x38a1c0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38A1BCu, 0x38A1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A1C4u;
label_38a1c4:
    // 0x38a1c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a1c8:
    // 0x38a1c8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a1c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a1cc:
    // 0x38a1cc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a1d0:
    // 0x38a1d0: 0xa0f809  jalr        $a1
label_38a1d4:
    if (ctx->pc == 0x38A1D4u) {
        ctx->pc = 0x38A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1D0u;
        // 0x38a1d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A1D8u;
        goto label_38a1d8;
    }
    ctx->pc = 0x38A1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A1D8u);
        ctx->pc = 0x38A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1D0u;
        // 0x38a1d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A1D0u, 0x38A1D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A1D8u;
label_38a1d8:
    // 0x38a1d8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38a1dc:
    // 0x38a1dc: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38a1dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38a1e0:
    // 0x38a1e0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x38a1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38a1e4:
    // 0x38a1e4: 0xa0f809  jalr        $a1
label_38a1e8:
    if (ctx->pc == 0x38A1E8u) {
        ctx->pc = 0x38A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1E4u;
        // 0x38a1e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A1ECu;
        goto label_38a1ec;
    }
    ctx->pc = 0x38A1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A1ECu);
        ctx->pc = 0x38A1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1E4u;
        // 0x38a1e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A1E4u, 0x38A1ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A1ECu;
label_38a1ec:
    // 0x38a1ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a1f0:
    // 0x38a1f0: 0x8f845a58  lw          $a0, 0x5A58($gp)
    ctx->pc = 0x38a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
label_38a1f4:
    // 0x38a1f4: 0xc115d5a  jal         func_457568
label_38a1f8:
    if (ctx->pc == 0x38A1F8u) {
        ctx->pc = 0x38A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A1F4u;
        // 0x38a1f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A1FCu;
        goto label_38a1fc;
    }
    ctx->pc = 0x38A1F4u;
    SET_GPR_U32(ctx, 31, 0x38A1FCu);
    ctx->pc = 0x38A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38A1F4u;
    // 0x38a1f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38A1F4u, 0x38A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A1FCu;
label_38a1fc:
    // 0x38a1fc: 0xaf905a58  sw          $s0, 0x5A58($gp)
    ctx->pc = 0x38a1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 16));
label_38a200:
    // 0x38a200: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38a200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38a204:
    // 0x38a204: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38a204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38a208:
    // 0x38a208: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x38a208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38a20c:
    // 0x38a20c: 0x40f809  jalr        $v0
label_38a210:
    if (ctx->pc == 0x38A210u) {
        ctx->pc = 0x38A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A20Cu;
        // 0x38a210: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A214u;
        goto label_38a214;
    }
    ctx->pc = 0x38A20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38A214u);
        ctx->pc = 0x38A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A20Cu;
        // 0x38a210: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A20Cu, 0x38A214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A214u;
label_38a214:
    // 0x38a214: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38a214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38a218:
    // 0x38a218: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38a218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38a21c:
    // 0x38a21c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38a21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38a220:
    // 0x38a220: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38a220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38a224:
    // 0x38a224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a228:
    // 0x38a228: 0x3e00008  jr          $ra
label_38a22c:
    if (ctx->pc == 0x38A22Cu) {
        ctx->pc = 0x38A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A228u;
        // 0x38a22c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A230u;
        goto label_fallthrough_0x38a228;
    }
    ctx->pc = 0x38A228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A228u;
        // 0x38a22c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38a228:
    ctx->pc = 0x38A230u;
}
