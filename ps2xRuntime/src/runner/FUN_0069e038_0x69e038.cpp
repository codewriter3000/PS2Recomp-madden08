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

// Function: FUN_0069e038
// Address: 0x69e038 - 0x69e1ac
void FUN_0069e038_0x69e038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e038_0x69e038");
#endif

    switch (ctx->pc) {
        case 0x69e07cu: goto label_69e07c;
        case 0x69e098u: goto label_69e098;
        case 0x69e0acu: goto label_69e0ac;
        case 0x69e0ccu: goto label_69e0cc;
        case 0x69e0e0u: goto label_69e0e0;
        case 0x69e0f0u: goto label_69e0f0;
        case 0x69e0fcu: goto label_69e0fc;
        case 0x69e110u: goto label_69e110;
        case 0x69e120u: goto label_69e120;
        case 0x69e134u: goto label_69e134;
        case 0x69e13cu: goto label_69e13c;
        case 0x69e144u: goto label_69e144;
        case 0x69e180u: goto label_69e180;
        default: break;
    }

    ctx->pc = 0x69e038u;

    // 0x69e038: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69e038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69e03c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69e040: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x69e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x69e044: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x69e044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e048: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69e048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69e04c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x69e04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e050: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x69e050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x69e054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69e054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e058: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69e058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69e05c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x69e05cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e060: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x69e060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x69e064: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x69e064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e068: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x69e068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x69e06c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69e06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e074: 0xc1c23f8  jal         func_708FE0
    ctx->pc = 0x69E074u;
    SET_GPR_U32(ctx, 31, 0x69E07Cu);
    ctx->pc = 0x69E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E074u;
    // 0x69e078: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708FE0u, 0x69E074u, 0x69E07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E07Cu;
label_69e07c:
    // 0x69e07c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x69e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69e080: 0x8ca52960  lw          $a1, 0x2960($a1)
    ctx->pc = 0x69e080u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912960u));
    // 0x69e084: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69e084u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e088: 0xb2102a  slt         $v0, $a1, $s2
    ctx->pc = 0x69e088u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x69e08c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x69E08Cu;
    {
        const bool branch_taken_0x69e08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E08Cu;
        // 0x69e090: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e08c) {
            ctx->pc = 0x69E168u;
            goto label_69e168;
        }
    }
    ctx->pc = 0x69E094u;
    // 0x69e094: 0x0  nop
    ctx->pc = 0x69e094u;
    // NOP
label_69e098:
    // 0x69e098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69e098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e09c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69e09cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e0a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x69e0a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e0a4: 0xc1c2448  jal         func_709120
    ctx->pc = 0x69E0A4u;
    SET_GPR_U32(ctx, 31, 0x69E0ACu);
    ctx->pc = 0x69E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0A4u;
    // 0x69e0a8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709120u, 0x69E0A4u, 0x69E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0ACu;
label_69e0ac:
    // 0x69e0ac: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x69e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69e0b0: 0x8f82b31c  lw          $v0, -0x4CE4($gp)
    ctx->pc = 0x69e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947612)));
    // 0x69e0b4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69E0B4u;
    {
        const bool branch_taken_0x69e0b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x69e0b4) {
            ctx->pc = 0x69E0C4u;
            goto label_69e0c4;
        }
    }
    ctx->pc = 0x69E0BCu;
    // 0x69e0bc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x69E0BCu;
    {
        const bool branch_taken_0x69e0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E0BCu;
        // 0x69e0c0: 0xaf94b31c  sw          $s4, -0x4CE4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294947612), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e0bc) {
            ctx->pc = 0x69E14Cu;
            goto label_69e14c;
        }
    }
    ctx->pc = 0x69E0C4u;
label_69e0c4:
    // 0x69e0c4: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x69E0C4u;
    SET_GPR_U32(ctx, 31, 0x69E0CCu);
    ctx->pc = 0x69E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0C4u;
    // 0x69e0c8: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x69E0C4u, 0x69E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0CCu;
label_69e0cc:
    // 0x69e0cc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x69E0CCu;
    {
        const bool branch_taken_0x69e0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E0CCu;
        // 0x69e0d0: 0x8f8251f0  lw          $v0, 0x51F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e0cc) {
            ctx->pc = 0x69E154u;
            goto label_69e154;
        }
    }
    ctx->pc = 0x69E0D4u;
    // 0x69e0d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x69e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x69e0d8: 0xc1c2366  jal         func_708D98
    ctx->pc = 0x69E0D8u;
    SET_GPR_U32(ctx, 31, 0x69E0E0u);
    ctx->pc = 0x69E0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0D8u;
    // 0x69e0dc: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708D98u, 0x69E0D8u, 0x69E0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0E0u;
