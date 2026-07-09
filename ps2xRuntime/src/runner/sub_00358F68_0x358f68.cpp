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

// Function: sub_00358F68
// Address: 0x358f68 - 0x359058
void sub_00358F68_0x358f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00358F68_0x358f68");
#endif

    switch (ctx->pc) {
        case 0x358f68u: goto label_358f68;
        case 0x358f6cu: goto label_358f6c;
        case 0x358f70u: goto label_358f70;
        case 0x358f74u: goto label_358f74;
        case 0x358f78u: goto label_358f78;
        case 0x358f7cu: goto label_358f7c;
        case 0x358f80u: goto label_358f80;
        case 0x358f84u: goto label_358f84;
        case 0x358f88u: goto label_358f88;
        case 0x358f8cu: goto label_358f8c;
        case 0x358f90u: goto label_358f90;
        case 0x358f94u: goto label_358f94;
        case 0x358f98u: goto label_358f98;
        case 0x358f9cu: goto label_358f9c;
        case 0x358fa0u: goto label_358fa0;
        case 0x358fa4u: goto label_358fa4;
        case 0x358fa8u: goto label_358fa8;
        case 0x358facu: goto label_358fac;
        case 0x358fb0u: goto label_358fb0;
        case 0x358fb4u: goto label_358fb4;
        case 0x358fb8u: goto label_358fb8;
        case 0x358fbcu: goto label_358fbc;
        case 0x358fc0u: goto label_358fc0;
        case 0x358fc4u: goto label_358fc4;
        case 0x358fc8u: goto label_358fc8;
        case 0x358fccu: goto label_358fcc;
        case 0x358fd0u: goto label_358fd0;
        case 0x358fd4u: goto label_358fd4;
        case 0x358fd8u: goto label_358fd8;
        case 0x358fdcu: goto label_358fdc;
        case 0x358fe0u: goto label_358fe0;
        case 0x358fe4u: goto label_358fe4;
        case 0x358fe8u: goto label_358fe8;
        case 0x358fecu: goto label_358fec;
        case 0x358ff0u: goto label_358ff0;
        case 0x358ff4u: goto label_358ff4;
        case 0x358ff8u: goto label_358ff8;
        case 0x358ffcu: goto label_358ffc;
        case 0x359000u: goto label_359000;
        case 0x359004u: goto label_359004;
        case 0x359008u: goto label_359008;
        case 0x35900cu: goto label_35900c;
        case 0x359010u: goto label_359010;
        case 0x359014u: goto label_359014;
        case 0x359018u: goto label_359018;
        case 0x35901cu: goto label_35901c;
        case 0x359020u: goto label_359020;
        case 0x359024u: goto label_359024;
        case 0x359028u: goto label_359028;
        case 0x35902cu: goto label_35902c;
        case 0x359030u: goto label_359030;
        case 0x359034u: goto label_359034;
        case 0x359038u: goto label_359038;
        case 0x35903cu: goto label_35903c;
        case 0x359040u: goto label_359040;
        case 0x359044u: goto label_359044;
        case 0x359048u: goto label_359048;
        case 0x35904cu: goto label_35904c;
        case 0x359050u: goto label_359050;
        case 0x359054u: goto label_359054;
        default: break;
    }

    ctx->pc = 0x358f68u;

label_358f68:
    // 0x358f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358f6c:
    // 0x358f6c: 0x24840120  addiu       $a0, $a0, 0x120
    ctx->pc = 0x358f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
label_358f70:
    // 0x358f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358f74:
    // 0x358f74: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x358f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_358f78:
    // 0x358f78: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x358f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
label_358f7c:
    // 0x358f7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_358f80:
    if (ctx->pc == 0x358F80u) {
        ctx->pc = 0x358F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358F7Cu;
        // 0x358f80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358F84u;
        goto label_358f84;
    }
    ctx->pc = 0x358F7Cu;
    {
        const bool branch_taken_0x358f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x358F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358F7Cu;
        // 0x358f80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358f7c) {
            ctx->pc = 0x358F90u;
            goto label_358f90;
        }
    }
    ctx->pc = 0x358F84u;
label_358f84:
    // 0x358f84: 0xc116f22  jal         func_45BC88
