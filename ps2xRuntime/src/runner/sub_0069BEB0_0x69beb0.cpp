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

// Function: sub_0069BEB0
// Address: 0x69beb0 - 0x69c1d0
void sub_0069BEB0_0x69beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069BEB0_0x69beb0");
#endif

    switch (ctx->pc) {
        case 0x69bf0cu: goto label_69bf0c;
        case 0x69bf40u: goto label_69bf40;
        case 0x69bf58u: goto label_69bf58;
        case 0x69bf78u: goto label_69bf78;
        case 0x69bf80u: goto label_69bf80;
        case 0x69bf98u: goto label_69bf98;
        case 0x69bfb8u: goto label_69bfb8;
        case 0x69bfc8u: goto label_69bfc8;
        case 0x69bfd0u: goto label_69bfd0;
        case 0x69bff0u: goto label_69bff0;
        case 0x69c00cu: goto label_69c00c;
        case 0x69c01cu: goto label_69c01c;
        case 0x69c038u: goto label_69c038;
        case 0x69c048u: goto label_69c048;
        case 0x69c064u: goto label_69c064;
        case 0x69c084u: goto label_69c084;
        case 0x69c098u: goto label_69c098;
        case 0x69c0acu: goto label_69c0ac;
        case 0x69c0c0u: goto label_69c0c0;
        case 0x69c0d4u: goto label_69c0d4;
        case 0x69c0e8u: goto label_69c0e8;
        case 0x69c108u: goto label_69c108;
        case 0x69c120u: goto label_69c120;
        default: break;
    }

    ctx->pc = 0x69beb0u;

    // 0x69beb0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69beb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69beb4: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x69beb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x69beb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69beb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69bebc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x69bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x69bec0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x69bec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x69bec4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69bec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69bec8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x69bec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x69becc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x69beccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bed0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x69bed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x69bed4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x69bed4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bed8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x69bed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x69bedc: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x69bedcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x69bee0: 0x106000af  beqz        $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x69BEE0u;
    {
        const bool branch_taken_0x69bee0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BEE0u;
        // 0x69bee4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bee0) {
            ctx->pc = 0x69C1A0u;
            goto label_69c1a0;
        }
    }
    ctx->pc = 0x69BEE8u;
    // 0x69bee8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69beec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69beecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69bef0: 0x2442fcc0  addiu       $v0, $v0, -0x340
    ctx->pc = 0x69bef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966464));
    // 0x69bef4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69bef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69bef8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69bef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69befc: 0x800008  jr          $a0
    ctx->pc = 0x69BEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69BF04u: goto label_69bf04;
            case 0x69BF48u: goto label_69bf48;
            case 0x69BF88u: goto label_69bf88;
            case 0x69BFC0u: goto label_69bfc0;
            case 0x69C0F0u: goto label_69c0f0;
            case 0x69C128u: goto label_69c128;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BEFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69BF04u;
label_69bf04:
    // 0x69bf04: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69BF04u;
    SET_GPR_U32(ctx, 31, 0x69BF0Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69BF04u, 0x69BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BF0Cu;
label_69bf0c:
    // 0x69bf0c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x69bf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x69bf10: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x69BF10u;
    {
        const bool branch_taken_0x69bf10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x69BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BF10u;
        // 0x69bf14: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bf10) {
            ctx->pc = 0x69BF2Cu;
            goto label_69bf2c;
        }
    }
    ctx->pc = 0x69BF18u;
    // 0x69bf18: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bf18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bf1c: 0x24a5fc98  addiu       $a1, $a1, -0x368
    ctx->pc = 0x69bf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966424));
    // 0x69bf20: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69bf20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69bf24: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x69BF24u;
    {
        const bool branch_taken_0x69bf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BF24u;
        // 0x69bf28: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bf24) {
            ctx->pc = 0x69BF70u;
            goto label_69bf70;
        }
    }
    ctx->pc = 0x69BF2Cu;
label_69bf2c:
    // 0x69bf2c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bf30: 0x24a5fca8  addiu       $a1, $a1, -0x358
    ctx->pc = 0x69bf30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966440));
    // 0x69bf34: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69bf34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69bf38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69BF38u;
    SET_GPR_U32(ctx, 31, 0x69BF40u);
    ctx->pc = 0x69BF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BF38u;
    // 0x69bf3c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69BF38u, 0x69BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BF40u;
label_69bf40:
    // 0x69bf40: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x69BF40u;
    {
        const bool branch_taken_0x69bf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69bf40) {
            ctx->pc = 0x69BF78u;
            goto label_69bf78;
        }
    }
    ctx->pc = 0x69BF48u;