label_69e0e0:
    // 0x69e0e0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x69e0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x69e0e4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x69e0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69e0e8: 0xc1c2372  jal         func_708DC8
    ctx->pc = 0x69E0E8u;
    SET_GPR_U32(ctx, 31, 0x69E0F0u);
    ctx->pc = 0x69E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0E8u;
    // 0x69e0ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DC8u, 0x69E0E8u, 0x69E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0F0u;
label_69e0f0:
    // 0x69e0f0: 0xaec20000  sw          $v0, 0x0($s6)
    ctx->pc = 0x69e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
    // 0x69e0f4: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x69E0F4u;
    SET_GPR_U32(ctx, 31, 0x69E0FCu);
    ctx->pc = 0x69E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E0F4u;
    // 0x69e0f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x69E0F4u, 0x69E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E0FCu;
label_69e0fc:
    // 0x69e0fc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x69e0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69e100: 0x54540019  bnel        $v0, $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x69E100u;
    {
        const bool branch_taken_0x69e100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x69e100) {
            ctx->pc = 0x69E104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E100u;
            // 0x69e104: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E168u;
            goto label_69e168;
        }
    }
    ctx->pc = 0x69E108u;
    // 0x69e108: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69E108u;
    SET_GPR_U32(ctx, 31, 0x69E110u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69E108u, 0x69E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E110u;
label_69e110:
    // 0x69e110: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x69E110u;
    {
        const bool branch_taken_0x69e110 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x69e110) {
            ctx->pc = 0x69E13Cu;
            goto label_69e13c;
        }
    }
    ctx->pc = 0x69E118u;
    // 0x69e118: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69E118u;
    SET_GPR_U32(ctx, 31, 0x69E120u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69E118u, 0x69E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E120u;
label_69e120:
    // 0x69e120: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x69e120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x69e124: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E124u;
    {
        const bool branch_taken_0x69e124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69e124) {
            ctx->pc = 0x69E13Cu;
            goto label_69e13c;
        }
    }
    ctx->pc = 0x69E12Cu;
    // 0x69e12c: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x69E12Cu;
    SET_GPR_U32(ctx, 31, 0x69E134u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x69E12Cu, 0x69E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E134u;
label_69e134:
    // 0x69e134: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x69E134u;
    SET_GPR_U32(ctx, 31, 0x69E13Cu);
    ctx->pc = 0x69E138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E134u;
    // 0x69e138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x69E134u, 0x69E13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E13Cu;
label_69e13c:
    // 0x69e13c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x69E13Cu;
    SET_GPR_U32(ctx, 31, 0x69E144u);
    ctx->pc = 0x69E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E13Cu;
    // 0x69e140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x69E13Cu, 0x69E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E144u;
label_69e144:
    // 0x69e144: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69E144u;
    {
        const bool branch_taken_0x69e144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E144u;
        // 0x69e148: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e144) {
            ctx->pc = 0x69E168u;
            goto label_69e168;
        }
    }
    ctx->pc = 0x69E14Cu;
label_69e14c:
    // 0x69e14c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69e150: 0x8c422960  lw          $v0, 0x2960($v0)
    ctx->pc = 0x69e150u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912960u));
label_69e154:
    // 0x69e154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x69e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69e158: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x69e158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e15c: 0xb2182a  slt         $v1, $a1, $s2
    ctx->pc = 0x69e15cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x69e160: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x69E160u;
    {
        const bool branch_taken_0x69e160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x69E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E160u;
        // 0x69e164: 0xaf8251f0  sw          $v0, 0x51F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20976), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e160) {
            ctx->pc = 0x69E098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69e098;
        }
    }
    ctx->pc = 0x69E168u;
label_69e168:
    // 0x69e168: 0x56a00006  bnel        $s5, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x69E168u;
    {
        const bool branch_taken_0x69e168 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x69e168) {
            ctx->pc = 0x69E16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E168u;
            // 0x69e16c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E184u;
            goto label_69e184;
        }
    }
    ctx->pc = 0x69E170u;
    // 0x69e170: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x69e170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69e174: 0xa380b318  sb          $zero, -0x4CE8($gp)
    ctx->pc = 0x69e174u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947608), (uint8_t)GPR_U32(ctx, 0));
    // 0x69e178: 0xc1c25fc  jal         func_7097F0
    ctx->pc = 0x69E178u;
    SET_GPR_U32(ctx, 31, 0x69E180u);
    ctx->pc = 0x69E17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E178u;
    // 0x69e17c: 0xaf82b31c  sw          $v0, -0x4CE4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947612), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7097F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7097F0u, 0x69E178u, 0x69E180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E180u;
label_69e180:
    // 0x69e180: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x69e180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69e184:
    // 0x69e184: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69e184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69e188: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69e188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69e18c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69e18cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69e190: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x69e190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69e194: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x69e194u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69e198: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x69e198u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69e19c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x69e19cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x69E1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E1A4u;
        // 0x69e1a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E1ACu;
}
