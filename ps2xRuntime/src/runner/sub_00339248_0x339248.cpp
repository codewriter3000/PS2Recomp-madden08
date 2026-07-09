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

// Function: sub_00339248
// Address: 0x339248 - 0x3392d0
void sub_00339248_0x339248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339248_0x339248");
#endif

    switch (ctx->pc) {
        case 0x339248u: goto label_339248;
        case 0x33924cu: goto label_33924c;
        case 0x339250u: goto label_339250;
        case 0x339254u: goto label_339254;
        case 0x339258u: goto label_339258;
        case 0x33925cu: goto label_33925c;
        case 0x339260u: goto label_339260;
        case 0x339264u: goto label_339264;
        case 0x339268u: goto label_339268;
        case 0x33926cu: goto label_33926c;
        case 0x339270u: goto label_339270;
        case 0x339274u: goto label_339274;
        case 0x339278u: goto label_339278;
        case 0x33927cu: goto label_33927c;
        case 0x339280u: goto label_339280;
        case 0x339284u: goto label_339284;
        case 0x339288u: goto label_339288;
        case 0x33928cu: goto label_33928c;
        case 0x339290u: goto label_339290;
        case 0x339294u: goto label_339294;
        case 0x339298u: goto label_339298;
        case 0x33929cu: goto label_33929c;
        case 0x3392a0u: goto label_3392a0;
        case 0x3392a4u: goto label_3392a4;
        case 0x3392a8u: goto label_3392a8;
        case 0x3392acu: goto label_3392ac;
        case 0x3392b0u: goto label_3392b0;
        case 0x3392b4u: goto label_3392b4;
        case 0x3392b8u: goto label_3392b8;
        case 0x3392bcu: goto label_3392bc;
        case 0x3392c0u: goto label_3392c0;
        case 0x3392c4u: goto label_3392c4;
        case 0x3392c8u: goto label_3392c8;
        case 0x3392ccu: goto label_3392cc;
        default: break;
    }

    ctx->pc = 0x339248u;

label_339248:
    // 0x339248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x339248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33924c:
    // 0x33924c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_339250:
    // 0x339250: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x339250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_339254:
    // 0x339254: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x339254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_339258:
    // 0x339258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x339258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33925c:
    // 0x33925c: 0xc0cd046  jal         func_334118
label_339260:
    if (ctx->pc == 0x339260u) {
        ctx->pc = 0x339260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33925Cu;
        // 0x339260: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339264u;
        goto label_339264;
    }
    ctx->pc = 0x33925Cu;
    SET_GPR_U32(ctx, 31, 0x339264u);
    ctx->pc = 0x339260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33925Cu;
    // 0x339260: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334118u, 0x33925Cu, 0x339264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339264u;
label_339264:
    // 0x339264: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x339264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_339268:
    // 0x339268: 0x8c45350c  lw          $a1, 0x350C($v0)
    ctx->pc = 0x339268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13580)));
label_33926c:
    // 0x33926c: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
label_339270:
    if (ctx->pc == 0x339270u) {
        ctx->pc = 0x339270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33926Cu;
        // 0x339270: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339274u;
        goto label_339274;
    }
    ctx->pc = 0x33926Cu;
    {
        const bool branch_taken_0x33926c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x339270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33926Cu;
        // 0x339270: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33926c) {
            ctx->pc = 0x3392A0u;
            goto label_3392a0;
        }
    }
    ctx->pc = 0x339274u;
label_339274:
    // 0x339274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x339274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339278:
    // 0x339278: 0x24050f54  addiu       $a1, $zero, 0xF54
    ctx->pc = 0x339278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3924));
label_33927c:
    // 0x33927c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x33927cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339280:
    // 0x339280: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x339280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_339284:
    // 0x339284: 0xc0cd04a  jal         func_334128
label_339288:
    if (ctx->pc == 0x339288u) {
        ctx->pc = 0x339288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339284u;
        // 0x339288: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33928Cu;
        goto label_33928c;
    }
    ctx->pc = 0x339284u;
    SET_GPR_U32(ctx, 31, 0x33928Cu);
    ctx->pc = 0x339288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339284u;
    // 0x339288: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334128u, 0x339284u, 0x33928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33928Cu;
label_33928c:
    // 0x33928c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33928cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_339290:
    // 0x339290: 0xc0ce4b4  jal         func_3392D0
label_339294:
    if (ctx->pc == 0x339294u) {
        ctx->pc = 0x339294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339290u;
        // 0x339294: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339298u;
        goto label_339298;
    }
    ctx->pc = 0x339290u;
    SET_GPR_U32(ctx, 31, 0x339298u);
    ctx->pc = 0x339294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339290u;
    // 0x339294: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3392D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3392D0u, 0x339290u, 0x339298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339298u;
label_339298:
    // 0x339298: 0x10000006  b           . + 4 + (0x6 << 2)
label_33929c:
    if (ctx->pc == 0x33929Cu) {
        ctx->pc = 0x33929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339298u;
        // 0x33929c: 0xae22350c  sw          $v0, 0x350C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 13580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3392A0u;
        goto label_3392a0;
    }
    ctx->pc = 0x339298u;
    {
        const bool branch_taken_0x339298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339298u;
        // 0x33929c: 0xae22350c  sw          $v0, 0x350C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 13580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339298) {
            ctx->pc = 0x3392B4u;
            goto label_3392b4;
        }
    }
    ctx->pc = 0x3392A0u;
label_3392a0:
    // 0x3392a0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3392a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3392a4:
    // 0x3392a4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3392a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3392a8:
    // 0x3392a8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3392a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3392ac:
    // 0x3392ac: 0x40f809  jalr        $v0
label_3392b0:
    if (ctx->pc == 0x3392B0u) {
        ctx->pc = 0x3392B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392ACu;
        // 0x3392b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3392B4u;
        goto label_3392b4;
    }
    ctx->pc = 0x3392ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3392B4u);
        ctx->pc = 0x3392B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392ACu;
        // 0x3392b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3392ACu, 0x3392B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3392B4u;
label_3392b4:
    // 0x3392b4: 0x8e22350c  lw          $v0, 0x350C($s1)
    ctx->pc = 0x3392b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 13580)));
label_3392b8:
    // 0x3392b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3392b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3392bc:
    // 0x3392bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3392bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3392c0:
    // 0x3392c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3392c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3392c4:
    // 0x3392c4: 0x3e00008  jr          $ra
label_3392c8:
    if (ctx->pc == 0x3392C8u) {
        ctx->pc = 0x3392C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392C4u;
        // 0x3392c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3392CCu;
        goto label_3392cc;
    }
    ctx->pc = 0x3392C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3392C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3392C4u;
        // 0x3392c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3392C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3392CCu;
label_3392cc:
    // 0x3392cc: 0x0  nop
    ctx->pc = 0x3392ccu;
    // NOP
}
