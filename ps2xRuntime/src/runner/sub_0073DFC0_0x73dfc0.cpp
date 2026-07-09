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

// Function: sub_0073DFC0
// Address: 0x73dfc0 - 0x73e050
void sub_0073DFC0_0x73dfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073DFC0_0x73dfc0");
#endif

    switch (ctx->pc) {
        case 0x73dfc0u: goto label_73dfc0;
        case 0x73dfc4u: goto label_73dfc4;
        case 0x73dfc8u: goto label_73dfc8;
        case 0x73dfccu: goto label_73dfcc;
        case 0x73dfd0u: goto label_73dfd0;
        case 0x73dfd4u: goto label_73dfd4;
        case 0x73dfd8u: goto label_73dfd8;
        case 0x73dfdcu: goto label_73dfdc;
        case 0x73dfe0u: goto label_73dfe0;
        case 0x73dfe4u: goto label_73dfe4;
        case 0x73dfe8u: goto label_73dfe8;
        case 0x73dfecu: goto label_73dfec;
        case 0x73dff0u: goto label_73dff0;
        case 0x73dff4u: goto label_73dff4;
        case 0x73dff8u: goto label_73dff8;
        case 0x73dffcu: goto label_73dffc;
        case 0x73e000u: goto label_73e000;
        case 0x73e004u: goto label_73e004;
        case 0x73e008u: goto label_73e008;
        case 0x73e00cu: goto label_73e00c;
        case 0x73e010u: goto label_73e010;
        case 0x73e014u: goto label_73e014;
        case 0x73e018u: goto label_73e018;
        case 0x73e01cu: goto label_73e01c;
        case 0x73e020u: goto label_73e020;
        case 0x73e024u: goto label_73e024;
        case 0x73e028u: goto label_73e028;
        case 0x73e02cu: goto label_73e02c;
        case 0x73e030u: goto label_73e030;
        case 0x73e034u: goto label_73e034;
        case 0x73e038u: goto label_73e038;
        case 0x73e03cu: goto label_73e03c;
        case 0x73e040u: goto label_73e040;
        case 0x73e044u: goto label_73e044;
        case 0x73e048u: goto label_73e048;
        case 0x73e04cu: goto label_73e04c;
        default: break;
    }

    ctx->pc = 0x73dfc0u;

label_73dfc0:
    // 0x73dfc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x73dfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_73dfc4:
    // 0x73dfc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x73dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_73dfc8:
    // 0x73dfc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x73dfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_73dfcc:
    // 0x73dfcc: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
label_73dfd0:
    if (ctx->pc == 0x73DFD0u) {
        ctx->pc = 0x73DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFCCu;
        // 0x73dfd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DFD4u;
        goto label_73dfd4;
    }
    ctx->pc = 0x73DFCCu;
    {
        const bool branch_taken_0x73dfcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFCCu;
        // 0x73dfd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dfcc) {
            ctx->pc = 0x73E008u;
            goto label_73e008;
        }
    }
    ctx->pc = 0x73DFD4u;
label_73dfd4:
    // 0x73dfd4: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x73dfd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_73dfd8:
    // 0x73dfd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_73dfdc:
    if (ctx->pc == 0x73DFDCu) {
        ctx->pc = 0x73DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFD8u;
        // 0x73dfdc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DFE0u;
        goto label_73dfe0;
    }
    ctx->pc = 0x73DFD8u;
    {
        const bool branch_taken_0x73dfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFD8u;
        // 0x73dfdc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dfd8) {
            ctx->pc = 0x73DFF0u;
            goto label_73dff0;
        }
    }
    ctx->pc = 0x73DFE0u;
label_73dfe0:
    // 0x73dfe0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_73dfe4:
    if (ctx->pc == 0x73DFE4u) {
        ctx->pc = 0x73DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFE0u;
        // 0x73dfe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DFE8u;
        goto label_73dfe8;
    }
    ctx->pc = 0x73DFE0u;
    {
        const bool branch_taken_0x73dfe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFE0u;
        // 0x73dfe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dfe0) {
            ctx->pc = 0x73E000u;
            goto label_73e000;
        }
    }
    ctx->pc = 0x73DFE8u;
label_73dfe8:
    // 0x73dfe8: 0x1000000b  b           . + 4 + (0xB << 2)
label_73dfec:
    if (ctx->pc == 0x73DFECu) {
        ctx->pc = 0x73DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFE8u;
        // 0x73dfec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DFF0u;
        goto label_73dff0;
    }
    ctx->pc = 0x73DFE8u;
    {
        const bool branch_taken_0x73dfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFE8u;
        // 0x73dfec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dfe8) {
            ctx->pc = 0x73E018u;
            goto label_73e018;
        }
    }
    ctx->pc = 0x73DFF0u;