label_69bf48:
    // 0x69bf48: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x69bf48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x69bf4c: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x69bf4cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69bf50: 0xc1059c6  jal         func_416718
    ctx->pc = 0x69BF50u;
    SET_GPR_U32(ctx, 31, 0x69BF58u);
    ctx->pc = 0x69BF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BF50u;
    // 0x69bf54: 0x2610bb28  addiu       $s0, $s0, -0x44D8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x69BF50u, 0x69BF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BF58u;
label_69bf58:
    // 0x69bf58: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x69bf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69bf5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69bf60: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x69bf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x69bf64: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x69bf64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69bf68: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x69bf68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x69bf6c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x69bf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_69bf70:
    // 0x69bf70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69BF70u;
    SET_GPR_U32(ctx, 31, 0x69BF78u);
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69BF70u, 0x69BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BF78u;
label_69bf78:
    // 0x69bf78: 0xc1059c6  jal         func_416718
    ctx->pc = 0x69BF78u;
    SET_GPR_U32(ctx, 31, 0x69BF80u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x69BF78u, 0x69BF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BF80u;
label_69bf80:
    // 0x69bf80: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x69BF80u;
    {
        const bool branch_taken_0x69bf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BF80u;
        // 0x69bf84: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bf80) {
            ctx->pc = 0x69C1A8u;
            goto label_69c1a8;
        }
    }
    ctx->pc = 0x69BF88u;
label_69bf88:
    // 0x69bf88: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x69bf88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x69bf8c: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x69bf8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69bf90: 0xc1059ca  jal         func_416728
    ctx->pc = 0x69BF90u;
    SET_GPR_U32(ctx, 31, 0x69BF98u);
    ctx->pc = 0x69BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BF90u;
    // 0x69bf94: 0x2610bb18  addiu       $s0, $s0, -0x44E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x69BF90u, 0x69BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BF98u;
label_69bf98:
    // 0x69bf98: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x69bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69bf9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69bfa0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x69bfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x69bfa4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x69bfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69bfa8: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x69bfa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x69bfac: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x69bfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x69bfb0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69BFB0u;
    SET_GPR_U32(ctx, 31, 0x69BFB8u);
    ctx->pc = 0x69BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BFB0u;
    // 0x69bfb4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69BFB0u, 0x69BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BFB8u;
label_69bfb8:
    // 0x69bfb8: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x69BFB8u;
    {
        const bool branch_taken_0x69bfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69BFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BFB8u;
        // 0x69bfbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bfb8) {
            ctx->pc = 0x69C1ACu;
            goto label_69c1ac;
        }
    }
    ctx->pc = 0x69BFC0u;
label_69bfc0:
    // 0x69bfc0: 0xc1059c6  jal         func_416718
    ctx->pc = 0x69BFC0u;
    SET_GPR_U32(ctx, 31, 0x69BFC8u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x69BFC0u, 0x69BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BFC8u;
label_69bfc8:
    // 0x69bfc8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x69BFC8u;
    SET_GPR_U32(ctx, 31, 0x69BFD0u);
    ctx->pc = 0x69BFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BFC8u;
    // 0x69bfcc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x69BFC8u, 0x69BFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BFD0u;
label_69bfd0:
    // 0x69bfd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69bfd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bfd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x69bfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69bfd8: 0x16820024  bne         $s4, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x69BFD8u;
    {
        const bool branch_taken_0x69bfd8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x69BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BFD8u;
        // 0x69bfdc: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69bfd8) {
            ctx->pc = 0x69C06Cu;
            goto label_69c06c;
        }
    }
    ctx->pc = 0x69BFE0u;
    // 0x69bfe0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x69bfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69bfe4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69bfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bfe8: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x69BFE8u;
    SET_GPR_U32(ctx, 31, 0x69BFF0u);
    ctx->pc = 0x69BFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BFE8u;
    // 0x69bfec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x69BFE8u, 0x69BFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BFF0u;
label_69bff0:
    // 0x69bff0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x69bff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69bff4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x69bff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bff8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x69bff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69bffc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69bffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c000: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x69c000u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69c004: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x69C004u;
    SET_GPR_U32(ctx, 31, 0x69C00Cu);
    ctx->pc = 0x69C008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C004u;
    // 0x69c008: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x69C004u, 0x69C00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C00Cu;
label_69c00c:
    // 0x69c00c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x69c00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c010: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69c010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c014: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x69C014u;
    SET_GPR_U32(ctx, 31, 0x69C01Cu);
    ctx->pc = 0x69C018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C014u;
    // 0x69c018: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x69C014u, 0x69C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C01Cu;
