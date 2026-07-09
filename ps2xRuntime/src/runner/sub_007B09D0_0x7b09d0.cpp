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

// Function: sub_007B09D0
// Address: 0x7b09d0 - 0x7b0aa0
void sub_007B09D0_0x7b09d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B09D0_0x7b09d0");
#endif

    switch (ctx->pc) {
        case 0x7b09d0u: goto label_7b09d0;
        case 0x7b09d4u: goto label_7b09d4;
        case 0x7b09d8u: goto label_7b09d8;
        case 0x7b09dcu: goto label_7b09dc;
        case 0x7b09e0u: goto label_7b09e0;
        case 0x7b09e4u: goto label_7b09e4;
        case 0x7b09e8u: goto label_7b09e8;
        case 0x7b09ecu: goto label_7b09ec;
        case 0x7b09f0u: goto label_7b09f0;
        case 0x7b09f4u: goto label_7b09f4;
        case 0x7b09f8u: goto label_7b09f8;
        case 0x7b09fcu: goto label_7b09fc;
        case 0x7b0a00u: goto label_7b0a00;
        case 0x7b0a04u: goto label_7b0a04;
        case 0x7b0a08u: goto label_7b0a08;
        case 0x7b0a0cu: goto label_7b0a0c;
        case 0x7b0a10u: goto label_7b0a10;
        case 0x7b0a14u: goto label_7b0a14;
        case 0x7b0a18u: goto label_7b0a18;
        case 0x7b0a1cu: goto label_7b0a1c;
        case 0x7b0a20u: goto label_7b0a20;
        case 0x7b0a24u: goto label_7b0a24;
        case 0x7b0a28u: goto label_7b0a28;
        case 0x7b0a2cu: goto label_7b0a2c;
        case 0x7b0a30u: goto label_7b0a30;
        case 0x7b0a34u: goto label_7b0a34;
        case 0x7b0a38u: goto label_7b0a38;
        case 0x7b0a3cu: goto label_7b0a3c;
        case 0x7b0a40u: goto label_7b0a40;
        case 0x7b0a44u: goto label_7b0a44;
        case 0x7b0a48u: goto label_7b0a48;
        case 0x7b0a4cu: goto label_7b0a4c;
        case 0x7b0a50u: goto label_7b0a50;
        case 0x7b0a54u: goto label_7b0a54;
        case 0x7b0a58u: goto label_7b0a58;
        case 0x7b0a5cu: goto label_7b0a5c;
        case 0x7b0a60u: goto label_7b0a60;
        case 0x7b0a64u: goto label_7b0a64;
        case 0x7b0a68u: goto label_7b0a68;
        case 0x7b0a6cu: goto label_7b0a6c;
        case 0x7b0a70u: goto label_7b0a70;
        case 0x7b0a74u: goto label_7b0a74;
        case 0x7b0a78u: goto label_7b0a78;
        case 0x7b0a7cu: goto label_7b0a7c;
        case 0x7b0a80u: goto label_7b0a80;
        case 0x7b0a84u: goto label_7b0a84;
        case 0x7b0a88u: goto label_7b0a88;
        case 0x7b0a8cu: goto label_7b0a8c;
        case 0x7b0a90u: goto label_7b0a90;
        case 0x7b0a94u: goto label_7b0a94;
        case 0x7b0a98u: goto label_7b0a98;
        case 0x7b0a9cu: goto label_7b0a9c;
        default: break;
    }

    ctx->pc = 0x7b09d0u;

label_7b09d0:
    // 0x7b09d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b09d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7b09d4:
    // 0x7b09d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b09d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7b09d8:
    // 0x7b09d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b09d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7b09dc:
    // 0x7b09dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b09dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b09e0:
    // 0x7b09e0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b09e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7b09e4:
    // 0x7b09e4: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x7b09e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b09e8:
    // 0x7b09e8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7b09e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7b09ec:
    // 0x7b09ec: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7b09ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b09f0:
    // 0x7b09f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b09f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7b09f4:
    // 0x7b09f4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7b09f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b09f8:
    // 0x7b09f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b09f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7b09fc:
    // 0x7b09fc: 0x10000019  b           . + 4 + (0x19 << 2)
label_7b0a00:
    if (ctx->pc == 0x7B0A00u) {
        ctx->pc = 0x7B0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B09FCu;
        // 0x7b0a00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A04u;
        goto label_7b0a04;
    }
    ctx->pc = 0x7B09FCu;
    {
        const bool branch_taken_0x7b09fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B09FCu;
        // 0x7b0a00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b09fc) {
            ctx->pc = 0x7B0A64u;
            goto label_7b0a64;
        }
    }
    ctx->pc = 0x7B0A04u;
label_7b0a04:
    // 0x7b0a04: 0x0  nop
    ctx->pc = 0x7b0a04u;
    // NOP
label_7b0a08:
    // 0x7b0a08: 0x2a0f809  jalr        $s5
label_7b0a0c:
    if (ctx->pc == 0x7B0A0Cu) {
        ctx->pc = 0x7B0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A08u;
        // 0x7b0a0c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A10u;
        goto label_7b0a10;
    }
    ctx->pc = 0x7B0A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x7B0A10u);
        ctx->pc = 0x7B0A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A08u;
        // 0x7b0a0c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0A08u, 0x7B0A10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B0A10u;
