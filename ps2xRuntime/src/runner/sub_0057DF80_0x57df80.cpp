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

// Function: sub_0057DF80
// Address: 0x57df80 - 0x57e098
void sub_0057DF80_0x57df80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057DF80_0x57df80");
#endif

    switch (ctx->pc) {
        case 0x57df94u: goto label_57df94;
        case 0x57dfccu: goto label_57dfcc;
        case 0x57dfdcu: goto label_57dfdc;
        case 0x57dff0u: goto label_57dff0;
        case 0x57e040u: goto label_57e040;
        case 0x57e04cu: goto label_57e04c;
        case 0x57e058u: goto label_57e058;
        case 0x57e064u: goto label_57e064;
        default: break;
    }

    ctx->pc = 0x57df80u;

    // 0x57df80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57df84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57df84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57df88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57df88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57df8c: 0xc15f7dc  jal         func_57DF70
    ctx->pc = 0x57DF8Cu;
    SET_GPR_U32(ctx, 31, 0x57DF94u);
    ctx->pc = 0x57DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF70u, 0x57DF8Cu, 0x57DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DF94u;
label_57df94:
    // 0x57df94: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x57df94u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x57df98: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x57DF98u;
    {
        const bool branch_taken_0x57df98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DF98u;
        // 0x57df9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57df98) {
            ctx->pc = 0x57E080u;
            goto label_57e080;
        }
    }
    ctx->pc = 0x57DFA0u;
    // 0x57dfa0: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57dfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57dfa4: 0x90620005  lbu         $v0, 0x5($v1)
    ctx->pc = 0x57dfa4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5)));
    // 0x57dfa8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x57dfa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x57dfac: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x57dfacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x57dfb0: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x57DFB0u;
    {
        const bool branch_taken_0x57dfb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DFB0u;
        // 0x57dfb4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dfb0) {
            ctx->pc = 0x57E084u;
            goto label_57e084;
        }
    }
    ctx->pc = 0x57DFB8u;
    // 0x57dfb8: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x57dfb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x57dfbc: 0x1444002f  bne         $v0, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x57DFBCu;
    {
        const bool branch_taken_0x57dfbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x57DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DFBCu;
        // 0x57dfc0: 0x38420002  xori        $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dfbc) {
            ctx->pc = 0x57E07Cu;
            goto label_57e07c;
        }
    }
    ctx->pc = 0x57DFC4u;
    // 0x57dfc4: 0xc124522  jal         func_491488
    ctx->pc = 0x57DFC4u;
    SET_GPR_U32(ctx, 31, 0x57DFCCu);
    ctx->pc = 0x491488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491488u, 0x57DFC4u, 0x57DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DFCCu;
label_57dfcc:
    // 0x57dfcc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x57DFCCu;
    {
        const bool branch_taken_0x57dfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DFCCu;
        // 0x57dfd0: 0x8f829384  lw          $v0, -0x6C7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dfcc) {
            ctx->pc = 0x57E070u;
            goto label_57e070;
        }
    }
    ctx->pc = 0x57DFD4u;
    // 0x57dfd4: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57DFD4u;
    SET_GPR_U32(ctx, 31, 0x57DFDCu);
    ctx->pc = 0x57DFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DFD4u;
    // 0x57dfd8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57DFD4u, 0x57DFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DFDCu;
label_57dfdc:
    // 0x57dfdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57dfdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dfe0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57dfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dfe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57dfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dfe8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x57DFE8u;
    SET_GPR_U32(ctx, 31, 0x57DFF0u);
    ctx->pc = 0x57DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DFE8u;
    // 0x57dfec: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x57DFE8u, 0x57DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DFF0u;
label_57dff0:
    // 0x57dff0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x57dff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x57dff4: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x57dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
    // 0x57dff8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x57DFF8u;
    {
        const bool branch_taken_0x57dff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57dff8) {
            ctx->pc = 0x57DFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57DFF8u;
            // 0x57dffc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E01Cu;
            goto label_57e01c;
        }
    }
    ctx->pc = 0x57E000u;
    // 0x57e000: 0xc4410054  lwc1        $f1, 0x54($v0)
    ctx->pc = 0x57e000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57e004: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x57e004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x57e008: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57e008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57e00c: 0x0  nop
    ctx->pc = 0x57e00cu;
    // NOP
    // 0x57e010: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x57e010u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x57e014: 0xe46004c8  swc1        $f0, 0x4C8($v1)
    ctx->pc = 0x57e014u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 1224), bits); }
    // 0x57e018: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x57e018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_57e01c:
    // 0x57e01c: 0x244404b8  addiu       $a0, $v0, 0x4B8
    ctx->pc = 0x57e01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1208));
    // 0x57e020: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57E020u;
    {
        const bool branch_taken_0x57e020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E020u;
        // 0x57e024: 0x8f829384  lw          $v0, -0x6C7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e020) {
            ctx->pc = 0x57E040u;
            goto label_57e040;
        }
    }
    ctx->pc = 0x57E028u;
    // 0x57e028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57e028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e02c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57e02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e030: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x57e030u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e034: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x57e034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x57e038: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57E038u;
    SET_GPR_U32(ctx, 31, 0x57E040u);
    ctx->pc = 0x57E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E038u;
    // 0x57e03c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57E038u, 0x57E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E040u;
label_57e040:
    // 0x57e040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57e040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e044: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x57E044u;
    SET_GPR_U32(ctx, 31, 0x57E04Cu);
    ctx->pc = 0x57E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E044u;
    // 0x57e048: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x57E044u, 0x57E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E04Cu;
label_57e04c:
    // 0x57e04c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x57e04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e050: 0xc12442a  jal         func_4910A8
    ctx->pc = 0x57E050u;
    SET_GPR_U32(ctx, 31, 0x57E058u);
    ctx->pc = 0x57E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E050u;
    // 0x57e054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910A8u, 0x57E050u, 0x57E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E058u;
label_57e058:
    // 0x57e058: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x57e058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x57e05c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x57E05Cu;
    SET_GPR_U32(ctx, 31, 0x57E064u);
    ctx->pc = 0x57E060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E05Cu;
    // 0x57e060: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x57E05Cu, 0x57E064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E064u;
label_57e064:
    // 0x57e064: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57e064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e068: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x57e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57e06c: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x57e06cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
label_57e070:
    // 0x57e070: 0x8f839384  lw          $v1, -0x6C7C($gp)
    ctx->pc = 0x57e070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x57e074: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x57e074u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x57e078: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x57e078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_57e07c:
    // 0x57e07c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x57e07cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_57e080:
    // 0x57e080: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x57e080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57e084:
    // 0x57e084: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57e084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57e088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57e08c: 0x3e00008  jr          $ra
    ctx->pc = 0x57E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E08Cu;
        // 0x57e090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E094u;
    // 0x57e094: 0x0  nop
    ctx->pc = 0x57e094u;
    // NOP
}
