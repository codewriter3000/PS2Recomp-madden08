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

// Function: sub_0026F0B8
// Address: 0x26f0b8 - 0x26f1c0
void sub_0026F0B8_0x26f0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F0B8_0x26f0b8");
#endif

    switch (ctx->pc) {
        case 0x26f100u: goto label_26f100;
        case 0x26f110u: goto label_26f110;
        case 0x26f120u: goto label_26f120;
        case 0x26f130u: goto label_26f130;
        case 0x26f14cu: goto label_26f14c;
        case 0x26f15cu: goto label_26f15c;
        case 0x26f17cu: goto label_26f17c;
        case 0x26f198u: goto label_26f198;
        default: break;
    }

    ctx->pc = 0x26f0b8u;

    // 0x26f0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26f0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26f0bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26f0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26f0c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26f0c4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x26f0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26f0c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f0c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f0cc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x26f0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f0d0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x26f0d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x26f0d4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x26F0D4u;
    {
        const bool branch_taken_0x26f0d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F0D4u;
        // 0x26f0d8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f0d4) {
            ctx->pc = 0x26F1A0u;
            goto label_26f1a0;
        }
    }
    ctx->pc = 0x26F0DCu;
    // 0x26f0dc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26f0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26f0e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26f0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26f0e4: 0x2442d510  addiu       $v0, $v0, -0x2AF0
    ctx->pc = 0x26f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956304));
    // 0x26f0e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26f0ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26f0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26f0f0: 0x800008  jr          $a0
    ctx->pc = 0x26F0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26F0F8u: goto label_26f0f8;
            case 0x26F108u: goto label_26f108;
            case 0x26F118u: goto label_26f118;
            case 0x26F128u: goto label_26f128;
            case 0x26F138u: goto label_26f138;
            case 0x26F154u: goto label_26f154;
            case 0x26F164u: goto label_26f164;
            case 0x26F184u: goto label_26f184;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F0F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26F0F8u;
label_26f0f8:
    // 0x26f0f8: 0xc09b816  jal         func_26E058
    ctx->pc = 0x26F0F8u;
    SET_GPR_U32(ctx, 31, 0x26F100u);
    ctx->pc = 0x26E058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E058u, 0x26F0F8u, 0x26F100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F100u;
label_26f100:
    // 0x26f100: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x26F100u;
    {
        const bool branch_taken_0x26f100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F100u;
        // 0x26f104: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f100) {
            ctx->pc = 0x26F1ACu;
            goto label_26f1ac;
        }
    }
    ctx->pc = 0x26F108u;
label_26f108:
    // 0x26f108: 0xc09b838  jal         func_26E0E0
    ctx->pc = 0x26F108u;
    SET_GPR_U32(ctx, 31, 0x26F110u);
    ctx->pc = 0x26E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E0E0u, 0x26F108u, 0x26F110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F110u;
label_26f110:
    // 0x26f110: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x26F110u;
    {
        const bool branch_taken_0x26f110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F110u;
        // 0x26f114: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f110) {
            ctx->pc = 0x26F1ACu;
            goto label_26f1ac;
        }
    }
    ctx->pc = 0x26F118u;
label_26f118:
    // 0x26f118: 0xc09b850  jal         func_26E140
    ctx->pc = 0x26F118u;
    SET_GPR_U32(ctx, 31, 0x26F120u);
    ctx->pc = 0x26E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E140u, 0x26F118u, 0x26F120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F120u;
label_26f120:
    // 0x26f120: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x26F120u;
    {
        const bool branch_taken_0x26f120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F120u;
        // 0x26f124: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f120) {
            ctx->pc = 0x26F1A8u;
            goto label_26f1a8;
        }
    }
    ctx->pc = 0x26F128u;
label_26f128:
    // 0x26f128: 0xc09b852  jal         func_26E148
    ctx->pc = 0x26F128u;
    SET_GPR_U32(ctx, 31, 0x26F130u);
    ctx->pc = 0x26E148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E148u, 0x26F128u, 0x26F130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F130u;
