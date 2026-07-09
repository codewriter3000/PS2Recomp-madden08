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

// Function: FUN_0080fee8
// Address: 0x80fee8 - 0x810010
void FUN_0080fee8_0x80fee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080fee8_0x80fee8");
#endif

    switch (ctx->pc) {
        case 0x80ff40u: goto label_80ff40;
        case 0x80ff98u: goto label_80ff98;
        case 0x80ffc8u: goto label_80ffc8;
        default: break;
    }

    ctx->pc = 0x80fee8u;

    // 0x80fee8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x80fee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x80feec: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x80feecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fef0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x80fef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x80fef4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x80fef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x80fef8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x80fef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80fefc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x80fefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x80ff00: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x80ff00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff04: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x80ff04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x80ff08: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x80ff08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x80ff0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x80ff10: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x80ff10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff14: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x80ff14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x80ff18: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x80ff18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff1c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x80ff1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x80ff20: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x80ff20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x80ff24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80ff24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80ff28: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x80ff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x80ff2c: 0x12c0002b  beqz        $s6, . + 4 + (0x2B << 2)
    ctx->pc = 0x80FF2Cu;
    {
        const bool branch_taken_0x80ff2c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FF2Cu;
        // 0x80ff30: 0x8e70000c  lw          $s0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ff2c) {
            ctx->pc = 0x80FFDCu;
            goto label_80ffdc;
        }
    }
    ctx->pc = 0x80FF34u;
    // 0x80ff34: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x80ff34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff38: 0x3c1e00c0  lui         $fp, 0xC0
    ctx->pc = 0x80ff38u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)192 << 16));
    // 0x80ff3c: 0x3c170080  lui         $s7, 0x80
    ctx->pc = 0x80ff3cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)128 << 16));
label_80ff40:
    // 0x80ff40: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x80ff40u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80ff44: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x80ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x80ff48: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x80ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x80ff4c: 0x824818  mult        $t1, $a0, $v0
    ctx->pc = 0x80ff4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x80ff50: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x80ff50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x80ff54: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x80ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x80ff58: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x80ff58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x80ff5c: 0x5457001c  bnel        $v0, $s7, . + 4 + (0x1C << 2)
    ctx->pc = 0x80FF5Cu;
    {
        const bool branch_taken_0x80ff5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x80ff5c) {
            ctx->pc = 0x80FF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80FF5Cu;
            // 0x80ff60: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80FFD0u;
            goto label_80ffd0;
        }
    }
    ctx->pc = 0x80FF64u;
    // 0x80ff64: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80ff68: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x80ff68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x80ff6c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x80FF6Cu;
    {
        const bool branch_taken_0x80ff6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FF6Cu;
        // 0x80ff70: 0x8e630008  lw          $v1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ff6c) {
            ctx->pc = 0x80FFA0u;
            goto label_80ffa0;
        }
    }
    ctx->pc = 0x80FF74u;
    // 0x80ff74: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x80ff74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x80ff78: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x80ff78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff7c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x80ff7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80ff80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x80ff84: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x80ff84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ff88: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x80ff88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x80ff8c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x80ff8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x80ff90: 0xc203de4  jal         func_80F790
    ctx->pc = 0x80FF90u;
    SET_GPR_U32(ctx, 31, 0x80FF98u);
    ctx->pc = 0x80FF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FF90u;
    // 0x80ff94: 0x892021  addu        $a0, $a0, $t1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F790u, 0x80FF90u, 0x80FF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FF98u;
label_80ff98:
    // 0x80ff98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x80FF98u;
    {
        const bool branch_taken_0x80ff98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FF98u;
        // 0x80ff9c: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ff98) {
            ctx->pc = 0x80FFCCu;
            goto label_80ffcc;
        }
    }
    ctx->pc = 0x80FFA0u;
label_80ffa0:
    // 0x80ffa0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x80ffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x80ffa4: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x80ffa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ffa8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x80ffa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ffac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x80ffacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x80ffb0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x80ffb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ffb4: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x80ffb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x80ffb8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x80ffb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ffbc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x80ffbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x80ffc0: 0xc2041d0  jal         func_810740
    ctx->pc = 0x80FFC0u;
    SET_GPR_U32(ctx, 31, 0x80FFC8u);
    ctx->pc = 0x80FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80FFC0u;
    // 0x80ffc4: 0x892021  addu        $a0, $a0, $t1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810740u, 0x80FFC0u, 0x80FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80FFC8u;
label_80ffc8:
    // 0x80ffc8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x80ffc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80ffcc:
    // 0x80ffcc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x80ffccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_80ffd0:
    // 0x80ffd0: 0x256102b  sltu        $v0, $s2, $s6
    ctx->pc = 0x80ffd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x80ffd4: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x80FFD4u;
    {
        const bool branch_taken_0x80ffd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80FFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80FFD4u;
        // 0x80ffd8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80ffd4) {
            ctx->pc = 0x80FF40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80ff40;
        }
    }
    ctx->pc = 0x80FFDCu;
label_80ffdc:
    // 0x80ffdc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x80ffdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x80ffe0: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x80ffe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80ffe4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x80ffe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x80ffe8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x80ffe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x80ffec: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x80ffecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x80fff0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x80fff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80fff4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x80fff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80fff8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x80fff8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80fffc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x80fffcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x810000: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x810000u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x810004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x810004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810008: 0x3e00008  jr          $ra
    ctx->pc = 0x810008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810008u;
        // 0x81000c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x810010u;
}
