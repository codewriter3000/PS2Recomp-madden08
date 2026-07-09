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

// Function: sub_00792A78
// Address: 0x792a78 - 0x792b58
void sub_00792A78_0x792a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00792A78_0x792a78");
#endif

    switch (ctx->pc) {
        case 0x792aa8u: goto label_792aa8;
        case 0x792ac8u: goto label_792ac8;
        case 0x792b00u: goto label_792b00;
        case 0x792b3cu: goto label_792b3c;
        default: break;
    }

    ctx->pc = 0x792a78u;

    // 0x792a78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x792a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x792a7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x792a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x792a80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x792a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x792a84: 0x3c120095  lui         $s2, 0x95
    ctx->pc = 0x792a84u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
    // 0x792a88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x792a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x792a8c: 0x265001f8  addiu       $s0, $s2, 0x1F8
    ctx->pc = 0x792a8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 504));
    // 0x792a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x792a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x792a94: 0x82020168  lb          $v0, 0x168($s0)
    ctx->pc = 0x792a94u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x950360u));
    // 0x792a98: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x792A98u;
    {
        const bool branch_taken_0x792a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x792A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792A98u;
        // 0x792a9c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792a98) {
            ctx->pc = 0x792B3Cu;
            goto label_792b3c;
        }
    }
    ctx->pc = 0x792AA0u;
    // 0x792aa0: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x792AA0u;
    SET_GPR_U32(ctx, 31, 0x792AA8u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x792AA0u, 0x792AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792AA8u;
label_792aa8:
    // 0x792aa8: 0x8202016a  lb          $v0, 0x16A($s0)
    ctx->pc = 0x792aa8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 362)));
    // 0x792aac: 0x18400021  blez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x792AACu;
    {
        const bool branch_taken_0x792aac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x792AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792AACu;
        // 0x792ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792aac) {
            ctx->pc = 0x792B34u;
            goto label_792b34;
        }
    }
    ctx->pc = 0x792AB4u;
    // 0x792ab4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x792ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792ab8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x792ab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792abc: 0x24c70174  addiu       $a3, $a2, 0x174
    ctx->pc = 0x792abcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 372));
    // 0x792ac0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x792ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x792ac4: 0x0  nop
    ctx->pc = 0x792ac4u;
    // NOP
label_792ac8:
    // 0x792ac8: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x792ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x792acc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x792accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x792ad0: 0x54710014  bnel        $v1, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x792AD0u;
    {
        const bool branch_taken_0x792ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x792ad0) {
            ctx->pc = 0x792AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792AD0u;
            // 0x792ad4: 0x80c2016a  lb          $v0, 0x16A($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 362)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792B24u;
            goto label_792b24;
        }
    }
    ctx->pc = 0x792AD8u;
    // 0x792ad8: 0x90c2016a  lbu         $v0, 0x16A($a2)
    ctx->pc = 0x792ad8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 362)));
    // 0x792adc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x792adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x792ae0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x792ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x792ae4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x792ae4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x792ae8: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x792ae8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x792aec: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x792AECu;
    {
        const bool branch_taken_0x792aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x792AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792AECu;
        // 0x792af0: 0xa0c2016a  sb          $v0, 0x16A($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 362), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792aec) {
            ctx->pc = 0x792B34u;
            goto label_792b34;
        }
    }
    ctx->pc = 0x792AF4u;
    // 0x792af4: 0x250601f8  addiu       $a2, $t0, 0x1F8
    ctx->pc = 0x792af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 504));
    // 0x792af8: 0x24a20174  addiu       $v0, $a1, 0x174
    ctx->pc = 0x792af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 372));
    // 0x792afc: 0x461821  addu        $v1, $v0, $a2
    ctx->pc = 0x792afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_792b00:
    // 0x792b00: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x792b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x792b04: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x792b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x792b08: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x792b08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x792b0c: 0x80c2016a  lb          $v0, 0x16A($a2)
    ctx->pc = 0x792b0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 362)));
    // 0x792b10: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x792b10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x792b14: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x792B14u;
    {
        const bool branch_taken_0x792b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x792B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792B14u;
        // 0x792b18: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792b14) {
            ctx->pc = 0x792B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792b00;
        }
    }
    ctx->pc = 0x792B1Cu;
    // 0x792b1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x792B1Cu;
    {
        const bool branch_taken_0x792b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x792b1c) {
            ctx->pc = 0x792B34u;
            goto label_792b34;
        }
    }
    ctx->pc = 0x792B24u;
label_792b24:
    // 0x792b24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x792b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x792b28: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x792b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x792b2c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x792B2Cu;
    {
        const bool branch_taken_0x792b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x792B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792B2Cu;
        // 0x792b30: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792b2c) {
            ctx->pc = 0x792AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792ac8;
        }
    }
    ctx->pc = 0x792B34u;
label_792b34:
    // 0x792b34: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x792B34u;
    SET_GPR_U32(ctx, 31, 0x792B3Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x792B34u, 0x792B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792B3Cu;
label_792b3c:
    // 0x792b3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x792b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x792b40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x792b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x792b44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x792b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x792b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x792b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x792b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x792B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792B4Cu;
        // 0x792b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792B54u;
    // 0x792b54: 0x0  nop
    ctx->pc = 0x792b54u;
    // NOP
}
