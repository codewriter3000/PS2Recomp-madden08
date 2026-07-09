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

// Function: sub_00559FF8
// Address: 0x559ff8 - 0x55a0e8
void sub_00559FF8_0x559ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00559FF8_0x559ff8");
#endif

    switch (ctx->pc) {
        case 0x55a014u: goto label_55a014;
        case 0x55a01cu: goto label_55a01c;
        case 0x55a054u: goto label_55a054;
        case 0x55a05cu: goto label_55a05c;
        case 0x55a074u: goto label_55a074;
        case 0x55a088u: goto label_55a088;
        case 0x55a094u: goto label_55a094;
        case 0x55a0a4u: goto label_55a0a4;
        case 0x55a0acu: goto label_55a0ac;
        case 0x55a0c0u: goto label_55a0c0;
        case 0x55a0c8u: goto label_55a0c8;
        default: break;
    }

    ctx->pc = 0x559ff8u;

    // 0x559ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x559ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x559ffc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x559ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55a000: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x55a000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a004: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x55A004u;
    {
        const bool branch_taken_0x55a004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A004u;
        // 0x55a008: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a004) {
            ctx->pc = 0x55A0D4u;
            goto label_55a0d4;
        }
    }
    ctx->pc = 0x55A00Cu;
    // 0x55a00c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55A00Cu;
    SET_GPR_U32(ctx, 31, 0x55A014u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55A00Cu, 0x55A014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A014u;
label_55a014:
    // 0x55a014: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55A014u;
    SET_GPR_U32(ctx, 31, 0x55A01Cu);
    ctx->pc = 0x55A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A014u;
    // 0x55a018: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55A014u, 0x55A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A01Cu;
label_55a01c:
    // 0x55a01c: 0x8f848fe0  lw          $a0, -0x7020($gp)
    ctx->pc = 0x55a01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938592)));
    // 0x55a020: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x55a020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x55a024: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55a024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55a028: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x55a028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x55a02c: 0x853818  mult        $a3, $a0, $a1
    ctx->pc = 0x55a02cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x55a030: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x55a030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x55a034: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x55a034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55a038: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x55a038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x55a03c: 0xf02021  addu        $a0, $a3, $s0
    ctx->pc = 0x55a03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x55a040: 0x90820074  lbu         $v0, 0x74($a0)
    ctx->pc = 0x55a040u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x55a044: 0x14450015  bne         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x55A044u;
    {
        const bool branch_taken_0x55a044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x55a044) {
            ctx->pc = 0x55A09Cu;
            goto label_55a09c;
        }
    }
    ctx->pc = 0x55A04Cu;
    // 0x55a04c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55A04Cu;
    SET_GPR_U32(ctx, 31, 0x55A054u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55A04Cu, 0x55A054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A054u;
label_55a054:
    // 0x55a054: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55A054u;
    SET_GPR_U32(ctx, 31, 0x55A05Cu);
    ctx->pc = 0x55A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A054u;
    // 0x55a058: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55A054u, 0x55A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A05Cu;
label_55a05c:
    // 0x55a05c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55a05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55a060: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x55a060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x55a064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55a064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a068: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x55a068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x55a06c: 0xc1566c8  jal         func_559B20
    ctx->pc = 0x55A06Cu;
    SET_GPR_U32(ctx, 31, 0x55A074u);
    ctx->pc = 0x55A070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A06Cu;
    // 0x55a070: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x559B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559B20u, 0x55A06Cu, 0x55A074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A074u;
label_55a074:
    // 0x55a074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55a074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a078: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x55A078u;
    {
        const bool branch_taken_0x55a078 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x55a078) {
            ctx->pc = 0x55A07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55A078u;
            // 0x55a07c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55A0D8u;
            goto label_55a0d8;
        }
    }
    ctx->pc = 0x55A080u;
    // 0x55a080: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55A080u;
    SET_GPR_U32(ctx, 31, 0x55A088u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55A080u, 0x55A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A088u;
label_55a088:
    // 0x55a088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55a088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a08c: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x55A08Cu;
    SET_GPR_U32(ctx, 31, 0x55A094u);
    ctx->pc = 0x55A090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A08Cu;
    // 0x55a090: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x55A08Cu, 0x55A094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A094u;
label_55a094:
    // 0x55a094: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x55A094u;
    {
        const bool branch_taken_0x55a094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A094u;
        // 0x55a098: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a094) {
            ctx->pc = 0x55A0D8u;
            goto label_55a0d8;
        }
    }
    ctx->pc = 0x55A09Cu;
label_55a09c:
    // 0x55a09c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55A09Cu;
    SET_GPR_U32(ctx, 31, 0x55A0A4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55A09Cu, 0x55A0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A0A4u;
label_55a0a4:
    // 0x55a0a4: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55A0A4u;
    SET_GPR_U32(ctx, 31, 0x55A0ACu);
    ctx->pc = 0x55A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A0A4u;
    // 0x55a0a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55A0A4u, 0x55A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A0ACu;
label_55a0ac:
    // 0x55a0ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55a0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55a0b0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x55a0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x55a0b4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x55a0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x55a0b8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55A0B8u;
    SET_GPR_U32(ctx, 31, 0x55A0C0u);
    ctx->pc = 0x55A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A0B8u;
    // 0x55a0bc: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55A0B8u, 0x55A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A0C0u;
label_55a0c0:
    // 0x55a0c0: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x55A0C0u;
    SET_GPR_U32(ctx, 31, 0x55A0C8u);
    ctx->pc = 0x55A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A0C0u;
    // 0x55a0c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x55A0C0u, 0x55A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A0C8u;
label_55a0c8:
    // 0x55a0c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x55a0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x55a0cc: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x55a0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x55a0d0: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x55a0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
label_55a0d4:
    // 0x55a0d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55a0d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55a0d8:
    // 0x55a0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55a0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x55A0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A0DCu;
        // 0x55a0e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A0E4u;
    // 0x55a0e4: 0x0  nop
    ctx->pc = 0x55a0e4u;
    // NOP
}
