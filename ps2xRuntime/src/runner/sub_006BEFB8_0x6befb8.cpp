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

// Function: sub_006BEFB8
// Address: 0x6befb8 - 0x6bf098
void sub_006BEFB8_0x6befb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BEFB8_0x6befb8");
#endif

    switch (ctx->pc) {
        case 0x6befc8u: goto label_6befc8;
        case 0x6beff8u: goto label_6beff8;
        case 0x6bf000u: goto label_6bf000;
        default: break;
    }

    ctx->pc = 0x6befb8u;

    // 0x6befb8: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x6befb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6befbc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6befbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6befc0: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x6befc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6befc4: 0x0  nop
    ctx->pc = 0x6befc4u;
    // NOP
label_6befc8:
    // 0x6befc8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x6befc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6befcc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6befccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6befd0: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x6befd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6befd4: 0x0  nop
    ctx->pc = 0x6befd4u;
    // NOP
    // 0x6befd8: 0x0  nop
    ctx->pc = 0x6befd8u;
    // NOP
    // 0x6befdc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6BEFDCu;
    {
        const bool branch_taken_0x6befdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BEFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEFDCu;
        // 0x6befe0: 0xa31021  addu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6befdc) {
            ctx->pc = 0x6BEFC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6befc8;
        }
    }
    ctx->pc = 0x6BEFE4u;
    // 0x6befe4: 0x2408002c  addiu       $t0, $zero, 0x2C
    ctx->pc = 0x6befe4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6befe8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6befe8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6befec: 0x24a7000a  addiu       $a3, $a1, 0xA
    ctx->pc = 0x6befecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 10));
    // 0x6beff0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6beff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beff4: 0x0  nop
    ctx->pc = 0x6beff4u;
    // NOP
label_6beff8:
    // 0x6beff8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6beff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beffc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6beffcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_6bf000:
    // 0x6bf000: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x6bf000u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x6bf004: 0x485018  mult        $t2, $v0, $t0
    ctx->pc = 0x6bf004u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x6bf008: 0x14b1021  addu        $v0, $t2, $t3
    ctx->pc = 0x6bf008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x6bf00c: 0x685018  mult        $t2, $v1, $t0
    ctx->pc = 0x6bf00cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x6bf010: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x6bf010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bf014: 0x14b1821  addu        $v1, $t2, $t3
    ctx->pc = 0x6bf014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x6bf018: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x6bf018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bf01c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6bf01cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bf020: 0x0  nop
    ctx->pc = 0x6bf020u;
    // NOP
    // 0x6bf024: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x6BF024u;
    {
        const bool branch_taken_0x6bf024 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6bf024) {
            ctx->pc = 0x6BF028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF024u;
            // 0x6bf028: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF05Cu;
            goto label_6bf05c;
        }
    }
    ctx->pc = 0x6BF02Cu;
    // 0x6bf02c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x6bf02cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bf030: 0x0  nop
    ctx->pc = 0x6bf030u;
    // NOP
    // 0x6bf034: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x6BF034u;
    {
        const bool branch_taken_0x6bf034 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6bf034) {
            ctx->pc = 0x6BF05Cu;
            goto label_6bf05c;
        }
    }
    ctx->pc = 0x6BF03Cu;
    // 0x6bf03c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x6bf03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bf040: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x6bf040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bf044: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x6bf044u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x6bf048: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6bf048u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6bf04c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6bf04cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6bf050: 0x0  nop
    ctx->pc = 0x6bf050u;
    // NOP
    // 0x6bf054: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6BF054u;
    {
        const bool branch_taken_0x6bf054 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6bf054) {
            ctx->pc = 0x6BF058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF054u;
            // 0x6bf058: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF05Cu;
            goto label_6bf05c;
        }
    }
    ctx->pc = 0x6BF05Cu;
label_6bf05c:
    // 0x6bf05c: 0x54c90006  bnel        $a2, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BF05Cu;
    {
        const bool branch_taken_0x6bf05c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 9));
        if (branch_taken_0x6bf05c) {
            ctx->pc = 0x6BF060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF05Cu;
            // 0x6bf060: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF078u;
            goto label_6bf078;
        }
    }
    ctx->pc = 0x6BF064u;
    // 0x6bf064: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6bf064u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6bf068: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x6bf068u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x6bf06c: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x6bf06cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bf070: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x6bf070u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6bf074: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6bf074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6bf078:
    // 0x6bf078: 0x87102b  sltu        $v0, $a0, $a3
    ctx->pc = 0x6bf078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x6bf07c: 0x5440ffe0  bnel        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x6BF07Cu;
    {
        const bool branch_taken_0x6bf07c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bf07c) {
            ctx->pc = 0x6BF080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BF07Cu;
            // 0x6bf080: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BF000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bf000;
        }
    }
    ctx->pc = 0x6BF084u;
    // 0x6bf084: 0x10c9ffdc  beq         $a2, $t1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x6BF084u;
    {
        const bool branch_taken_0x6bf084 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 9));
        ctx->pc = 0x6BF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF084u;
        // 0x6bf088: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf084) {
            ctx->pc = 0x6BEFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6beff8;
        }
    }
    ctx->pc = 0x6BF08Cu;
    // 0x6bf08c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF094u;
    // 0x6bf094: 0x0  nop
    ctx->pc = 0x6bf094u;
    // NOP
}
