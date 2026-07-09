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

// Function: FUN_004f0148
// Address: 0x4f0148 - 0x4f0238
void FUN_004f0148_0x4f0148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f0148_0x4f0148");
#endif

    switch (ctx->pc) {
        case 0x4f0170u: goto label_4f0170;
        case 0x4f0180u: goto label_4f0180;
        case 0x4f01b0u: goto label_4f01b0;
        case 0x4f01b4u: goto label_4f01b4;
        case 0x4f01c8u: goto label_4f01c8;
        case 0x4f01d4u: goto label_4f01d4;
        case 0x4f01e0u: goto label_4f01e0;
        case 0x4f01f0u: goto label_4f01f0;
        case 0x4f0200u: goto label_4f0200;
        default: break;
    }

    ctx->pc = 0x4f0148u;

    // 0x4f0148: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4f0148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4f014c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4f014cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4f0150: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4f0150u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f0154: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4f0154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4f0158: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4f0158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f015c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4f015cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4f0160: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4f0160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4f0164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f0164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f0168: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4F0168u;
    SET_GPR_U32(ctx, 31, 0x4F0170u);
    ctx->pc = 0x4F016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0168u;
    // 0x4f016c: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4F0168u, 0x4F0170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0170u;
label_4f0170:
    // 0x4f0170: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4F0170u;
    {
        const bool branch_taken_0x4f0170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0170u;
        // 0x4f0174: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0170) {
            ctx->pc = 0x4F019Cu;
            goto label_4f019c;
        }
    }
    ctx->pc = 0x4F0178u;
    // 0x4f0178: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F0178u;
    SET_GPR_U32(ctx, 31, 0x4F0180u);
    ctx->pc = 0x4F017Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F0178u;
    // 0x4f017c: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F0178u, 0x4F0180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0180u;
label_4f0180:
    // 0x4f0180: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f0180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f0184: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f0184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f0188: 0x0  nop
    ctx->pc = 0x4f0188u;
    // NOP
    // 0x4f018c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f018cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0190: 0x0  nop
    ctx->pc = 0x4f0190u;
    // NOP
    // 0x4f0194: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x4F0194u;
    {
        const bool branch_taken_0x4f0194 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0194u;
        // 0x4f0198: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0194) {
            ctx->pc = 0x4F0218u;
            goto label_4f0218;
        }
    }
    ctx->pc = 0x4F019Cu;
label_4f019c:
    // 0x4f019c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4f019cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4f01a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f01a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f01a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F01A4u;
    {
        const bool branch_taken_0x4f01a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F01A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F01A4u;
        // 0x4f01a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f01a4) {
            ctx->pc = 0x4F01B4u;
            goto label_4f01b4;
        }
    }
    ctx->pc = 0x4F01ACu;
    // 0x4f01ac: 0x0  nop
    ctx->pc = 0x4f01acu;
    // NOP
label_4f01b0:
    // 0x4f01b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4f01b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4f01b4:
    // 0x4f01b4: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x4f01b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f01b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F01B8u;
    {
        const bool branch_taken_0x4f01b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F01B8u;
        // 0x4f01bc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f01b8) {
            ctx->pc = 0x4F0218u;
            goto label_4f0218;
        }
    }
    ctx->pc = 0x4F01C0u;
    // 0x4f01c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F01C0u;
    SET_GPR_U32(ctx, 31, 0x4F01C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F01C0u, 0x4F01C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F01C8u;
label_4f01c8:
    // 0x4f01c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f01c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f01cc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F01CCu;
    SET_GPR_U32(ctx, 31, 0x4F01D4u);
    ctx->pc = 0x4F01D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F01CCu;
    // 0x4f01d0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F01CCu, 0x4F01D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F01D4u;
label_4f01d4:
    // 0x4f01d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f01d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f01d8: 0xc1841b4  jal         func_6106D0
    ctx->pc = 0x4F01D8u;
    SET_GPR_U32(ctx, 31, 0x4F01E0u);
    ctx->pc = 0x4F01DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F01D8u;
    // 0x4f01dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106D0u, 0x4F01D8u, 0x4F01E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F01E0u;
label_4f01e0:
    // 0x4f01e0: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x4F01E0u;
    {
        const bool branch_taken_0x4f01e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f01e0) {
            ctx->pc = 0x4F01E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F01E0u;
            // 0x4f01e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F01B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f01b4;
        }
    }
    ctx->pc = 0x4F01E8u;
    // 0x4f01e8: 0xc1841bc  jal         func_6106F0
    ctx->pc = 0x4F01E8u;
    SET_GPR_U32(ctx, 31, 0x4F01F0u);
    ctx->pc = 0x4F01ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F01E8u;
    // 0x4f01ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106F0u, 0x4F01E8u, 0x4F01F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F01F0u;
label_4f01f0:
    // 0x4f01f0: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4F01F0u;
    {
        const bool branch_taken_0x4f01f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F01F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F01F0u;
        // 0x4f01f4: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f01f0) {
            ctx->pc = 0x4F01B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f01b0;
        }
    }
    ctx->pc = 0x4F01F8u;
    // 0x4f01f8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4F01F8u;
    SET_GPR_U32(ctx, 31, 0x4F0200u);
    ctx->pc = 0x4F01FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F01F8u;
    // 0x4f01fc: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4F01F8u, 0x4F0200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F0200u;
label_4f0200:
    // 0x4f0200: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f0200u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f0204: 0x0  nop
    ctx->pc = 0x4f0204u;
    // NOP
    // 0x4f0208: 0x4500ffea  bc1f        . + 4 + (-0x16 << 2)
    ctx->pc = 0x4F0208u;
    {
        const bool branch_taken_0x4f0208 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0208u;
        // 0x4f020c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f0208) {
            ctx->pc = 0x4F01B4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f01b4;
        }
    }
    ctx->pc = 0x4F0210u;
    // 0x4f0210: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4f0210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f0214: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4f0214u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4f0218:
    // 0x4f0218: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4f0218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f021c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4f021cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f0220: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4f0220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f0224: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4f0224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f0228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f0228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f022c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4f022cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f0230: 0x3e00008  jr          $ra
    ctx->pc = 0x4F0230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F0234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F0230u;
        // 0x4f0234: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F0230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F0238u;
}
