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

// Function: sub_0079AB98
// Address: 0x79ab98 - 0x79ad78
void sub_0079AB98_0x79ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079AB98_0x79ab98");
#endif

    switch (ctx->pc) {
        case 0x79abe0u: goto label_79abe0;
        case 0x79abe8u: goto label_79abe8;
        case 0x79ac0cu: goto label_79ac0c;
        case 0x79ac1cu: goto label_79ac1c;
        case 0x79ac50u: goto label_79ac50;
        case 0x79ac6cu: goto label_79ac6c;
        case 0x79ac90u: goto label_79ac90;
        case 0x79ac98u: goto label_79ac98;
        case 0x79acb8u: goto label_79acb8;
        case 0x79acc0u: goto label_79acc0;
        case 0x79acd4u: goto label_79acd4;
        case 0x79ad10u: goto label_79ad10;
        case 0x79ad2cu: goto label_79ad2c;
        case 0x79ad48u: goto label_79ad48;
        default: break;
    }

    ctx->pc = 0x79ab98u;

label_79ab98:
    // 0x79ab98: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x79ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x79ab9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x79ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79aba0: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x79aba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x79aba4: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x79aba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x79aba8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x79aba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79abac: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x79abacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x79abb0: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x79abb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x79abb4: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x79abb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x79abb8: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x79abb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x79abbc: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x79abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x79abc0: 0x16420010  bne         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x79ABC0u;
    {
        const bool branch_taken_0x79abc0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x79ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ABC0u;
        // 0x79abc4: 0xffbf00e0  sd          $ra, 0xE0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79abc0) {
            ctx->pc = 0x79AC04u;
            goto label_79ac04;
        }
    }
    ctx->pc = 0x79ABC8u;
    // 0x79abc8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79abc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79abcc: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x79abccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x79abd0: 0x94620024  lhu         $v0, 0x24($v1)
    ctx->pc = 0x79abd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x95021Cu));
    // 0x79abd4: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x79ABD4u;
    {
        const bool branch_taken_0x79abd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ABD4u;
        // 0x79abd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79abd4) {
            ctx->pc = 0x79AD48u;
            goto label_79ad48;
        }
    }
    ctx->pc = 0x79ABDCu;
    // 0x79abdc: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x79abdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_79abe0:
    // 0x79abe0: 0xc1e6ae6  jal         func_79AB98
    ctx->pc = 0x79ABE0u;
    SET_GPR_U32(ctx, 31, 0x79ABE8u);
    ctx->pc = 0x79ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79ABE0u;
    // 0x79abe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB98u;
    goto label_79ab98;
    ctx->pc = 0x79ABE8u;
label_79abe8:
    // 0x79abe8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79abe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79abec: 0x96220024  lhu         $v0, 0x24($s1)
    ctx->pc = 0x79abecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x79abf0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79abf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79abf4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79ABF4u;
    {
        const bool branch_taken_0x79abf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ABF4u;
        // 0x79abf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79abf4) {
            ctx->pc = 0x79ABE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79abe0;
        }
    }
    ctx->pc = 0x79ABFCu;
    // 0x79abfc: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x79ABFCu;
    {
        const bool branch_taken_0x79abfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ABFCu;
        // 0x79ac00: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79abfc) {
            ctx->pc = 0x79AD50u;
            goto label_79ad50;
        }
    }
    ctx->pc = 0x79AC04u;
label_79ac04:
    // 0x79ac04: 0xc1e4a12  jal         func_792848
    ctx->pc = 0x79AC04u;
    SET_GPR_U32(ctx, 31, 0x79AC0Cu);
    ctx->pc = 0x79AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC04u;
    // 0x79ac08: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792848u, 0x79AC04u, 0x79AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AC0Cu;
label_79ac0c:
    // 0x79ac0c: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x79AC0Cu;
    {
        const bool branch_taken_0x79ac0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AC0Cu;
        // 0x79ac10: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ac0c) {
            ctx->pc = 0x79AD4Cu;
            goto label_79ad4c;
        }
    }
    ctx->pc = 0x79AC14u;
    // 0x79ac14: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x79AC14u;
    SET_GPR_U32(ctx, 31, 0x79AC1Cu);
    ctx->pc = 0x79AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC14u;
    // 0x79ac18: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x79AC14u, 0x79AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AC1Cu;