label_358f88:
    if (ctx->pc == 0x358F88u) {
        ctx->pc = 0x358F8Cu;
        goto label_358f8c;
    }
    ctx->pc = 0x358F84u;
    SET_GPR_U32(ctx, 31, 0x358F8Cu);
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x358F84u, 0x358F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358F8Cu;
label_358f8c:
    // 0x358f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x358f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_358f90:
    // 0x358f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358f94:
    // 0x358f94: 0x3e00008  jr          $ra
label_358f98:
    if (ctx->pc == 0x358F98u) {
        ctx->pc = 0x358F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358F94u;
        // 0x358f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358F9Cu;
        goto label_358f9c;
    }
    ctx->pc = 0x358F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358F94u;
        // 0x358f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358F9Cu;
label_358f9c:
    // 0x358f9c: 0x0  nop
    ctx->pc = 0x358f9cu;
    // NOP
label_358fa0:
    // 0x358fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x358fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_358fa4:
    // 0x358fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x358fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_358fa8:
    // 0x358fa8: 0x8c850110  lw          $a1, 0x110($a0)
    ctx->pc = 0x358fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 272)));
label_358fac:
    // 0x358fac: 0xc116efa  jal         func_45BBE8
label_358fb0:
    if (ctx->pc == 0x358FB0u) {
        ctx->pc = 0x358FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FACu;
        // 0x358fb0: 0x24840120  addiu       $a0, $a0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FB4u;
        goto label_358fb4;
    }
    ctx->pc = 0x358FACu;
    SET_GPR_U32(ctx, 31, 0x358FB4u);
    ctx->pc = 0x358FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358FACu;
    // 0x358fb0: 0x24840120  addiu       $a0, $a0, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x358FACu, 0x358FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358FB4u;
label_358fb4:
    // 0x358fb4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x358fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_358fb8:
    // 0x358fb8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x358fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_358fbc:
    // 0x358fbc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x358fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_358fc0:
    // 0x358fc0: 0xa0f809  jalr        $a1
label_358fc4:
    if (ctx->pc == 0x358FC4u) {
        ctx->pc = 0x358FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FC0u;
        // 0x358fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FC8u;
        goto label_358fc8;
    }
    ctx->pc = 0x358FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x358FC8u);
        ctx->pc = 0x358FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FC0u;
        // 0x358fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358FC0u, 0x358FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358FC8u;
label_358fc8:
    // 0x358fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x358fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_358fcc:
    // 0x358fcc: 0x3e00008  jr          $ra
label_358fd0:
    if (ctx->pc == 0x358FD0u) {
        ctx->pc = 0x358FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FCCu;
        // 0x358fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FD4u;
        goto label_358fd4;
    }
    ctx->pc = 0x358FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FCCu;
        // 0x358fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358FD4u;
label_358fd4:
    // 0x358fd4: 0x0  nop
    ctx->pc = 0x358fd4u;
    // NOP
label_358fd8:
    // 0x358fd8: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
label_358fdc:
    if (ctx->pc == 0x358FDCu) {
        ctx->pc = 0x358FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FD8u;
        // 0x358fdc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FE0u;
        goto label_358fe0;
    }
    ctx->pc = 0x358FD8u;
    {
        const bool branch_taken_0x358fd8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x358FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FD8u;
        // 0x358fdc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358fd8) {
            ctx->pc = 0x359044u;
            goto label_359044;
        }
    }
    ctx->pc = 0x358FE0u;
label_358fe0:
    // 0x358fe0: 0x1ca00006  bgtz        $a1, . + 4 + (0x6 << 2)
label_358fe4:
    if (ctx->pc == 0x358FE4u) {
        ctx->pc = 0x358FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FE0u;
        // 0x358fe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FE8u;
        goto label_358fe8;
    }
    ctx->pc = 0x358FE0u;
    {
        const bool branch_taken_0x358fe0 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x358FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FE0u;
        // 0x358fe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x358fe0) {
            ctx->pc = 0x358FFCu;
            goto label_358ffc;
        }
    }
    ctx->pc = 0x358FE8u;
label_358fe8:
    // 0x358fe8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x358fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_358fec:
    // 0x358fec: 0x50a2000e  beql        $a1, $v0, . + 4 + (0xE << 2)
label_358ff0:
    if (ctx->pc == 0x358FF0u) {
        ctx->pc = 0x358FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358FECu;
        // 0x358ff0: 0x8cc3012c  lw          $v1, 0x12C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358FF4u;
        goto label_358ff4;
    }
    ctx->pc = 0x358FECu;
    {
        const bool branch_taken_0x358fec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x358fec) {
            ctx->pc = 0x358FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x358FECu;
            // 0x358ff0: 0x8cc3012c  lw          $v1, 0x12C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 300)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359028u;
            goto label_359028;
        }
    }
    ctx->pc = 0x358FF4u;