label_26f130:
    // 0x26f130: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x26F130u;
    {
        const bool branch_taken_0x26f130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F130u;
        // 0x26f134: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f130) {
            ctx->pc = 0x26F1A8u;
            goto label_26f1a8;
        }
    }
    ctx->pc = 0x26F138u;
label_26f138:
    // 0x26f138: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x26f138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26f13c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x26f13cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26f140: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x26f140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26f144: 0xc09b856  jal         func_26E158
    ctx->pc = 0x26F144u;
    SET_GPR_U32(ctx, 31, 0x26F14Cu);
    ctx->pc = 0x26F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F144u;
    // 0x26f148: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E158u, 0x26F144u, 0x26F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F14Cu;
label_26f14c:
    // 0x26f14c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x26F14Cu;
    {
        const bool branch_taken_0x26f14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F14Cu;
        // 0x26f150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f14c) {
            ctx->pc = 0x26F1ACu;
            goto label_26f1ac;
        }
    }
    ctx->pc = 0x26F154u;
label_26f154:
    // 0x26f154: 0xc09b8d4  jal         func_26E350
    ctx->pc = 0x26F154u;
    SET_GPR_U32(ctx, 31, 0x26F15Cu);
    ctx->pc = 0x26F158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F154u;
    // 0x26f158: 0x94c40000  lhu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E350u, 0x26F154u, 0x26F15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F15Cu;
label_26f15c:
    // 0x26f15c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x26F15Cu;
    {
        const bool branch_taken_0x26f15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F15Cu;
        // 0x26f160: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f15c) {
            ctx->pc = 0x26F1A8u;
            goto label_26f1a8;
        }
    }
    ctx->pc = 0x26F164u;
label_26f164:
    // 0x26f164: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x26f164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x26f168: 0x94c50004  lhu         $a1, 0x4($a2)
    ctx->pc = 0x26f168u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26f16c: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x26f16cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26f170: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x26f170u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26f174: 0xc09b8e2  jal         func_26E388
    ctx->pc = 0x26F174u;
    SET_GPR_U32(ctx, 31, 0x26F17Cu);
    ctx->pc = 0x26F178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F174u;
    // 0x26f178: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E388u, 0x26F174u, 0x26F17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F17Cu;
label_26f17c:
    // 0x26f17c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26F17Cu;
    {
        const bool branch_taken_0x26f17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F17Cu;
        // 0x26f180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f17c) {
            ctx->pc = 0x26F1ACu;
            goto label_26f1ac;
        }
    }
    ctx->pc = 0x26F184u;
label_26f184:
    // 0x26f184: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x26f184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x26f188: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x26f188u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26f18c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x26f18cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26f190: 0xc09b892  jal         func_26E248
    ctx->pc = 0x26F190u;
    SET_GPR_U32(ctx, 31, 0x26F198u);
    ctx->pc = 0x26F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F190u;
    // 0x26f194: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E248u, 0x26F190u, 0x26F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F198u;
label_26f198:
    // 0x26f198: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26F198u;
    {
        const bool branch_taken_0x26f198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F198u;
        // 0x26f19c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f198) {
            ctx->pc = 0x26F1A8u;
            goto label_26f1a8;
        }
    }
    ctx->pc = 0x26F1A0u;
label_26f1a0:
    // 0x26f1a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26F1A0u;
    {
        const bool branch_taken_0x26f1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F1A0u;
        // 0x26f1a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f1a0) {
            ctx->pc = 0x26F1ACu;
            goto label_26f1ac;
        }
    }
    ctx->pc = 0x26F1A8u;
label_26f1a8:
    // 0x26f1a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26f1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26f1ac:
    // 0x26f1ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26f1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26f1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26f1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x26F1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F1B4u;
        // 0x26f1b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F1BCu;
    // 0x26f1bc: 0x0  nop
    ctx->pc = 0x26f1bcu;
    // NOP
}
