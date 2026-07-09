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

// Function: sub_0041A048
// Address: 0x41a048 - 0x41a0d8
void sub_0041A048_0x41a048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041A048_0x41a048");
#endif

    switch (ctx->pc) {
        case 0x41a060u: goto label_41a060;
        case 0x41a068u: goto label_41a068;
        case 0x41a074u: goto label_41a074;
        case 0x41a0b0u: goto label_41a0b0;
        case 0x41a0c0u: goto label_41a0c0;
        default: break;
    }

    ctx->pc = 0x41a048u;

    // 0x41a048: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41a048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41a04c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41a04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41a050: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41a050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41a054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41a054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41a058: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41A058u;
    SET_GPR_U32(ctx, 31, 0x41A060u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41A058u, 0x41A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A060u;
label_41a060:
    // 0x41a060: 0xc151454  jal         func_545150
    ctx->pc = 0x41A060u;
    SET_GPR_U32(ctx, 31, 0x41A068u);
    ctx->pc = 0x41A064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A060u;
    // 0x41a064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41A060u, 0x41A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A068u;
label_41a068:
    // 0x41a068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41a068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a06c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x41A06Cu;
    SET_GPR_U32(ctx, 31, 0x41A074u);
    ctx->pc = 0x41A070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A06Cu;
    // 0x41a070: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x41A06Cu, 0x41A074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A074u;
label_41a074:
    // 0x41a074: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41a074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a078: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x41A078u;
    {
        const bool branch_taken_0x41a078 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A078u;
        // 0x41a07c: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a078) {
            ctx->pc = 0x41A0C0u;
            goto label_41a0c0;
        }
    }
    ctx->pc = 0x41A080u;
    // 0x41a080: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x41a080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x41a084: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x41a084u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x41a088: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x41A088u;
    {
        const bool branch_taken_0x41a088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x41A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A088u;
        // 0x41a08c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a088) {
            ctx->pc = 0x41A0C0u;
            goto label_41a0c0;
        }
    }
    ctx->pc = 0x41A090u;
    // 0x41a090: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x41A090u;
    {
        const bool branch_taken_0x41a090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x41A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A090u;
        // 0x41a094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a090) {
            ctx->pc = 0x41A0C0u;
            goto label_41a0c0;
        }
    }
    ctx->pc = 0x41A098u;
    // 0x41a098: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41a098u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a09c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41a09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a0a0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x41a0a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41a0a4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x41a0a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41a0a8: 0xc14755a  jal         func_51D568
    ctx->pc = 0x41A0A8u;
    SET_GPR_U32(ctx, 31, 0x41A0B0u);
    ctx->pc = 0x41A0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A0A8u;
    // 0x41a0ac: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x41A0A8u, 0x41A0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A0B0u;
label_41a0b0:
    // 0x41a0b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41a0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a0b4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x41a0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41a0b8: 0xc147406  jal         func_51D018
    ctx->pc = 0x41A0B8u;
    SET_GPR_U32(ctx, 31, 0x41A0C0u);
    ctx->pc = 0x41A0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A0B8u;
    // 0x41a0bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41A0B8u, 0x41A0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A0C0u;
label_41a0c0:
    // 0x41a0c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41a0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41a0c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x41a0c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41a0c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41a0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41a0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x41A0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A0CCu;
        // 0x41a0d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A0D4u;
    // 0x41a0d4: 0x0  nop
    ctx->pc = 0x41a0d4u;
    // NOP
}