label_358ff4:
    // 0x358ff4: 0x3e00008  jr          $ra
label_358ff8:
    if (ctx->pc == 0x358FF8u) {
        ctx->pc = 0x358FFCu;
        goto label_358ffc;
    }
    ctx->pc = 0x358FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x358FFCu;
label_358ffc:
    // 0x358ffc: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
label_359000:
    if (ctx->pc == 0x359000u) {
        ctx->pc = 0x359004u;
        goto label_359004;
    }
    ctx->pc = 0x358FFCu;
    {
        const bool branch_taken_0x358ffc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x358ffc) {
            ctx->pc = 0x359050u;
            goto label_359050;
        }
    }
    ctx->pc = 0x359004u;
label_359004:
    // 0x359004: 0x8cc20110  lw          $v0, 0x110($a2)
    ctx->pc = 0x359004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 272)));
label_359008:
    // 0x359008: 0x8cc3012c  lw          $v1, 0x12C($a2)
    ctx->pc = 0x359008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 300)));
label_35900c:
    // 0x35900c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x35900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_359010:
    // 0x359010: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x359010u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_359014:
    // 0x359014: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_359018:
    if (ctx->pc == 0x359018u) {
        ctx->pc = 0x359018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359014u;
        // 0x359018: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35901Cu;
        goto label_35901c;
    }
    ctx->pc = 0x359014u;
    {
        const bool branch_taken_0x359014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x359014) {
            ctx->pc = 0x359018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359014u;
            // 0x359018: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x35901Cu;
            goto label_35901c;
        }
    }
    ctx->pc = 0x35901Cu;
label_35901c:
    // 0x35901c: 0x2010  mfhi        $a0
    ctx->pc = 0x35901cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_359020:
    // 0x359020: 0x3e00008  jr          $ra
label_359024:
    if (ctx->pc == 0x359024u) {
        ctx->pc = 0x359024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359020u;
        // 0x359024: 0xacc40110  sw          $a0, 0x110($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 272), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359028u;
        goto label_359028;
    }
    ctx->pc = 0x359020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359020u;
        // 0x359024: 0xacc40110  sw          $a0, 0x110($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 272), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359028u;
label_359028:
    // 0x359028: 0x8cc20110  lw          $v0, 0x110($a2)
    ctx->pc = 0x359028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 272)));
label_35902c:
    // 0x35902c: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x35902cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_359030:
    // 0x359030: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_359034:
    if (ctx->pc == 0x359034u) {
        ctx->pc = 0x359034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359030u;
        // 0x359034: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x359038u;
        goto label_359038;
    }
    ctx->pc = 0x359030u;
    {
        const bool branch_taken_0x359030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x359030) {
            ctx->pc = 0x359034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359030u;
            // 0x359034: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x359038u;
            goto label_359038;
        }
    }
    ctx->pc = 0x359038u;
label_359038:
    // 0x359038: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x359038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_35903c:
    // 0x35903c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_359040:
    if (ctx->pc == 0x359040u) {
        ctx->pc = 0x359040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35903Cu;
        // 0x359040: 0x43001b  divu        $zero, $v0, $v1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        ctx->pc = 0x359044u;
        goto label_359044;
    }
    ctx->pc = 0x35903Cu;
    {
        const bool branch_taken_0x35903c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x359040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35903Cu;
        // 0x359040: 0x43001b  divu        $zero, $v0, $v1 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x35903c) {
            ctx->pc = 0x35901Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35901c;
        }
    }
    ctx->pc = 0x359044u;
label_359044:
    // 0x359044: 0x8cc20114  lw          $v0, 0x114($a2)
    ctx->pc = 0x359044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 276)));
label_359048:
    // 0x359048: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x359048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_35904c:
    // 0x35904c: 0xacc20114  sw          $v0, 0x114($a2)
    ctx->pc = 0x35904cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 276), GPR_U32(ctx, 2));
label_359050:
    // 0x359050: 0x3e00008  jr          $ra
label_359054:
    if (ctx->pc == 0x359054u) {
        ctx->pc = 0x359058u;
        goto label_fallthrough_0x359050;
    }
    ctx->pc = 0x359050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359050:
    ctx->pc = 0x359058u;
}