label_73dff0:
    // 0x73dff0: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_73dff4:
    if (ctx->pc == 0x73DFF4u) {
        ctx->pc = 0x73DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFF0u;
        // 0x73dff4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73DFF8u;
        goto label_73dff8;
    }
    ctx->pc = 0x73DFF0u;
    {
        const bool branch_taken_0x73dff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x73DFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFF0u;
        // 0x73dff4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dff0) {
            ctx->pc = 0x73E010u;
            goto label_73e010;
        }
    }
    ctx->pc = 0x73DFF8u;
label_73dff8:
    // 0x73dff8: 0x10000007  b           . + 4 + (0x7 << 2)
label_73dffc:
    if (ctx->pc == 0x73DFFCu) {
        ctx->pc = 0x73DFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFF8u;
        // 0x73dffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E000u;
        goto label_73e000;
    }
    ctx->pc = 0x73DFF8u;
    {
        const bool branch_taken_0x73dff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73DFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73DFF8u;
        // 0x73dffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73dff8) {
            ctx->pc = 0x73E018u;
            goto label_73e018;
        }
    }
    ctx->pc = 0x73E000u;
label_73e000:
    // 0x73e000: 0x10000004  b           . + 4 + (0x4 << 2)
label_73e004:
    if (ctx->pc == 0x73E004u) {
        ctx->pc = 0x73E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E000u;
        // 0x73e004: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E008u;
        goto label_73e008;
    }
    ctx->pc = 0x73E000u;
    {
        const bool branch_taken_0x73e000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E000u;
        // 0x73e004: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e000) {
            ctx->pc = 0x73E014u;
            goto label_73e014;
        }
    }
    ctx->pc = 0x73E008u;
label_73e008:
    // 0x73e008: 0x10000002  b           . + 4 + (0x2 << 2)
label_73e00c:
    if (ctx->pc == 0x73E00Cu) {
        ctx->pc = 0x73E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E008u;
        // 0x73e00c: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E010u;
        goto label_73e010;
    }
    ctx->pc = 0x73E008u;
    {
        const bool branch_taken_0x73e008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E008u;
        // 0x73e00c: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73e008) {
            ctx->pc = 0x73E014u;
            goto label_73e014;
        }
    }
    ctx->pc = 0x73E010u;
label_73e010:
    // 0x73e010: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x73e010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_73e014:
    // 0x73e014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73e014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e018:
    // 0x73e018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x73e018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73e01c:
    // 0x73e01c: 0xc1e84ae  jal         func_7A12B8
label_73e020:
    if (ctx->pc == 0x73E020u) {
        ctx->pc = 0x73E020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E01Cu;
        // 0x73e020: 0x24060086  addiu       $a2, $zero, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E024u;
        goto label_73e024;
    }
    ctx->pc = 0x73E01Cu;
    SET_GPR_U32(ctx, 31, 0x73E024u);
    ctx->pc = 0x73E020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73E01Cu;
    // 0x73e020: 0x24060086  addiu       $a2, $zero, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73E01Cu, 0x73E024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73E024u;
label_73e024:
    // 0x73e024: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x73e024u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_73e028:
    // 0x73e028: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x73e028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_73e02c:
    // 0x73e02c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x73e02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_73e030:
    // 0x73e030: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x73e030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73e034:
    // 0x73e034: 0x60f809  jalr        $v1
label_73e038:
    if (ctx->pc == 0x73E038u) {
        ctx->pc = 0x73E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E034u;
        // 0x73e038: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E03Cu;
        goto label_73e03c;
    }
    ctx->pc = 0x73E034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x73E03Cu);
        ctx->pc = 0x73E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E034u;
        // 0x73e038: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E034u, 0x73E03Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x73E03Cu;
label_73e03c:
    // 0x73e03c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x73e03cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_73e040:
    // 0x73e040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73e040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_73e044:
    // 0x73e044: 0x3e00008  jr          $ra
label_73e048:
    if (ctx->pc == 0x73E048u) {
        ctx->pc = 0x73E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E044u;
        // 0x73e048: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x73E04Cu;
        goto label_73e04c;
    }
    ctx->pc = 0x73E044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73E044u;
        // 0x73e048: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73E044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73E04Cu;
label_73e04c:
    // 0x73e04c: 0x0  nop
    ctx->pc = 0x73e04cu;
    // NOP
}
