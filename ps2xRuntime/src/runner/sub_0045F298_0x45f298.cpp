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

// Function: sub_0045F298
// Address: 0x45f298 - 0x45f350
void sub_0045F298_0x45f298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045F298_0x45f298");
#endif

    switch (ctx->pc) {
        case 0x45f298u: goto label_45f298;
        case 0x45f29cu: goto label_45f29c;
        case 0x45f2a0u: goto label_45f2a0;
        case 0x45f2a4u: goto label_45f2a4;
        case 0x45f2a8u: goto label_45f2a8;
        case 0x45f2acu: goto label_45f2ac;
        case 0x45f2b0u: goto label_45f2b0;
        case 0x45f2b4u: goto label_45f2b4;
        case 0x45f2b8u: goto label_45f2b8;
        case 0x45f2bcu: goto label_45f2bc;
        case 0x45f2c0u: goto label_45f2c0;
        case 0x45f2c4u: goto label_45f2c4;
        case 0x45f2c8u: goto label_45f2c8;
        case 0x45f2ccu: goto label_45f2cc;
        case 0x45f2d0u: goto label_45f2d0;
        case 0x45f2d4u: goto label_45f2d4;
        case 0x45f2d8u: goto label_45f2d8;
        case 0x45f2dcu: goto label_45f2dc;
        case 0x45f2e0u: goto label_45f2e0;
        case 0x45f2e4u: goto label_45f2e4;
        case 0x45f2e8u: goto label_45f2e8;
        case 0x45f2ecu: goto label_45f2ec;
        case 0x45f2f0u: goto label_45f2f0;
        case 0x45f2f4u: goto label_45f2f4;
        case 0x45f2f8u: goto label_45f2f8;
        case 0x45f2fcu: goto label_45f2fc;
        case 0x45f300u: goto label_45f300;
        case 0x45f304u: goto label_45f304;
        case 0x45f308u: goto label_45f308;
        case 0x45f30cu: goto label_45f30c;
        case 0x45f310u: goto label_45f310;
        case 0x45f314u: goto label_45f314;
        case 0x45f318u: goto label_45f318;
        case 0x45f31cu: goto label_45f31c;
        case 0x45f320u: goto label_45f320;
        case 0x45f324u: goto label_45f324;
        case 0x45f328u: goto label_45f328;
        case 0x45f32cu: goto label_45f32c;
        case 0x45f330u: goto label_45f330;
        case 0x45f334u: goto label_45f334;
        case 0x45f338u: goto label_45f338;
        case 0x45f33cu: goto label_45f33c;
        case 0x45f340u: goto label_45f340;
        case 0x45f344u: goto label_45f344;
        case 0x45f348u: goto label_45f348;
        case 0x45f34cu: goto label_45f34c;
        default: break;
    }

    ctx->pc = 0x45f298u;

label_45f298:
    // 0x45f298: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45f298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45f29c:
    // 0x45f29c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45f29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45f2a0:
    // 0x45f2a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45f2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45f2a4:
    // 0x45f2a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45f2a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45f2a8:
    // 0x45f2a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45f2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45f2ac:
    // 0x45f2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f2b0:
    // 0x45f2b0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45f2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45f2b4:
    // 0x45f2b4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45f2b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45f2b8:
    // 0x45f2b8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45f2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45f2bc:
    // 0x45f2bc: 0x40f809  jalr        $v0
label_45f2c0:
    if (ctx->pc == 0x45F2C0u) {
        ctx->pc = 0x45F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F2BCu;
        // 0x45f2c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F2C4u;
        goto label_45f2c4;
    }
    ctx->pc = 0x45F2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F2C4u);
        ctx->pc = 0x45F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F2BCu;
        // 0x45f2c0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F2BCu, 0x45F2C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F2C4u;
label_45f2c4:
    // 0x45f2c4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45f2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45f2c8:
    // 0x45f2c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45f2c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f2cc:
    // 0x45f2cc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45f2ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45f2d0:
    // 0x45f2d0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45f2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45f2d4:
    // 0x45f2d4: 0x40f809  jalr        $v0
label_45f2d8:
    if (ctx->pc == 0x45F2D8u) {
        ctx->pc = 0x45F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F2D4u;
        // 0x45f2d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F2DCu;
        goto label_45f2dc;
    }
    ctx->pc = 0x45F2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45F2DCu);
        ctx->pc = 0x45F2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F2D4u;
        // 0x45f2d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F2D4u, 0x45F2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45F2DCu;