label_7b0a10:
    // 0x7b0a10: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7b0a10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7b0a14:
    // 0x7b0a14: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7b0a14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7b0a18:
    // 0x7b0a18: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_7b0a1c:
    if (ctx->pc == 0x7B0A1Cu) {
        ctx->pc = 0x7B0A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A18u;
        // 0x7b0a1c: 0x92330001  lbu         $s3, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A20u;
        goto label_7b0a20;
    }
    ctx->pc = 0x7B0A18u;
    {
        const bool branch_taken_0x7b0a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0a18) {
            ctx->pc = 0x7B0A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0A18u;
            // 0x7b0a1c: 0x92330001  lbu         $s3, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0A60u;
            goto label_7b0a60;
        }
    }
    ctx->pc = 0x7B0A20u;
label_7b0a20:
    // 0x7b0a20: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x7b0a20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7b0a24:
    // 0x7b0a24: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7b0a28:
    if (ctx->pc == 0x7B0A28u) {
        ctx->pc = 0x7B0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A24u;
        // 0x7b0a28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A2Cu;
        goto label_7b0a2c;
    }
    ctx->pc = 0x7B0A24u;
    {
        const bool branch_taken_0x7b0a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A24u;
        // 0x7b0a28: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0a24) {
            ctx->pc = 0x7B0A60u;
            goto label_7b0a60;
        }
    }
    ctx->pc = 0x7B0A2Cu;
label_7b0a2c:
    // 0x7b0a2c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x7b0a2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_7b0a30:
    // 0x7b0a30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7b0a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b0a34:
    // 0x7b0a34: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7b0a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b0a38:
    // 0x7b0a38: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7b0a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7b0a3c:
    // 0x7b0a3c: 0xc1ec274  jal         func_7B09D0
label_7b0a40:
    if (ctx->pc == 0x7B0A40u) {
        ctx->pc = 0x7B0A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A3Cu;
        // 0x7b0a40: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A44u;
        goto label_7b0a44;
    }
    ctx->pc = 0x7B0A3Cu;
    SET_GPR_U32(ctx, 31, 0x7B0A44u);
    ctx->pc = 0x7B0A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0A3Cu;
    // 0x7b0a40: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B09D0u;
    goto label_7b09d0;
    ctx->pc = 0x7B0A44u;
label_7b0a44:
    // 0x7b0a44: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x7b0a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_7b0a48:
    // 0x7b0a48: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x7b0a48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_7b0a4c:
    // 0x7b0a4c: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x7b0a4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_7b0a50:
    // 0x7b0a50: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
label_7b0a54:
    if (ctx->pc == 0x7B0A54u) {
        ctx->pc = 0x7B0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A50u;
        // 0x7b0a54: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A58u;
        goto label_7b0a58;
    }
    ctx->pc = 0x7B0A50u;
    {
        const bool branch_taken_0x7b0a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A50u;
        // 0x7b0a54: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0a50) {
            ctx->pc = 0x7B0A30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0a30;
        }
    }
    ctx->pc = 0x7B0A58u;
label_7b0a58:
    // 0x7b0a58: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b0a5c:
    if (ctx->pc == 0x7B0A5Cu) {
        ctx->pc = 0x7B0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A58u;
        // 0x7b0a5c: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A60u;
        goto label_7b0a60;
    }
    ctx->pc = 0x7B0A58u;
    {
        const bool branch_taken_0x7b0a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A58u;
        // 0x7b0a5c: 0x8e310008  lw          $s1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0a58) {
            ctx->pc = 0x7B0A64u;
            goto label_7b0a64;
        }
    }
    ctx->pc = 0x7B0A60u;
label_7b0a60:
    // 0x7b0a60: 0x8e310008  lw          $s1, 0x8($s1)
    ctx->pc = 0x7b0a60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7b0a64:
    // 0x7b0a64: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x7b0a64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_7b0a68:
    // 0x7b0a68: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x7b0a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_7b0a6c:
    // 0x7b0a6c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_7b0a70:
    if (ctx->pc == 0x7B0A70u) {
        ctx->pc = 0x7B0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A6Cu;
        // 0x7b0a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A74u;
        goto label_7b0a74;
    }
    ctx->pc = 0x7B0A6Cu;
    {
        const bool branch_taken_0x7b0a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A6Cu;
        // 0x7b0a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0a6c) {
            ctx->pc = 0x7B0A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0a08;
        }
    }
    ctx->pc = 0x7B0A74u;
label_7b0a74:
    // 0x7b0a74: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7b0a74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7b0a78:
    // 0x7b0a78: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b0a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b0a7c:
    // 0x7b0a7c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b0a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b0a80:
    // 0x7b0a80: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b0a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b0a84:
    // 0x7b0a84: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7b0a84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b0a88:
    // 0x7b0a88: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7b0a88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b0a8c:
    // 0x7b0a8c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7b0a8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b0a90:
    // 0x7b0a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b0a94:
    // 0x7b0a94: 0x3e00008  jr          $ra
label_7b0a98:
    if (ctx->pc == 0x7B0A98u) {
        ctx->pc = 0x7B0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A94u;
        // 0x7b0a98: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B0A9Cu;
        goto label_7b0a9c;
    }
    ctx->pc = 0x7B0A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0A94u;
        // 0x7b0a98: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0A9Cu;
label_7b0a9c:
    // 0x7b0a9c: 0x0  nop
    ctx->pc = 0x7b0a9cu;
    // NOP
}
