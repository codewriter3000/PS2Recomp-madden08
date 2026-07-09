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

// Function: FUN_0049ec98
// Address: 0x49ec98 - 0x49ed48
void FUN_0049ec98_0x49ec98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049ec98_0x49ec98");
#endif

    switch (ctx->pc) {
        case 0x49ecbcu: goto label_49ecbc;
        case 0x49ecd0u: goto label_49ecd0;
        case 0x49ece0u: goto label_49ece0;
        case 0x49ecf4u: goto label_49ecf4;
        case 0x49ed00u: goto label_49ed00;
        default: break;
    }

    ctx->pc = 0x49ec98u;

    // 0x49ec98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49ec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49ec9c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x49ec9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x49eca0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49eca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49eca4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49eca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49eca8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49eca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49ecac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49ecacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49ecb0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49ecb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49ecb4: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x49ECB4u;
    SET_GPR_U32(ctx, 31, 0x49ECBCu);
    ctx->pc = 0x49ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ECB4u;
    // 0x49ecb8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x49ECB4u, 0x49ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ECBCu;
label_49ecbc:
    // 0x49ecbc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x49ecbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ecc0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ecc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ecc4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49ECC4u;
    {
        const bool branch_taken_0x49ecc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49ECC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ECC4u;
        // 0x49ecc8: 0x26500006  addiu       $s0, $s2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ecc4) {
            ctx->pc = 0x49ED30u;
            goto label_49ed30;
        }
    }
    ctx->pc = 0x49ECCCu;
    // 0x49eccc: 0x0  nop
    ctx->pc = 0x49ecccu;
    // NOP
label_49ecd0:
    // 0x49ecd0: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x49ecd0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49ecd4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49ecd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ecd8: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x49ECD8u;
    SET_GPR_U32(ctx, 31, 0x49ECE0u);
    ctx->pc = 0x49ECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ECD8u;
    // 0x49ecdc: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x49ECD8u, 0x49ECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ECE0u;
label_49ece0:
    // 0x49ece0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49ece0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ece4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49ece4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ece8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49ece8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ecec: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49ECECu;
    SET_GPR_U32(ctx, 31, 0x49ECF4u);
    ctx->pc = 0x49ECF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ECECu;
    // 0x49ecf0: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49ECECu, 0x49ECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ECF4u;
label_49ecf4:
    // 0x49ecf4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x49ecf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x49ecf8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49ECF8u;
    SET_GPR_U32(ctx, 31, 0x49ED00u);
    ctx->pc = 0x49ECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ECF8u;
    // 0x49ecfc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49ECF8u, 0x49ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ED00u;
label_49ed00:
    // 0x49ed00: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x49ed00u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x49ed04: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49ed04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49ed08: 0xc42026e4  lwc1        $f0, 0x26E4($at)
    ctx->pc = 0x49ed08u;
    { uint32_t bits = FAST_READ32(0x9126E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49ed0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49ed0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ed10: 0x0  nop
    ctx->pc = 0x49ed10u;
    // NOP
    // 0x49ed14: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49ED14u;
    {
        const bool branch_taken_0x49ed14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ed14) {
            ctx->pc = 0x49ED18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49ED14u;
            // 0x49ed18: 0xe7814f74  swc1        $f1, 0x4F74($gp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20340), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x49ED1Cu;
            goto label_49ed1c;
        }
    }
    ctx->pc = 0x49ED1Cu;
label_49ed1c:
    // 0x49ed1c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ed1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ed20: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x49ed20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x49ed24: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x49ed24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49ed28: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x49ED28u;
    {
        const bool branch_taken_0x49ed28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ED28u;
        // 0x49ed2c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ed28) {
            ctx->pc = 0x49ECD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49ecd0;
        }
    }
    ctx->pc = 0x49ED30u;
label_49ed30:
    // 0x49ed30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49ed30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49ed34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49ed34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ed38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49ed38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ed3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49ed3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49ed40: 0x3e00008  jr          $ra
    ctx->pc = 0x49ED40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ED40u;
        // 0x49ed44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49ED40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49ED48u;
}
