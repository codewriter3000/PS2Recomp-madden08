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

// Function: FUN_00253210
// Address: 0x253210 - 0x2532f8
void FUN_00253210_0x253210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253210_0x253210");
#endif

    switch (ctx->pc) {
        case 0x25322cu: goto label_25322c;
        case 0x25325cu: goto label_25325c;
        case 0x253288u: goto label_253288;
        case 0x25329cu: goto label_25329c;
        case 0x2532c4u: goto label_2532c4;
        case 0x2532ccu: goto label_2532cc;
        case 0x2532d4u: goto label_2532d4;
        case 0x2532dcu: goto label_2532dc;
        case 0x2532e4u: goto label_2532e4;
        case 0x2532ecu: goto label_2532ec;
        default: break;
    }

    ctx->pc = 0x253210u;

    // 0x253210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253214: 0x8f82e6a8  lw          $v0, -0x1958($gp)
    ctx->pc = 0x253214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x253218: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x253218u;
    {
        const bool branch_taken_0x253218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253218u;
        // 0x25321c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253218) {
            ctx->pc = 0x25324Cu;
            goto label_25324c;
        }
    }
    ctx->pc = 0x253220u;
    // 0x253220: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x253220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x253224: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x253224u;
    SET_GPR_U32(ctx, 31, 0x25322Cu);
    ctx->pc = 0x253228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253224u;
    // 0x253228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x253224u, 0x25322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25322Cu;
label_25322c:
    // 0x25322c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x25322cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x253230: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x253230u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x253234: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x253234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x253238: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x253238u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x25323c: 0xaf82e6a8  sw          $v0, -0x1958($gp)
    ctx->pc = 0x25323cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960808), GPR_U32(ctx, 2));
    // 0x253240: 0xa0400018  sb          $zero, 0x18($v0)
    ctx->pc = 0x253240u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x253244: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x253244u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x253248: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x253248u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
label_25324c:
    // 0x25324c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x25324cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x253250: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253254: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x253254u;
    SET_GPR_U32(ctx, 31, 0x25325Cu);
    ctx->pc = 0x253258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253254u;
    // 0x253258: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x253254u, 0x25325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25325Cu;
label_25325c:
    // 0x25325c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25325Cu;
    {
        const bool branch_taken_0x25325c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x253260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25325Cu;
        // 0x253260: 0x8f84e6a8  lw          $a0, -0x1958($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25325c) {
            ctx->pc = 0x253274u;
            goto label_253274;
        }
    }
    ctx->pc = 0x253264u;
    // 0x253264: 0x8f83e6a8  lw          $v1, -0x1958($gp)
    ctx->pc = 0x253264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x253268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x253268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25326c: 0xa0620018  sb          $v0, 0x18($v1)
    ctx->pc = 0x25326cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x253270: 0x8f84e6a8  lw          $a0, -0x1958($gp)
    ctx->pc = 0x253270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
label_253274:
    // 0x253274: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x253274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x253278: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x253278u;
    {
        const bool branch_taken_0x253278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253278u;
        // 0x25327c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253278) {
            ctx->pc = 0x25328Cu;
            goto label_25328c;
        }
    }
    ctx->pc = 0x253280u;
    // 0x253280: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x253280u;
    SET_GPR_U32(ctx, 31, 0x253288u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x253280u, 0x253288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253288u;
label_253288:
    // 0x253288: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_25328c:
    // 0x25328c: 0x8f86e6a8  lw          $a2, -0x1958($gp)
    ctx->pc = 0x25328cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x253290: 0x24a53aa0  addiu       $a1, $a1, 0x3AA0
    ctx->pc = 0x253290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15008));
    // 0x253294: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253294u;
    SET_GPR_U32(ctx, 31, 0x25329Cu);
    ctx->pc = 0x253298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253294u;
    // 0x253298: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253294u, 0x25329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25329Cu;
label_25329c:
    // 0x25329c: 0x8f85e6a8  lw          $a1, -0x1958($gp)
    ctx->pc = 0x25329cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960808)));
    // 0x2532a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2532a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2532a4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2532a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2532a8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2532a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2532ac: 0x8c84ade0  lw          $a0, -0x5220($a0)
    ctx->pc = 0x2532acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90ADE0u));
    // 0x2532b0: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x2532b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x2532b4: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2532B4u;
    {
        const bool branch_taken_0x2532b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2532B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532B4u;
        // 0x2532b8: 0xaca30010  sw          $v1, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2532b4) {
            ctx->pc = 0x2532E4u;
            goto label_2532e4;
        }
    }
    ctx->pc = 0x2532BCu;
    // 0x2532bc: 0xc063114  jal         func_18C450
    ctx->pc = 0x2532BCu;
    SET_GPR_U32(ctx, 31, 0x2532C4u);
    ctx->pc = 0x2532C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2532BCu;
    // 0x2532c0: 0x24047fff  addiu       $a0, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x2532BCu, 0x2532C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532C4u;
label_2532c4:
    // 0x2532c4: 0xc063300  jal         func_18CC00
    ctx->pc = 0x2532C4u;
    SET_GPR_U32(ctx, 31, 0x2532CCu);
    ctx->pc = 0x2532C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2532C4u;
    // 0x2532c8: 0x240403f1  addiu       $a0, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC00u, 0x2532C4u, 0x2532CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532CCu;
label_2532cc:
    // 0x2532cc: 0xc094eee  jal         func_253BB8
    ctx->pc = 0x2532CCu;
    SET_GPR_U32(ctx, 31, 0x2532D4u);
    ctx->pc = 0x253BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253BB8u, 0x2532CCu, 0x2532D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532D4u;
label_2532d4:
    // 0x2532d4: 0xc094ef8  jal         func_253BE0
    ctx->pc = 0x2532D4u;
    SET_GPR_U32(ctx, 31, 0x2532DCu);
    ctx->pc = 0x253BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253BE0u, 0x2532D4u, 0x2532DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532DCu;
label_2532dc:
    // 0x2532dc: 0xc094ec4  jal         func_253B10
    ctx->pc = 0x2532DCu;
    SET_GPR_U32(ctx, 31, 0x2532E4u);
    ctx->pc = 0x253B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253B10u, 0x2532DCu, 0x2532E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532E4u;
label_2532e4:
    // 0x2532e4: 0xc0631bc  jal         func_18C6F0
    ctx->pc = 0x2532E4u;
    SET_GPR_U32(ctx, 31, 0x2532ECu);
    ctx->pc = 0x18C6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C6F0u, 0x2532E4u, 0x2532ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2532ECu;
label_2532ec:
    // 0x2532ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2532ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2532f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2532F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2532F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532F0u;
        // 0x2532f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2532F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2532F8u;
}