label_45f2dc:
    // 0x45f2dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45f2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f2e0:
    // 0x45f2e0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x45f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45f2e4:
    // 0x45f2e4: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
label_45f2e8:
    if (ctx->pc == 0x45F2E8u) {
        ctx->pc = 0x45F2ECu;
        goto label_45f2ec;
    }
    ctx->pc = 0x45F2E4u;
    {
        const bool branch_taken_0x45f2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x45f2e4) {
            ctx->pc = 0x45F2F8u;
            goto label_45f2f8;
        }
    }
    ctx->pc = 0x45F2ECu;
label_45f2ec:
    // 0x45f2ec: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x45f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45f2f0:
    // 0x45f2f0: 0x50510008  beql        $v0, $s1, . + 4 + (0x8 << 2)
label_45f2f4:
    if (ctx->pc == 0x45F2F4u) {
        ctx->pc = 0x45F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F2F0u;
        // 0x45f2f4: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F2F8u;
        goto label_45f2f8;
    }
    ctx->pc = 0x45F2F0u;
    {
        const bool branch_taken_0x45f2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x45f2f0) {
            ctx->pc = 0x45F2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F2F0u;
            // 0x45f2f4: 0xae110018  sw          $s1, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F314u;
            goto label_45f314;
        }
    }
    ctx->pc = 0x45F2F8u;
label_45f2f8:
    // 0x45f2f8: 0xc117cd4  jal         func_45F350
label_45f2fc:
    if (ctx->pc == 0x45F2FCu) {
        ctx->pc = 0x45F2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F2F8u;
        // 0x45f2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F300u;
        goto label_45f300;
    }
    ctx->pc = 0x45F2F8u;
    SET_GPR_U32(ctx, 31, 0x45F300u);
    ctx->pc = 0x45F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F2F8u;
    // 0x45f2fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F350u, 0x45F2F8u, 0x45F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F300u;
label_45f300:
    // 0x45f300: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45f300u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45f304:
    // 0x45f304: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_45f308:
    if (ctx->pc == 0x45F308u) {
        ctx->pc = 0x45F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F304u;
        // 0x45f308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F30Cu;
        goto label_45f30c;
    }
    ctx->pc = 0x45F304u;
    {
        const bool branch_taken_0x45f304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F304u;
        // 0x45f308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f304) {
            ctx->pc = 0x45F310u;
            goto label_45f310;
        }
    }
    ctx->pc = 0x45F30Cu;
label_45f30c:
    // 0x45f30c: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x45f30cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_45f310:
    // 0x45f310: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x45f310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_45f314:
    // 0x45f314: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x45f314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
label_45f318:
    // 0x45f318: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45f318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45f31c:
    // 0x45f31c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45f31cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45f320:
    // 0x45f320: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45f320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45f324:
    // 0x45f324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f328:
    // 0x45f328: 0x3e00008  jr          $ra
label_45f32c:
    if (ctx->pc == 0x45F32Cu) {
        ctx->pc = 0x45F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F328u;
        // 0x45f32c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F330u;
        goto label_45f330;
    }
    ctx->pc = 0x45F328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F328u;
        // 0x45f32c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F330u;
label_45f330:
    // 0x45f330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45f334:
    // 0x45f334: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45f338:
    // 0x45f338: 0xc117cd4  jal         func_45F350
label_45f33c:
    if (ctx->pc == 0x45F33Cu) {
        ctx->pc = 0x45F340u;
        goto label_45f340;
    }
    ctx->pc = 0x45F338u;
    SET_GPR_U32(ctx, 31, 0x45F340u);
    ctx->pc = 0x45F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45F350u, 0x45F338u, 0x45F340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F340u;
label_45f340:
    // 0x45f340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45f344:
    // 0x45f344: 0x3e00008  jr          $ra
label_45f348:
    if (ctx->pc == 0x45F348u) {
        ctx->pc = 0x45F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F344u;
        // 0x45f348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45F34Cu;
        goto label_45f34c;
    }
    ctx->pc = 0x45F344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F344u;
        // 0x45f348: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F34Cu;
label_45f34c:
    // 0x45f34c: 0x0  nop
    ctx->pc = 0x45f34cu;
    // NOP
}
