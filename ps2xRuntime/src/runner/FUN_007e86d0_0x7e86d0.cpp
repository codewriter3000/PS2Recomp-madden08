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

// Function: FUN_007e86d0
// Address: 0x7e86d0 - 0x7e87f0
void FUN_007e86d0_0x7e86d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e86d0_0x7e86d0");
#endif

    switch (ctx->pc) {
        case 0x7e871cu: goto label_7e871c;
        case 0x7e8740u: goto label_7e8740;
        case 0x7e8760u: goto label_7e8760;
        case 0x7e87b0u: goto label_7e87b0;
        default: break;
    }

    ctx->pc = 0x7e86d0u;

    // 0x7e86d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7e86d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7e86d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7e86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e86d8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7e86d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7e86dc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7e86dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e86e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7e86e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7e86e4: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x7e86e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7e86e8: 0x141823  negu        $v1, $s4
    ctx->pc = 0x7e86e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x7e86ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7e86ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7e86f0: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x7e86f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e86f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7e86f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7e86f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e86f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e86fc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7e86fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7e8700: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7e8700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8704: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7e8704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7e8708: 0xe2a00b  movn        $s4, $a3, $v0
    ctx->pc = 0x7e8708u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 7));
    // 0x7e870c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e870cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e8710: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7e8710u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8714: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7E8714u;
    SET_GPR_U32(ctx, 31, 0x7E871Cu);
    ctx->pc = 0x7E8718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8714u;
    // 0x7e8718: 0x313500ff  andi        $s5, $t1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7E8714u, 0x7E871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E871Cu;
label_7e871c:
    // 0x7e871c: 0x16a00014  bnez        $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E871Cu;
    {
        const bool branch_taken_0x7e871c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E871Cu;
        // 0x7e8720: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e871c) {
            ctx->pc = 0x7E8770u;
            goto label_7e8770;
        }
    }
    ctx->pc = 0x7E8724u;
    // 0x7e8724: 0x2821023  subu        $v0, $s4, $v0
    ctx->pc = 0x7e8724u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x7e8728: 0x58400012  blezl       $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E8728u;
    {
        const bool branch_taken_0x7e8728 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7e8728) {
            ctx->pc = 0x7E872Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8728u;
            // 0x7e872c: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8774u;
            goto label_7e8774;
        }
    }
    ctx->pc = 0x7E8730u;
    // 0x7e8730: 0x1213000f  beq         $s0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x7E8730u;
    {
        const bool branch_taken_0x7e8730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x7E8734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8730u;
        // 0x7e8734: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8730) {
            ctx->pc = 0x7E8770u;
            goto label_7e8770;
        }
    }
    ctx->pc = 0x7E8738u;
    // 0x7e8738: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x7e8738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7e873c: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x7e873cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
label_7e8740:
    // 0x7e8740: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7e8740u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7e8744: 0x243102a  slt         $v0, $s2, $v1
    ctx->pc = 0x7e8744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7e8748: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E8748u;
    {
        const bool branch_taken_0x7e8748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8748u;
        // 0x7e874c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8748) {
            ctx->pc = 0x7E8770u;
            goto label_7e8770;
        }
    }
    ctx->pc = 0x7E8750u;
    // 0x7e8750: 0x5613fffb  bnel        $s0, $s3, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7E8750u;
    {
        const bool branch_taken_0x7e8750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x7e8750) {
            ctx->pc = 0x7E8754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8750u;
            // 0x7e8754: 0xa2040000  sb          $a0, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8740;
        }
    }
    ctx->pc = 0x7E8758u;
    // 0x7e8758: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E8758u;
    {
        const bool branch_taken_0x7e8758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8758u;
        // 0x7e875c: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8758) {
            ctx->pc = 0x7E8774u;
            goto label_7e8774;
        }
    }
    ctx->pc = 0x7E8760u;
label_7e8760:
    // 0x7e8760: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7e8760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7e8764: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7e8764u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7e8768: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7e8768u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7e876c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e876cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7e8770:
    // 0x7e8770: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x7e8770u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7e8774:
    // 0x7e8774: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E8774u;
    {
        const bool branch_taken_0x7e8774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8774u;
        // 0x7e8778: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8774) {
            ctx->pc = 0x7E8788u;
            goto label_7e8788;
        }
    }
    ctx->pc = 0x7E877Cu;
    // 0x7e877c: 0x5613fff8  bnel        $s0, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7E877Cu;
    {
        const bool branch_taken_0x7e877c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x7e877c) {
            ctx->pc = 0x7E8780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E877Cu;
            // 0x7e8780: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8760;
        }
    }
    ctx->pc = 0x7E8784u;
    // 0x7e8784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e8784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e8788:
    // 0x7e8788: 0x16a20010  bne         $s5, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E8788u;
    {
        const bool branch_taken_0x7e8788 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8788u;
        // 0x7e878c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8788) {
            ctx->pc = 0x7E87CCu;
            goto label_7e87cc;
        }
    }
    ctx->pc = 0x7E8790u;
    // 0x7e8790: 0x254102a  slt         $v0, $s2, $s4
    ctx->pc = 0x7e8790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7e8794: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7E8794u;
    {
        const bool branch_taken_0x7e8794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8794u;
        // 0x7e8798: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8794) {
            ctx->pc = 0x7E87CCu;
            goto label_7e87cc;
        }
    }
    ctx->pc = 0x7E879Cu;
    // 0x7e879c: 0x5213000c  beql        $s0, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x7E879Cu;
    {
        const bool branch_taken_0x7e879c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x7e879c) {
            ctx->pc = 0x7E87A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E879Cu;
            // 0x7e87a0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E87D0u;
            goto label_7e87d0;
        }
    }
    ctx->pc = 0x7E87A4u;
    // 0x7e87a4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x7e87a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7e87a8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x7e87a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e87ac: 0x0  nop
    ctx->pc = 0x7e87acu;
    // NOP
label_7e87b0:
    // 0x7e87b0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7e87b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7e87b4: 0x254102a  slt         $v0, $s2, $s4
    ctx->pc = 0x7e87b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7e87b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E87B8u;
    {
        const bool branch_taken_0x7e87b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E87BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E87B8u;
        // 0x7e87bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e87b8) {
            ctx->pc = 0x7E87C8u;
            goto label_7e87c8;
        }
    }
    ctx->pc = 0x7E87C0u;
    // 0x7e87c0: 0x5613fffb  bnel        $s0, $s3, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7E87C0u;
    {
        const bool branch_taken_0x7e87c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        if (branch_taken_0x7e87c0) {
            ctx->pc = 0x7E87C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E87C0u;
            // 0x7e87c4: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E87B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e87b0;
        }
    }
    ctx->pc = 0x7E87C8u;
label_7e87c8:
    // 0x7e87c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7e87c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e87cc:
    // 0x7e87cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7e87ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e87d0:
    // 0x7e87d0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7e87d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e87d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7e87d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e87d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7e87d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e87dc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7e87dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e87e0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7e87e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e87e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e87e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e87e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E87E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E87E8u;
        // 0x7e87ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E87E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E87F0u;
}
