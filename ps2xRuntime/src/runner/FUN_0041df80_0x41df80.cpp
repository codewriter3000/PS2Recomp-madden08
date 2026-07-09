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

// Function: FUN_0041df80
// Address: 0x41df80 - 0x41e0a0
void FUN_0041df80_0x41df80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041df80_0x41df80");
#endif

    switch (ctx->pc) {
        case 0x41dfacu: goto label_41dfac;
        case 0x41dfc8u: goto label_41dfc8;
        case 0x41dfe4u: goto label_41dfe4;
        case 0x41e000u: goto label_41e000;
        case 0x41e028u: goto label_41e028;
        case 0x41e030u: goto label_41e030;
        case 0x41e040u: goto label_41e040;
        case 0x41e064u: goto label_41e064;
        case 0x41e080u: goto label_41e080;
        case 0x41e088u: goto label_41e088;
        case 0x41e090u: goto label_41e090;
        default: break;
    }

    ctx->pc = 0x41df80u;

    // 0x41df80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41df84: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41df84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41df88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41df88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41df8c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41df8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41df90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x41df90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41df94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41df94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41df98: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41df98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41df9c: 0x24a5daf0  addiu       $a1, $a1, -0x2510
    ctx->pc = 0x41df9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957808));
    // 0x41dfa0: 0x2484da48  addiu       $a0, $a0, -0x25B8
    ctx->pc = 0x41dfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957640));
    // 0x41dfa4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41DFA4u;
    SET_GPR_U32(ctx, 31, 0x41DFACu);
    ctx->pc = 0x41DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFA4u;
    // 0x41dfa8: 0x24c6db58  addiu       $a2, $a2, -0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41DFA4u, 0x41DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DFACu;
label_41dfac:
    // 0x41dfac: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41dfb0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41dfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41dfb4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41dfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41dfb8: 0x2484db78  addiu       $a0, $a0, -0x2488
    ctx->pc = 0x41dfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957944));
    // 0x41dfbc: 0x24a5dce0  addiu       $a1, $a1, -0x2320
    ctx->pc = 0x41dfbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958304));
    // 0x41dfc0: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41DFC0u;
    SET_GPR_U32(ctx, 31, 0x41DFC8u);
    ctx->pc = 0x41DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFC0u;
    // 0x41dfc4: 0x24c6dd08  addiu       $a2, $a2, -0x22F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41DFC0u, 0x41DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DFC8u;
label_41dfc8:
    // 0x41dfc8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41dfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41dfcc: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41dfccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41dfd0: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41dfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41dfd4: 0x2484dd58  addiu       $a0, $a0, -0x22A8
    ctx->pc = 0x41dfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958424));
    // 0x41dfd8: 0x24a5dda8  addiu       $a1, $a1, -0x2258
    ctx->pc = 0x41dfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958504));
    // 0x41dfdc: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41DFDCu;
    SET_GPR_U32(ctx, 31, 0x41DFE4u);
    ctx->pc = 0x41DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFDCu;
    // 0x41dfe0: 0x24c6ddb0  addiu       $a2, $a2, -0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41DFDCu, 0x41DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DFE4u;
label_41dfe4:
    // 0x41dfe4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41dfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41dfe8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41dfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41dfec: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41dfecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41dff0: 0x2484dee0  addiu       $a0, $a0, -0x2120
    ctx->pc = 0x41dff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958816));
    // 0x41dff4: 0x24a5df48  addiu       $a1, $a1, -0x20B8
    ctx->pc = 0x41dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958920));
    // 0x41dff8: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41DFF8u;
    SET_GPR_U32(ctx, 31, 0x41E000u);
    ctx->pc = 0x41DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DFF8u;
    // 0x41dffc: 0x24c6df50  addiu       $a2, $a2, -0x20B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41DFF8u, 0x41E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E000u;
label_41e000:
    // 0x41e000: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x41e000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41e004: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41e004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41e008: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x41e008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41e00c: 0x24638bd0  addiu       $v1, $v1, -0x7430
    ctx->pc = 0x41e00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937552));
    // 0x41e010: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41e010u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41e014: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41e014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41e018: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41e018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41e01c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x41e01cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41e020: 0xc105802  jal         func_416008
    ctx->pc = 0x41E020u;
    SET_GPR_U32(ctx, 31, 0x41E028u);
    ctx->pc = 0x41E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E020u;
    // 0x41e024: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41E020u, 0x41E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E028u;
label_41e028:
    // 0x41e028: 0xc105884  jal         func_416210
    ctx->pc = 0x41E028u;
    SET_GPR_U32(ctx, 31, 0x41E030u);
    ctx->pc = 0x41E02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E028u;
    // 0x41e02c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41E028u, 0x41E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E030u;
label_41e030:
    // 0x41e030: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41e030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41e034: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41e034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41e038: 0xc105898  jal         func_416260
    ctx->pc = 0x41E038u;
    SET_GPR_U32(ctx, 31, 0x41E040u);
    ctx->pc = 0x41E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E038u;
    // 0x41e03c: 0x1080c0  sll         $s0, $s0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41E038u, 0x41E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E040u;
label_41e040:
    // 0x41e040: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41e044: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41e044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41e048: 0x244238e8  addiu       $v0, $v0, 0x38E8
    ctx->pc = 0x41e048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14568));
    // 0x41e04c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x41e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41e050: 0xa0430011  sb          $v1, 0x11($v0)
    ctx->pc = 0x41e050u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9438F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F9u, _value); } while (0);
    // 0x41e054: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x41e054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41e058: 0xa0400013  sb          $zero, 0x13($v0)
    ctx->pc = 0x41e058u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FBu, _value); } while (0);
    // 0x41e05c: 0xc10589c  jal         func_416270
    ctx->pc = 0x41E05Cu;
    SET_GPR_U32(ctx, 31, 0x41E064u);
    ctx->pc = 0x41E060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E05Cu;
    // 0x41e060: 0xa0400010  sb          $zero, 0x10($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41E05Cu, 0x41E064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E064u;
label_41e064:
    // 0x41e064: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41e064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41e068: 0x24428b90  addiu       $v0, $v0, -0x7470
    ctx->pc = 0x41e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937488));
    // 0x41e06c: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x41e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x41e070: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41e074: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x41e074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x41e078: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41E078u;
    SET_GPR_U32(ctx, 31, 0x41E080u);
    ctx->pc = 0x41E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E078u;
    // 0x41e07c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41E078u, 0x41E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E080u;
label_41e080:
    // 0x41e080: 0xc105890  jal         func_416240
    ctx->pc = 0x41E080u;
    SET_GPR_U32(ctx, 31, 0x41E088u);
    ctx->pc = 0x41E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E080u;
    // 0x41e084: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x41E080u, 0x41E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E088u;
label_41e088:
    // 0x41e088: 0xc105894  jal         func_416250
    ctx->pc = 0x41E088u;
    SET_GPR_U32(ctx, 31, 0x41E090u);
    ctx->pc = 0x41E08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E088u;
    // 0x41e08c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x41E088u, 0x41E090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E090u;
label_41e090:
    // 0x41e090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41e090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e098: 0x3e00008  jr          $ra
    ctx->pc = 0x41E098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E098u;
        // 0x41e09c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E0A0u;
}
