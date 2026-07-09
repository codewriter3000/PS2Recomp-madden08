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

// Function: sub_0022DF48
// Address: 0x22df48 - 0x22e080
void sub_0022DF48_0x22df48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DF48_0x22df48");
#endif

    switch (ctx->pc) {
        case 0x22df98u: goto label_22df98;
        case 0x22dfa8u: goto label_22dfa8;
        case 0x22dfb8u: goto label_22dfb8;
        case 0x22dfc8u: goto label_22dfc8;
        case 0x22dfd0u: goto label_22dfd0;
        case 0x22dfe0u: goto label_22dfe0;
        case 0x22e01cu: goto label_22e01c;
        case 0x22e02cu: goto label_22e02c;
        case 0x22e034u: goto label_22e034;
        case 0x22e044u: goto label_22e044;
        case 0x22e054u: goto label_22e054;
        default: break;
    }

    ctx->pc = 0x22df48u;

    // 0x22df48: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x22df48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x22df4c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22df4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22df50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22df50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22df54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22df54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22df58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22df58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22df5c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x22df5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x22df60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22df60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22df64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22df64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22df68: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x22df68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x22df6c: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x22DF6Cu;
    {
        const bool branch_taken_0x22df6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF6Cu;
        // 0x22df70: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22df6c) {
            ctx->pc = 0x22E05Cu;
            goto label_22e05c;
        }
    }
    ctx->pc = 0x22DF74u;
    // 0x22df74: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22df74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22df78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22df78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22df7c: 0x24427bf0  addiu       $v0, $v0, 0x7BF0
    ctx->pc = 0x22df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31728));
    // 0x22df80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22df80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22df84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22df84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22df88: 0x800008  jr          $a0
    ctx->pc = 0x22DF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22DF90u: goto label_22df90;
            case 0x22DFA0u: goto label_22dfa0;
            case 0x22DFB0u: goto label_22dfb0;
            case 0x22DFC0u: goto label_22dfc0;
            case 0x22DFD8u: goto label_22dfd8;
            case 0x22DFE8u: goto label_22dfe8;
            case 0x22DFF4u: goto label_22dff4;
            case 0x22E024u: goto label_22e024;
            case 0x22E03Cu: goto label_22e03c;
            case 0x22E04Cu: goto label_22e04c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DF88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22DF90u;
label_22df90:
    // 0x22df90: 0xc08b6b8  jal         func_22DAE0
    ctx->pc = 0x22DF90u;
    SET_GPR_U32(ctx, 31, 0x22DF98u);
    ctx->pc = 0x22DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DAE0u, 0x22DF90u, 0x22DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DF98u;
label_22df98:
    // 0x22df98: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x22DF98u;
    {
        const bool branch_taken_0x22df98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF98u;
        // 0x22df9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22df98) {
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22DFA0u;
label_22dfa0:
    // 0x22dfa0: 0xc08b6e8  jal         func_22DBA0
    ctx->pc = 0x22DFA0u;
    SET_GPR_U32(ctx, 31, 0x22DFA8u);
    ctx->pc = 0x22DBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DBA0u, 0x22DFA0u, 0x22DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFA8u;
label_22dfa8:
    // 0x22dfa8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x22DFA8u;
    {
        const bool branch_taken_0x22dfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFA8u;
        // 0x22dfac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dfa8) {
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22DFB0u;
label_22dfb0:
    // 0x22dfb0: 0xc08b6f4  jal         func_22DBD0
    ctx->pc = 0x22DFB0u;
    SET_GPR_U32(ctx, 31, 0x22DFB8u);
    ctx->pc = 0x22DBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DBD0u, 0x22DFB0u, 0x22DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFB8u;
label_22dfb8:
    // 0x22dfb8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x22DFB8u;
    {
        const bool branch_taken_0x22dfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFB8u;
        // 0x22dfbc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dfb8) {
            ctx->pc = 0x22E064u;
            goto label_22e064;
        }
    }
    ctx->pc = 0x22DFC0u;
label_22dfc0:
    // 0x22dfc0: 0xc08b6f6  jal         func_22DBD8
    ctx->pc = 0x22DFC0u;
    SET_GPR_U32(ctx, 31, 0x22DFC8u);
    ctx->pc = 0x22DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFC0u;
    // 0x22dfc4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DBD8u, 0x22DFC0u, 0x22DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFC8u;
label_22dfc8:
    // 0x22dfc8: 0xc08b6f8  jal         func_22DBE0
    ctx->pc = 0x22DFC8u;
    SET_GPR_U32(ctx, 31, 0x22DFD0u);
    ctx->pc = 0x22DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DFC8u;
    // 0x22dfcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DBE0u, 0x22DFC8u, 0x22DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFD0u;
label_22dfd0:
    // 0x22dfd0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x22DFD0u;
    {
        const bool branch_taken_0x22dfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFD0u;
        // 0x22dfd4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dfd0) {
            ctx->pc = 0x22E064u;
            goto label_22e064;
        }
    }
    ctx->pc = 0x22DFD8u;