label_79ac1c:
    // 0x79ac1c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79ac20: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x79ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x79ac24: 0x246501f8  addiu       $a1, $v1, 0x1F8
    ctx->pc = 0x79ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x79ac28: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x79ac28u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac2c: 0x8ca401d8  lw          $a0, 0x1D8($a1)
    ctx->pc = 0x79ac2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 472)));
    // 0x79ac30: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x79ac30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac34: 0x84a3016c  lh          $v1, 0x16C($a1)
    ctx->pc = 0x79ac34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 364)));
    // 0x79ac38: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x79ac38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x79ac3c: 0x18600010  blez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x79AC3Cu;
    {
        const bool branch_taken_0x79ac3c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x79AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AC3Cu;
        // 0x79ac40: 0x8c540000  lw          $s4, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ac3c) {
            ctx->pc = 0x79AC80u;
            goto label_79ac80;
        }
    }
    ctx->pc = 0x79AC44u;
    // 0x79ac44: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x79ac44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x79ac48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ac4c: 0x0  nop
    ctx->pc = 0x79ac4cu;
    // NOP
label_79ac50:
    // 0x79ac50: 0x8e6201d4  lw          $v0, 0x1D4($s3)
    ctx->pc = 0x79ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x79ac54: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x79ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x79ac58: 0x84430012  lh          $v1, 0x12($v0)
    ctx->pc = 0x79ac58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x79ac5c: 0x54720004  bnel        $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x79AC5Cu;
    {
        const bool branch_taken_0x79ac5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x79ac5c) {
            ctx->pc = 0x79AC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AC5Cu;
            // 0x79ac60: 0x8662016c  lh          $v0, 0x16C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 364)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AC70u;
            goto label_79ac70;
        }
    }
    ctx->pc = 0x79AC64u;
    // 0x79ac64: 0xc1e33e6  jal         func_78CF98
    ctx->pc = 0x79AC64u;
    SET_GPR_U32(ctx, 31, 0x79AC6Cu);
    ctx->pc = 0x79AC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC64u;
    // 0x79ac68: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x79AC64u, 0x79AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AC6Cu;
label_79ac6c:
    // 0x79ac6c: 0x8662016c  lh          $v0, 0x16C($s3)
    ctx->pc = 0x79ac6cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 364)));
label_79ac70:
    // 0x79ac70: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79ac70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79ac74: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79ac74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79ac78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x79AC78u;
    {
        const bool branch_taken_0x79ac78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AC78u;
        // 0x79ac7c: 0x26310090  addiu       $s1, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ac78) {
            ctx->pc = 0x79AC50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ac50;
        }
    }
    ctx->pc = 0x79AC80u;
label_79ac80:
    // 0x79ac80: 0x96820006  lhu         $v0, 0x6($s4)
    ctx->pc = 0x79ac80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x79ac84: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x79AC84u;
    {
        const bool branch_taken_0x79ac84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AC84u;
        // 0x79ac88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ac84) {
            ctx->pc = 0x79ACF0u;
            goto label_79acf0;
        }
    }
    ctx->pc = 0x79AC8Cu;
    // 0x79ac8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x79ac8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_79ac90:
    // 0x79ac90: 0xc1e6ad6  jal         func_79AB58
    ctx->pc = 0x79AC90u;
    SET_GPR_U32(ctx, 31, 0x79AC98u);
    ctx->pc = 0x79AC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AC90u;
    // 0x79ac94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB58u, 0x79AC90u, 0x79AC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AC98u;
label_79ac98:
    // 0x79ac98: 0x26120001  addiu       $s2, $s0, 0x1
    ctx->pc = 0x79ac98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79ac9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x79ac9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aca0: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x79ACA0u;
    {
        const bool branch_taken_0x79aca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ACA0u;
        // 0x79aca4: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aca0) {
            ctx->pc = 0x79ACDCu;
            goto label_79acdc;
        }
    }
    ctx->pc = 0x79ACA8u;
    // 0x79aca8: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x79aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x79acac: 0x27b100d0  addiu       $s1, $sp, 0xD0
    ctx->pc = 0x79acacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x79acb0: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x79acb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x79acb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x79acb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79acb8:
    // 0x79acb8: 0xc1e5746  jal         func_795D18
    ctx->pc = 0x79ACB8u;
    SET_GPR_U32(ctx, 31, 0x79ACC0u);
    ctx->pc = 0x79ACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79ACB8u;
    // 0x79acbc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x795D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x795D18u, 0x79ACB8u, 0x79ACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79ACC0u;
