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

// Function: sub_007CAD30
// Address: 0x7cad30 - 0x7cae20
void sub_007CAD30_0x7cad30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CAD30_0x7cad30");
#endif

    switch (ctx->pc) {
        case 0x7cad88u: goto label_7cad88;
        case 0x7cada0u: goto label_7cada0;
        default: break;
    }

    ctx->pc = 0x7cad30u;

    // 0x7cad30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7cad30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7cad34: 0x8f871d44  lw          $a3, 0x1D44($gp)
    ctx->pc = 0x7cad34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cad38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7cad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7cad3c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7cad3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7cad40: 0x5a0c0  sll         $s4, $a1, 3
    ctx->pc = 0x7cad40u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7cad44: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7cad44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7cad48: 0x2871821  addu        $v1, $s4, $a3
    ctx->pc = 0x7cad48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 7)));
    // 0x7cad4c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7cad4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7cad50: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7cad50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cad54: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7cad54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7cad58: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7cad58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cad5c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7cad5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7cad60: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7cad60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7cad64: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7cad64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7cad68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cad68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cad6c: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x7cad6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7cad70: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7CAD70u;
    {
        const bool branch_taken_0x7cad70 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7CAD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAD70u;
        // 0x7cad74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cad70) {
            ctx->pc = 0x7CADE8u;
            goto label_7cade8;
        }
    }
    ctx->pc = 0x7CAD78u;
    // 0x7cad78: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x7cad78u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x7cad7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7cad7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cad80: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x7cad80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cad84: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x7cad84u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
label_7cad88:
    // 0x7cad88: 0x2471021  addu        $v0, $s2, $a3
    ctx->pc = 0x7cad88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x7cad8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7cad8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cad90: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7cad90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7cad94: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x7cad94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7cad98: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7CAD98u;
    SET_GPR_U32(ctx, 31, 0x7CADA0u);
    ctx->pc = 0x7CAD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAD98u;
    // 0x7cad9c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7CAD98u, 0x7CADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CADA0u;
label_7cada0:
    // 0x7cada0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CADA0u;
    {
        const bool branch_taken_0x7cada0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CADA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CADA0u;
        // 0x7cada4: 0x8f871d44  lw          $a3, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cada0) {
            ctx->pc = 0x7CADC8u;
            goto label_7cadc8;
        }
    }
    ctx->pc = 0x7CADA8u;
    // 0x7cada8: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7cada8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cadac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7cadacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cadb0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x7cadb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x7cadb4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7cadb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7cadb8: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x7cadb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x7cadbc: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x7cadbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x7cadc0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7CADC0u;
    {
        const bool branch_taken_0x7cadc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CADC0u;
        // 0x7cadc4: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cadc0) {
            ctx->pc = 0x7CADF0u;
            goto label_7cadf0;
        }
    }
    ctx->pc = 0x7CADC8u;
label_7cadc8:
    // 0x7cadc8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7cadc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cadcc: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x7cadccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7cadd0: 0x2779821  addu        $s3, $s3, $s7
    ctx->pc = 0x7cadd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x7cadd4: 0x2471821  addu        $v1, $s2, $a3
    ctx->pc = 0x7cadd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x7cadd8: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x7cadd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7caddc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7caddcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7cade0: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x7CADE0u;
    {
        const bool branch_taken_0x7cade0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CADE0u;
        // 0x7cade4: 0x2631001c  addiu       $s1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cade0) {
            ctx->pc = 0x7CAD88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cad88;
        }
    }
    ctx->pc = 0x7CADE8u;
label_7cade8:
    // 0x7cade8: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x7cade8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cadec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7cadecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7cadf0:
    // 0x7cadf0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7cadf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7cadf4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7cadf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7cadf8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7cadf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7cadfc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7cadfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7cae00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7cae00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cae04: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7cae04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cae08: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7cae08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cae0c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7cae0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cae10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cae10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cae14: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAE14u;
        // 0x7cae18: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAE1Cu;
    // 0x7cae1c: 0x0  nop
    ctx->pc = 0x7cae1cu;
    // NOP
}