label_22dfd8:
    // 0x22dfd8: 0xc08b70e  jal         func_22DC38
    ctx->pc = 0x22DFD8u;
    SET_GPR_U32(ctx, 31, 0x22DFE0u);
    ctx->pc = 0x22DC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DC38u, 0x22DFD8u, 0x22DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFE0u;
label_22dfe0:
    // 0x22dfe0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x22DFE0u;
    {
        const bool branch_taken_0x22dfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFE0u;
        // 0x22dfe4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dfe0) {
            ctx->pc = 0x22E064u;
            goto label_22e064;
        }
    }
    ctx->pc = 0x22DFE8u;
label_22dfe8:
    // 0x22dfe8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22dfec: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x22DFECu;
    {
        const bool branch_taken_0x22dfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DFECu;
        // 0x22dff0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dfec) {
            ctx->pc = 0x22E064u;
            goto label_22e064;
        }
    }
    ctx->pc = 0x22DFF4u;
label_22dff4:
    // 0x22dff4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x22dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22dff8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x22dff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x22dffc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x22dffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22e000: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x22e000u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x22e004: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x22e004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22e008: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x22e008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x22e00c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x22e00cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22e010: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x22e010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x22e014: 0xc08b7b0  jal         func_22DEC0
    ctx->pc = 0x22E014u;
    SET_GPR_U32(ctx, 31, 0x22E01Cu);
    ctx->pc = 0x22E018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E014u;
    // 0x22e018: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEC0u, 0x22E014u, 0x22E01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E01Cu;
label_22e01c:
    // 0x22e01c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22E01Cu;
    {
        const bool branch_taken_0x22e01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E01Cu;
        // 0x22e020: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e01c) {
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22E024u;
label_22e024:
    // 0x22e024: 0xc08b6f6  jal         func_22DBD8
    ctx->pc = 0x22E024u;
    SET_GPR_U32(ctx, 31, 0x22E02Cu);
    ctx->pc = 0x22E028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E024u;
    // 0x22e028: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DBD8u, 0x22E024u, 0x22E02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E02Cu;
label_22e02c:
    // 0x22e02c: 0xc08b736  jal         func_22DCD8
    ctx->pc = 0x22E02Cu;
    SET_GPR_U32(ctx, 31, 0x22E034u);
    ctx->pc = 0x22E030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E02Cu;
    // 0x22e030: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22DCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DCD8u, 0x22E02Cu, 0x22E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E034u;
label_22e034:
    // 0x22e034: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22E034u;
    {
        const bool branch_taken_0x22e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E034u;
        // 0x22e038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e034) {
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22E03Cu;
label_22e03c:
    // 0x22e03c: 0xc08b738  jal         func_22DCE0
    ctx->pc = 0x22E03Cu;
    SET_GPR_U32(ctx, 31, 0x22E044u);
    ctx->pc = 0x22DCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DCE0u, 0x22E03Cu, 0x22E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E044u;
label_22e044:
    // 0x22e044: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22E044u;
    {
        const bool branch_taken_0x22e044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E044u;
        // 0x22e048: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e044) {
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22E04Cu;
label_22e04c:
    // 0x22e04c: 0xc08b794  jal         func_22DE50
    ctx->pc = 0x22E04Cu;
    SET_GPR_U32(ctx, 31, 0x22E054u);
    ctx->pc = 0x22DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DE50u, 0x22E04Cu, 0x22E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E054u;
label_22e054:
    // 0x22e054: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22E054u;
    {
        const bool branch_taken_0x22e054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E054u;
        // 0x22e058: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e054) {
            ctx->pc = 0x22E064u;
            goto label_22e064;
        }
    }
    ctx->pc = 0x22E05Cu;
label_22e05c:
    // 0x22e05c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22E05Cu;
    {
        const bool branch_taken_0x22e05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E05Cu;
        // 0x22e060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e05c) {
            ctx->pc = 0x22E068u;
            goto label_22e068;
        }
    }
    ctx->pc = 0x22E064u;
label_22e064:
    // 0x22e064: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22e068:
    // 0x22e068: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22e068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e06c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e06cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e074: 0x3e00008  jr          $ra
    ctx->pc = 0x22E074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E074u;
        // 0x22e078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E07Cu;
    // 0x22e07c: 0x0  nop
    ctx->pc = 0x22e07cu;
    // NOP
}
