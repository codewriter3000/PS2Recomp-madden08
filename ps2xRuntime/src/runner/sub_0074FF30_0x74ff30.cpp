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

// Function: sub_0074FF30
// Address: 0x74ff30 - 0x750038
void sub_0074FF30_0x74ff30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074FF30_0x74ff30");
#endif

    switch (ctx->pc) {
        case 0x74ff78u: goto label_74ff78;
        case 0x74ffa0u: goto label_74ffa0;
        case 0x74ffb8u: goto label_74ffb8;
        case 0x74fff8u: goto label_74fff8;
        default: break;
    }

    ctx->pc = 0x74ff30u;

    // 0x74ff30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x74ff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x74ff34: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x74ff34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x74ff38: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x74ff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x74ff3c: 0x2454a130  addiu       $s4, $v0, -0x5ED0
    ctx->pc = 0x74ff3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943024));
    // 0x74ff40: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x74ff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x74ff44: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x74ff44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x74ff48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x74ff48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ff4c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x74ff4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x74ff50: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x74ff50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74ff54: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x74ff54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x74ff58: 0x24160014  addiu       $s6, $zero, 0x14
    ctx->pc = 0x74ff58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x74ff5c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x74ff5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x74ff60: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x74ff60u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ff64: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x74ff64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x74ff68: 0x269e0008  addiu       $fp, $s4, 0x8
    ctx->pc = 0x74ff68u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x74ff6c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x74ff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x74ff70: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x74ff70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x74ff74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74ff74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_74ff78:
    // 0x74ff78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74ff7c: 0x24422d18  addiu       $v0, $v0, 0x2D18
    ctx->pc = 0x74ff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11544));
    // 0x74ff80: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x74ff80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x74ff84: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x74ff84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x74ff88: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x74FF88u;
    {
        const bool branch_taken_0x74ff88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74FF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FF88u;
        // 0x74ff8c: 0x26530001  addiu       $s3, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ff88) {
            ctx->pc = 0x74FFF8u;
            goto label_74fff8;
        }
    }
    ctx->pc = 0x74FF90u;
    // 0x74ff90: 0x2551018  mult        $v0, $s2, $s5
    ctx->pc = 0x74ff90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x74ff94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x74ff94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ff98: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x74ff98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x74ff9c: 0x0  nop
    ctx->pc = 0x74ff9cu;
    // NOP
label_74ffa0:
    // 0x74ffa0: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x74ffa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x74ffa4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x74FFA4u;
    {
        const bool branch_taken_0x74ffa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FFA4u;
        // 0x74ffa8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ffa4) {
            ctx->pc = 0x74FFC0u;
            goto label_74ffc0;
        }
    }
    ctx->pc = 0x74FFACu;
    // 0x74ffac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74ffacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ffb0: 0xc1d3eb0  jal         func_74FAC0
    ctx->pc = 0x74FFB0u;
    SET_GPR_U32(ctx, 31, 0x74FFB8u);
    ctx->pc = 0x74FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FFB0u;
    // 0x74ffb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FAC0u, 0x74FFB0u, 0x74FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FFB8u;
label_74ffb8:
    // 0x74ffb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74FFB8u;
    {
        const bool branch_taken_0x74ffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74FFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FFB8u;
        // 0x74ffbc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ffb8) {
            ctx->pc = 0x74FFC8u;
            goto label_74ffc8;
        }
    }
    ctx->pc = 0x74FFC0u;
label_74ffc0:
    // 0x74ffc0: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x74ffc0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x74ffc4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x74ffc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_74ffc8:
    // 0x74ffc8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x74ffc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x74ffcc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x74FFCCu;
    {
        const bool branch_taken_0x74ffcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FFCCu;
        // 0x74ffd0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ffcc) {
            ctx->pc = 0x74FFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74ffa0;
        }
    }
    ctx->pc = 0x74FFD4u;
    // 0x74ffd4: 0x2562818  mult        $a1, $s2, $s6
    ctx->pc = 0x74ffd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x74ffd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x74ffd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ffdc: 0xb41021  addu        $v0, $a1, $s4
    ctx->pc = 0x74ffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x74ffe0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x74ffe0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x74ffe4: 0xbe2821  addu        $a1, $a1, $fp
    ctx->pc = 0x74ffe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x74ffe8: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x74ffe8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x74ffec: 0xa0430010  sb          $v1, 0x10($v0)
    ctx->pc = 0x74ffecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x74fff0: 0xc1f4692  jal         func_7D1A48
    ctx->pc = 0x74FFF0u;
    SET_GPR_U32(ctx, 31, 0x74FFF8u);
    ctx->pc = 0x74FFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FFF0u;
    // 0x74fff4: 0xa0460011  sb          $a2, 0x11($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1A48u, 0x74FFF0u, 0x74FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FFF8u;
label_74fff8:
    // 0x74fff8: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x74fff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fffc: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x74fffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x750000: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x750000u;
    {
        const bool branch_taken_0x750000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x750004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750000u;
        // 0x750004: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x750000) {
            ctx->pc = 0x74FF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74ff78;
        }
    }
    ctx->pc = 0x750008u;
    // 0x750008: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x750008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x75000c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x75000cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x750010: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x750010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x750014: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x750014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x750018: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x750018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75001c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x75001cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x750020: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x750020u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x750024: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x750024u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x750028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x750028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75002c: 0x3e00008  jr          $ra
    ctx->pc = 0x75002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75002Cu;
        // 0x750030: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75002Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750034u;
    // 0x750034: 0x0  nop
    ctx->pc = 0x750034u;
    // NOP
}
