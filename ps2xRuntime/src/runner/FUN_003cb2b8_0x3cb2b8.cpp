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

// Function: FUN_003cb2b8
// Address: 0x3cb2b8 - 0x3cb348
void FUN_003cb2b8_0x3cb2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cb2b8_0x3cb2b8");
#endif

    switch (ctx->pc) {
        case 0x3cb2b8u: goto label_3cb2b8;
        case 0x3cb2bcu: goto label_3cb2bc;
        case 0x3cb2c0u: goto label_3cb2c0;
        case 0x3cb2c4u: goto label_3cb2c4;
        case 0x3cb2c8u: goto label_3cb2c8;
        case 0x3cb2ccu: goto label_3cb2cc;
        case 0x3cb2d0u: goto label_3cb2d0;
        case 0x3cb2d4u: goto label_3cb2d4;
        case 0x3cb2d8u: goto label_3cb2d8;
        case 0x3cb2dcu: goto label_3cb2dc;
        case 0x3cb2e0u: goto label_3cb2e0;
        case 0x3cb2e4u: goto label_3cb2e4;
        case 0x3cb2e8u: goto label_3cb2e8;
        case 0x3cb2ecu: goto label_3cb2ec;
        case 0x3cb2f0u: goto label_3cb2f0;
        case 0x3cb2f4u: goto label_3cb2f4;
        case 0x3cb2f8u: goto label_3cb2f8;
        case 0x3cb2fcu: goto label_3cb2fc;
        case 0x3cb300u: goto label_3cb300;
        case 0x3cb304u: goto label_3cb304;
        case 0x3cb308u: goto label_3cb308;
        case 0x3cb30cu: goto label_3cb30c;
        case 0x3cb310u: goto label_3cb310;
        case 0x3cb314u: goto label_3cb314;
        case 0x3cb318u: goto label_3cb318;
        case 0x3cb31cu: goto label_3cb31c;
        case 0x3cb320u: goto label_3cb320;
        case 0x3cb324u: goto label_3cb324;
        case 0x3cb328u: goto label_3cb328;
        case 0x3cb32cu: goto label_3cb32c;
        case 0x3cb330u: goto label_3cb330;
        case 0x3cb334u: goto label_3cb334;
        case 0x3cb338u: goto label_3cb338;
        case 0x3cb33cu: goto label_3cb33c;
        case 0x3cb340u: goto label_3cb340;
        case 0x3cb344u: goto label_3cb344;
        default: break;
    }

    ctx->pc = 0x3cb2b8u;

label_3cb2b8:
    // 0x3cb2b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3cb2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3cb2bc:
    // 0x3cb2bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3cb2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3cb2c0:
    // 0x3cb2c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3cb2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3cb2c4:
    // 0x3cb2c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cb2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cb2c8:
    // 0x3cb2c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3cb2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3cb2cc:
    // 0x3cb2cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cb2ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cb2d0:
    // 0x3cb2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cb2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cb2d4:
    // 0x3cb2d4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb2d8:
    // 0x3cb2d8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3cb2d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3cb2dc:
    // 0x3cb2dc: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3cb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3cb2e0:
    // 0x3cb2e0: 0x40f809  jalr        $v0
label_3cb2e4:
    if (ctx->pc == 0x3CB2E4u) {
        ctx->pc = 0x3CB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E0u;
        // 0x3cb2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB2E8u;
        goto label_3cb2e8;
    }
    ctx->pc = 0x3CB2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB2E8u);
        ctx->pc = 0x3CB2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E0u;
        // 0x3cb2e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB2E0u, 0x3CB2E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB2E8u;
label_3cb2e8:
    // 0x3cb2e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3cb2ec:
    if (ctx->pc == 0x3CB2ECu) {
        ctx->pc = 0x3CB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E8u;
        // 0x3cb2ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB2F0u;
        goto label_3cb2f0;
    }
    ctx->pc = 0x3CB2E8u;
    {
        const bool branch_taken_0x3cb2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2E8u;
        // 0x3cb2ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb2e8) {
            ctx->pc = 0x3CB330u;
            goto label_3cb330;
        }
    }
    ctx->pc = 0x3CB2F0u;
label_3cb2f0:
    // 0x3cb2f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb2f4:
    // 0x3cb2f4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3cb2f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3cb2f8:
    // 0x3cb2f8: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3cb2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3cb2fc:
    // 0x3cb2fc: 0x40f809  jalr        $v0
label_3cb300:
    if (ctx->pc == 0x3CB300u) {
        ctx->pc = 0x3CB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2FCu;
        // 0x3cb300: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB304u;
        goto label_3cb304;
    }
    ctx->pc = 0x3CB2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB304u);
        ctx->pc = 0x3CB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB2FCu;
        // 0x3cb300: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB2FCu, 0x3CB304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB304u;
label_3cb304:
    // 0x3cb304: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3cb304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cb308:
    // 0x3cb308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3cb308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cb30c:
    // 0x3cb30c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_3cb310:
    if (ctx->pc == 0x3CB310u) {
        ctx->pc = 0x3CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB30Cu;
        // 0x3cb310: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB314u;
        goto label_3cb314;
    }
    ctx->pc = 0x3CB30Cu;
    {
        const bool branch_taken_0x3cb30c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB30Cu;
        // 0x3cb310: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cb30c) {
            ctx->pc = 0x3CB330u;
            goto label_3cb330;
        }
    }
    ctx->pc = 0x3CB314u;
label_3cb314:
    // 0x3cb314: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3cb314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3cb318:
    // 0x3cb318: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3cb318u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3cb31c:
    // 0x3cb31c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3cb31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3cb320:
    // 0x3cb320: 0x40f809  jalr        $v0
label_3cb324:
    if (ctx->pc == 0x3CB324u) {
        ctx->pc = 0x3CB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB320u;
        // 0x3cb324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB328u;
        goto label_3cb328;
    }
    ctx->pc = 0x3CB320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CB328u);
        ctx->pc = 0x3CB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB320u;
        // 0x3cb324: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB320u, 0x3CB328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CB328u;
label_3cb328:
    // 0x3cb328: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3cb328u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3cb32c:
    // 0x3cb32c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3cb32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cb330:
    // 0x3cb330: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3cb330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cb334:
    // 0x3cb334: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3cb334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cb338:
    // 0x3cb338: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3cb338u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cb33c:
    // 0x3cb33c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cb33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cb340:
    // 0x3cb340: 0x3e00008  jr          $ra
label_3cb344:
    if (ctx->pc == 0x3CB344u) {
        ctx->pc = 0x3CB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB340u;
        // 0x3cb344: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CB348u;
        goto label_fallthrough_0x3cb340;
    }
    ctx->pc = 0x3CB340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CB340u;
        // 0x3cb344: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CB340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cb340:
    ctx->pc = 0x3CB348u;
}