label_69c01c:
    // 0x69c01c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x69c01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x69c020: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x69c020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c024: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x69c024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c028: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69c028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c02c: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x69c02cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69c030: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x69C030u;
    SET_GPR_U32(ctx, 31, 0x69C038u);
    ctx->pc = 0x69C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C030u;
    // 0x69c034: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x69C030u, 0x69C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C038u;
label_69c038:
    // 0x69c038: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x69c038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c03c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69c03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c040: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x69C040u;
    SET_GPR_U32(ctx, 31, 0x69C048u);
    ctx->pc = 0x69C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C040u;
    // 0x69c044: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x69C040u, 0x69C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C048u;
label_69c048:
    // 0x69c048: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x69c048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x69c04c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69c04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c050: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x69c050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c054: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x69c054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c058: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x69c058u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69c05c: 0xc1057b4  jal         func_415ED0
    ctx->pc = 0x69C05Cu;
    SET_GPR_U32(ctx, 31, 0x69C064u);
    ctx->pc = 0x69C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C05Cu;
    // 0x69c060: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415ED0u, 0x69C05Cu, 0x69C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C064u;
label_69c064:
    // 0x69c064: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x69C064u;
    {
        const bool branch_taken_0x69c064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C064u;
        // 0x69c068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c064) {
            ctx->pc = 0x69C1ACu;
            goto label_69c1ac;
        }
    }
    ctx->pc = 0x69C06Cu;
label_69c06c:
    // 0x69c06c: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x69c06cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69c070: 0x261089f8  addiu       $s0, $s0, -0x7608
    ctx->pc = 0x69c070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937080));
    // 0x69c074: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69c074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c078: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69c078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c07c: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x69C07Cu;
    SET_GPR_U32(ctx, 31, 0x69C084u);
    ctx->pc = 0x69C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C07Cu;
    // 0x69c080: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x69C07Cu, 0x69C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C084u;
label_69c084:
    // 0x69c084: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x69c084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69c088: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x69c088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c08c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x69c08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69c090: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69C090u;
    SET_GPR_U32(ctx, 31, 0x69C098u);
    ctx->pc = 0x69C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C090u;
    // 0x69c094: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69C090u, 0x69C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C098u;
label_69c098:
    // 0x69c098: 0x8e710004  lw          $s1, 0x4($s3)
    ctx->pc = 0x69c098u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x69c09c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69c09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c0a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69c0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c0a4: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x69C0A4u;
    SET_GPR_U32(ctx, 31, 0x69C0ACu);
    ctx->pc = 0x69C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C0A4u;
    // 0x69c0a8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x69C0A4u, 0x69C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C0ACu;
label_69c0ac:
    // 0x69c0ac: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x69c0acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69c0b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x69c0b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c0b4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x69c0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69c0b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69C0B8u;
    SET_GPR_U32(ctx, 31, 0x69C0C0u);
    ctx->pc = 0x69C0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C0B8u;
    // 0x69c0bc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69C0B8u, 0x69C0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C0C0u;
label_69c0c0:
    // 0x69c0c0: 0x8e710008  lw          $s1, 0x8($s3)
    ctx->pc = 0x69c0c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x69c0c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69c0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c0c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69c0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c0cc: 0xc10577c  jal         func_415DF0
    ctx->pc = 0x69C0CCu;
    SET_GPR_U32(ctx, 31, 0x69C0D4u);
    ctx->pc = 0x69C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C0CCu;
    // 0x69c0d0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DF0u, 0x69C0CCu, 0x69C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C0D4u;
label_69c0d4:
    // 0x69c0d4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x69c0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69c0d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x69c0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c0dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x69c0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69c0e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69C0E0u;
    SET_GPR_U32(ctx, 31, 0x69C0E8u);
    ctx->pc = 0x69C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C0E0u;
    // 0x69c0e4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69C0E0u, 0x69C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C0E8u;
label_69c0e8:
    // 0x69c0e8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x69C0E8u;
    {
        const bool branch_taken_0x69c0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C0E8u;
        // 0x69c0ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c0e8) {
            ctx->pc = 0x69C1ACu;
            goto label_69c1ac;
        }
    }
    ctx->pc = 0x69C0F0u;