label_79acc0:
    // 0x79acc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x79acc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79acc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x79acc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79acc8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x79acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79accc: 0xc1e69a8  jal         func_79A6A0
    ctx->pc = 0x79ACCCu;
    SET_GPR_U32(ctx, 31, 0x79ACD4u);
    ctx->pc = 0x79ACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79ACCCu;
    // 0x79acd0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79A6A0u, 0x79ACCCu, 0x79ACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79ACD4u;
label_79acd4:
    // 0x79acd4: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79ACD4u;
    {
        const bool branch_taken_0x79acd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x79ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ACD4u;
        // 0x79acd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79acd4) {
            ctx->pc = 0x79ACB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79acb8;
        }
    }
    ctx->pc = 0x79ACDCu;
label_79acdc:
    // 0x79acdc: 0x96820006  lhu         $v0, 0x6($s4)
    ctx->pc = 0x79acdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x79ace0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x79ace0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ace4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x79ace4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79ace8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x79ACE8u;
    {
        const bool branch_taken_0x79ace8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ACE8u;
        // 0x79acec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ace8) {
            ctx->pc = 0x79AC90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ac90;
        }
    }
    ctx->pc = 0x79ACF0u;
label_79acf0:
    // 0x79acf0: 0x26d001f8  addiu       $s0, $s6, 0x1F8
    ctx->pc = 0x79acf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 504));
    // 0x79acf4: 0x8e0201d8  lw          $v0, 0x1D8($s0)
    ctx->pc = 0x79acf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x79acf8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x79acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x79acfc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x79acfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x79ad00: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x79AD00u;
    {
        const bool branch_taken_0x79ad00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x79ad00) {
            ctx->pc = 0x79AD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AD00u;
            // 0x79ad04: 0x8e0201d8  lw          $v0, 0x1D8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AD14u;
            goto label_79ad14;
        }
    }
    ctx->pc = 0x79AD08u;
    // 0x79ad08: 0xc1e7b30  jal         func_79ECC0
    ctx->pc = 0x79AD08u;
    SET_GPR_U32(ctx, 31, 0x79AD10u);
    ctx->pc = 0x79AD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AD08u;
    // 0x79ad0c: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79ECC0u, 0x79AD08u, 0x79AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AD10u;
label_79ad10:
    // 0x79ad10: 0x8e0201d8  lw          $v0, 0x1D8($s0)
    ctx->pc = 0x79ad10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
label_79ad14:
    // 0x79ad14: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x79ad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x79ad18: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x79ad18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x79ad1c: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x79AD1Cu;
    {
        const bool branch_taken_0x79ad1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x79ad1c) {
            ctx->pc = 0x79AD20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AD1Cu;
            // 0x79ad20: 0x8e0201d8  lw          $v0, 0x1D8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AD30u;
            goto label_79ad30;
        }
    }
    ctx->pc = 0x79AD24u;
    // 0x79ad24: 0xc1e7b30  jal         func_79ECC0
    ctx->pc = 0x79AD24u;
    SET_GPR_U32(ctx, 31, 0x79AD2Cu);
    ctx->pc = 0x79AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AD24u;
    // 0x79ad28: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79ECC0u, 0x79AD24u, 0x79AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AD2Cu;
label_79ad2c:
    // 0x79ad2c: 0x8e0201d8  lw          $v0, 0x1D8($s0)
    ctx->pc = 0x79ad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
label_79ad30:
    // 0x79ad30: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x79ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x79ad34: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x79ad34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x79ad38: 0x8e0301d8  lw          $v1, 0x1D8($s0)
    ctx->pc = 0x79ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x79ad3c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x79ad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x79ad40: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x79AD40u;
    SET_GPR_U32(ctx, 31, 0x79AD48u);
    ctx->pc = 0x79AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AD40u;
    // 0x79ad44: 0xa060000c  sb          $zero, 0xC($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x79AD40u, 0x79AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AD48u;
label_79ad48:
    // 0x79ad48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x79ad48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_79ad4c:
    // 0x79ad4c: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x79ad4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_79ad50:
    // 0x79ad50: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x79ad50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x79ad54: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x79ad54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x79ad58: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x79ad58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x79ad5c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x79ad5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x79ad60: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x79ad60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x79ad64: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x79ad64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x79ad68: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x79ad68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x79ad6c: 0x3e00008  jr          $ra
    ctx->pc = 0x79AD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AD6Cu;
        // 0x79ad70: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AD74u;
    // 0x79ad74: 0x0  nop
    ctx->pc = 0x79ad74u;
    // NOP
}
