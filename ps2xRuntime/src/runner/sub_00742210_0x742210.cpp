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

// Function: sub_00742210
// Address: 0x742210 - 0x7422e8
void sub_00742210_0x742210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742210_0x742210");
#endif

    switch (ctx->pc) {
        case 0x742244u: goto label_742244;
        case 0x742260u: goto label_742260;
        case 0x74228cu: goto label_74228c;
        default: break;
    }

    ctx->pc = 0x742210u;

    // 0x742210: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x742210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x742214: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x742214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x742218: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x742218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x74221c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x74221cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x742220: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x742220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742224: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x742224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x742228: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x742228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x74222c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x74222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x742230: 0x26340008  addiu       $s4, $s1, 0x8
    ctx->pc = 0x742230u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x742234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x742238: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x742238u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x74223c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x74223Cu;
    SET_GPR_U32(ctx, 31, 0x742244u);
    ctx->pc = 0x742240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74223Cu;
    // 0x742240: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x74223Cu, 0x742244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742244u;
label_742244:
    // 0x742244: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x742244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742248: 0x1090c2  srl         $s2, $s0, 3
    ctx->pc = 0x742248u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x74224c: 0x32130007  andi        $s3, $s0, 0x7
    ctx->pc = 0x74224cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x742250: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x742250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x742254: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x742254u;
    {
        const bool branch_taken_0x742254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742254u;
        // 0x742258: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742254) {
            ctx->pc = 0x742290u;
            goto label_742290;
        }
    }
    ctx->pc = 0x74225Cu;
    // 0x74225c: 0x0  nop
    ctx->pc = 0x74225cu;
    // NOP
label_742260:
    // 0x742260: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x742260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x742264: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x742264u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x742268: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x742268u;
    {
        const bool branch_taken_0x742268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x742268) {
            ctx->pc = 0x74226Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742268u;
            // 0x74226c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x742270u;
            goto label_742270;
        }
    }
    ctx->pc = 0x742270u;
label_742270:
    // 0x742270: 0x2010  mfhi        $a0
    ctx->pc = 0x742270u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x742274: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x742274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x742278: 0x1090c2  srl         $s2, $s0, 3
    ctx->pc = 0x742278u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x74227c: 0x16150003  bne         $s0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x74227Cu;
    {
        const bool branch_taken_0x74227c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x742280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74227Cu;
        // 0x742280: 0x32130007  andi        $s3, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74227c) {
            ctx->pc = 0x74228Cu;
            goto label_74228c;
        }
    }
    ctx->pc = 0x742284u;
    // 0x742284: 0xc1d085a  jal         func_742168
    ctx->pc = 0x742284u;
    SET_GPR_U32(ctx, 31, 0x74228Cu);
    ctx->pc = 0x742288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742284u;
    // 0x742288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742168u, 0x742284u, 0x74228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74228Cu;
label_74228c:
    // 0x74228c: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x74228cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_742290:
    // 0x742290: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x742290u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x742294: 0x2621007  srav        $v0, $v0, $s3
    ctx->pc = 0x742294u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 19) & 0x1F));
    // 0x742298: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x742298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x74229c: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x74229Cu;
    {
        const bool branch_taken_0x74229c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74229c) {
            ctx->pc = 0x7422A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74229Cu;
            // 0x7422a0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742260u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_742260;
        }
    }
    ctx->pc = 0x7422A4u;
    // 0x7422a4: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x7422a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x7422a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7422a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7422ac: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7422acu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7422b0: 0x2642004  sllv        $a0, $a0, $s3
    ctx->pc = 0x7422b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 19) & 0x1F));
    // 0x7422b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7422b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7422b8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7422b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7422bc: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x7422bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x7422c0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7422c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7422c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7422c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7422c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7422c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7422cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7422ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7422d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7422d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7422d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7422d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7422d8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x7422d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x7422dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7422DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7422E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7422DCu;
        // 0x7422e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7422DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7422E4u;
    // 0x7422e4: 0x0  nop
    ctx->pc = 0x7422e4u;
    // NOP
}