label_69c0f0:
    // 0x69c0f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x69c0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69c0f4: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x69c0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x69c0f8: 0x2610bb78  addiu       $s0, $s0, -0x4488
    ctx->pc = 0x69c0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949752));
    // 0x69c0fc: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x69c0fcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69c100: 0xc1059c6  jal         func_416718
    ctx->pc = 0x69C100u;
    SET_GPR_U32(ctx, 31, 0x69C108u);
    ctx->pc = 0x69C104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C100u;
    // 0x69c104: 0x8c510008  lw          $s1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x69C100u, 0x69C108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C108u;
label_69c108:
    // 0x69c108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69c108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69c10c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69c10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c110: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x69c110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x69c114: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x69c114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69c118: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x69C118u;
    SET_GPR_U32(ctx, 31, 0x69C120u);
    ctx->pc = 0x69C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C118u;
    // 0x69c11c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x69C118u, 0x69C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C120u;
label_69c120:
    // 0x69c120: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x69C120u;
    {
        const bool branch_taken_0x69c120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C120u;
        // 0x69c124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c120) {
            ctx->pc = 0x69C1ACu;
            goto label_69c1ac;
        }
    }
    ctx->pc = 0x69C128u;
label_69c128:
    // 0x69c128: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x69c128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x69c12c: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x69c12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x69c130: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x69C130u;
    {
        const bool branch_taken_0x69c130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C130u;
        // 0x69c134: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c130) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C138u;
    // 0x69c138: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69c138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69c13c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69c140: 0x2442fce0  addiu       $v0, $v0, -0x320
    ctx->pc = 0x69c140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966496));
    // 0x69c144: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69c144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69c148: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69c148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69c14c: 0x800008  jr          $a0
    ctx->pc = 0x69C14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69C154u: goto label_69c154;
            case 0x69C15Cu: goto label_69c15c;
            case 0x69C164u: goto label_69c164;
            case 0x69C16Cu: goto label_69c16c;
            case 0x69C174u: goto label_69c174;
            case 0x69C17Cu: goto label_69c17c;
            case 0x69C184u: goto label_69c184;
            case 0x69C18Cu: goto label_69c18c;
            case 0x69C194u: goto label_69c194;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C14Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69C154u;
label_69c154:
    // 0x69c154: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x69C154u;
    {
        const bool branch_taken_0x69c154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C154u;
        // 0x69c158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c154) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C15Cu;
label_69c15c:
    // 0x69c15c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x69C15Cu;
    {
        const bool branch_taken_0x69c15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C15Cu;
        // 0x69c160: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c15c) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C164u;
label_69c164:
    // 0x69c164: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x69C164u;
    {
        const bool branch_taken_0x69c164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C164u;
        // 0x69c168: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c164) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C16Cu;
label_69c16c:
    // 0x69c16c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69C16Cu;
    {
        const bool branch_taken_0x69c16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C16Cu;
        // 0x69c170: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c16c) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C174u;
label_69c174:
    // 0x69c174: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69C174u;
    {
        const bool branch_taken_0x69c174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C174u;
        // 0x69c178: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c174) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C17Cu;
label_69c17c:
    // 0x69c17c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x69C17Cu;
    {
        const bool branch_taken_0x69c17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C17Cu;
        // 0x69c180: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c17c) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C184u;
label_69c184:
    // 0x69c184: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69C184u;
    {
        const bool branch_taken_0x69c184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C184u;
        // 0x69c188: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c184) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C18Cu;
label_69c18c:
    // 0x69c18c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69C18Cu;
    {
        const bool branch_taken_0x69c18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C18Cu;
        // 0x69c190: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c18c) {
            ctx->pc = 0x69C198u;
            goto label_69c198;
        }
    }
    ctx->pc = 0x69C194u;
label_69c194:
    // 0x69c194: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x69c194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_69c198:
    // 0x69c198: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69C198u;
    {
        const bool branch_taken_0x69c198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C198u;
        // 0x69c19c: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c198) {
            ctx->pc = 0x69C1A8u;
            goto label_69c1a8;
        }
    }
    ctx->pc = 0x69C1A0u;
label_69c1a0:
    // 0x69c1a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69C1A0u;
    {
        const bool branch_taken_0x69c1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C1A0u;
        // 0x69c1a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c1a0) {
            ctx->pc = 0x69C1ACu;
            goto label_69c1ac;
        }
    }
    ctx->pc = 0x69C1A8u;
label_69c1a8:
    // 0x69c1a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69c1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69c1ac:
    // 0x69c1ac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x69c1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69c1b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x69c1b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69c1b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x69c1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69c1b8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x69c1b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69c1bc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x69c1bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69c1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x69C1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C1C4u;
        // 0x69c1c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C1CCu;
    // 0x69c1cc: 0x0  nop
    ctx->pc = 0x69c1ccu;
    // NOP
}
