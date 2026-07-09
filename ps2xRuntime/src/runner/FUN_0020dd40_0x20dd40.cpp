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

// Function: FUN_0020dd40
// Address: 0x20dd40 - 0x20e09c
void FUN_0020dd40_0x20dd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020dd40_0x20dd40");
#endif

    switch (ctx->pc) {
        case 0x20dd8cu: goto label_20dd8c;
        case 0x20ddd8u: goto label_20ddd8;
        case 0x20dde0u: goto label_20dde0;
        case 0x20de5cu: goto label_20de5c;
        case 0x20dedcu: goto label_20dedc;
        case 0x20df54u: goto label_20df54;
        case 0x20e028u: goto label_20e028;
        case 0x20e044u: goto label_20e044;
        default: break;
    }

    ctx->pc = 0x20dd40u;

    // 0x20dd40: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20dd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20dd44: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x20dd44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x20dd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x20dd4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20dd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20dd50: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x20dd50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x20dd54: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x20dd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x20dd58: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x20dd58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd5c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x20dd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x20dd60: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x20dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x20dd64: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x20dd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x20dd68: 0x1540000b  bnez        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x20DD68u;
    {
        const bool branch_taken_0x20dd68 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD68u;
        // 0x20dd6c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd68) {
            ctx->pc = 0x20DD98u;
            goto label_20dd98;
        }
    }
    ctx->pc = 0x20DD70u;
    // 0x20dd70: 0x128000c1  beqz        $s4, . + 4 + (0xC1 << 2)
    ctx->pc = 0x20DD70u;
    {
        const bool branch_taken_0x20dd70 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD70u;
        // 0x20dd74: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd70) {
            ctx->pc = 0x20E078u;
            goto label_20e078;
        }
    }
    ctx->pc = 0x20DD78u;
    // 0x20dd78: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x20dd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x20dd7c: 0x2484ef70  addiu       $a0, $a0, -0x1090
    ctx->pc = 0x20dd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963056));
    // 0x20dd80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20dd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dd84: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x20DD84u;
    SET_GPR_U32(ctx, 31, 0x20DD8Cu);
    ctx->pc = 0x20DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DD84u;
    // 0x20dd88: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x20DD84u, 0x20DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DD8Cu;
label_20dd8c:
    // 0x20dd8c: 0xa3805678  sb          $zero, 0x5678($gp)
    ctx->pc = 0x20dd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22136), (uint8_t)GPR_U32(ctx, 0));
    // 0x20dd90: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x20DD90u;
    {
        const bool branch_taken_0x20dd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD90u;
        // 0x20dd94: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd90) {
            ctx->pc = 0x20E078u;
            goto label_20e078;
        }
    }
    ctx->pc = 0x20DD98u;
label_20dd98:
    // 0x20dd98: 0x128000b7  beqz        $s4, . + 4 + (0xB7 << 2)
    ctx->pc = 0x20DD98u;
    {
        const bool branch_taken_0x20dd98 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DD98u;
        // 0x20dd9c: 0x93825678  lbu         $v0, 0x5678($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dd98) {
            ctx->pc = 0x20E078u;
            goto label_20e078;
        }
    }
    ctx->pc = 0x20DDA0u;
    // 0x20dda0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x20dda0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dda4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x20DDA4u;
    {
        const bool branch_taken_0x20dda4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDA4u;
        // 0x20dda8: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dda4) {
            ctx->pc = 0x20DE34u;
            goto label_20de34;
        }
    }
    ctx->pc = 0x20DDACu;
    // 0x20ddac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20ddacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20ddb0: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x20ddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x20ddb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20ddb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20ddb8: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x20DDB8u;
    {
        const bool branch_taken_0x20ddb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x20DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDB8u;
        // 0x20ddbc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ddb8) {
            ctx->pc = 0x20DE2Cu;
            goto label_20de2c;
        }
    }
    ctx->pc = 0x20DDC0u;
    // 0x20ddc0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x20ddc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x20ddc4: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x20ddc4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x20ddc8: 0x244d4588  addiu       $t5, $v0, 0x4588
    ctx->pc = 0x20ddc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 17800));
    // 0x20ddcc: 0x266cef70  addiu       $t4, $s3, -0x1090
    ctx->pc = 0x20ddccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20ddd0: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x20ddd0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x20ddd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20ddd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ddd8:
    // 0x20ddd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20DDD8u;
    {
        const bool branch_taken_0x20ddd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDD8u;
        // 0x20dddc: 0x25280001  addiu       $t0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ddd8) {
            ctx->pc = 0x20DDE4u;
            goto label_20dde4;
        }
    }
    ctx->pc = 0x20DDE0u;
label_20dde0:
    // 0x20dde0: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x20dde0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20dde4:
    // 0x20dde4: 0x2ce2000d  sltiu       $v0, $a3, 0xD
    ctx->pc = 0x20dde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x20dde8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20DDE8u;
    {
        const bool branch_taken_0x20dde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DDE8u;
        // 0x20ddec: 0x91100  sll         $v0, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dde8) {
            ctx->pc = 0x20DE14u;
            goto label_20de14;
        }
    }
    ctx->pc = 0x20DDF0u;
    // 0x20ddf0: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x20ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x20ddf4: 0x4a2821  addu        $a1, $v0, $t2
    ctx->pc = 0x20ddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x20ddf8: 0xcd1821  addu        $v1, $a2, $t5
    ctx->pc = 0x20ddf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x20ddfc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20ddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20de00: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x20de00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x20de04: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20DE04u;
    {
        const bool branch_taken_0x20de04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE04u;
        // 0x20de08: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de04) {
            ctx->pc = 0x20DDE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20dde0;
        }
    }
    ctx->pc = 0x20DE0Cu;
    // 0x20de0c: 0xcc1021  addu        $v0, $a2, $t4
    ctx->pc = 0x20de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x20de10: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x20de10u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_20de14:
    // 0x20de14: 0x310900ff  andi        $t1, $t0, 0xFF
    ctx->pc = 0x20de14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x20de18: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x20de18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x20de1c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x20de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x20de20: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x20de20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x20de24: 0x546bffec  bnel        $v1, $t3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x20DE24u;
    {
        const bool branch_taken_0x20de24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        if (branch_taken_0x20de24) {
            ctx->pc = 0x20DE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE24u;
            // 0x20de28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DDD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ddd8;
        }
    }
    ctx->pc = 0x20DE2Cu;
label_20de2c:
    // 0x20de2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20de30: 0xa3825678  sb          $v0, 0x5678($gp)
    ctx->pc = 0x20de30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 22136), (uint8_t)GPR_U32(ctx, 2));
label_20de34:
    // 0x20de34: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20de34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20de38: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x20de38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20de3c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DE3Cu;
    {
        const bool branch_taken_0x20de3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de3c) {
            ctx->pc = 0x20DE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE3Cu;
            // 0x20de40: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE4Cu;
            goto label_20de4c;
        }
    }
    ctx->pc = 0x20DE44u;
    // 0x20de44: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20DE44u;
    {
        const bool branch_taken_0x20de44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE44u;
        // 0x20de48: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de44) {
            ctx->pc = 0x20DE64u;
            goto label_20de64;
        }
    }
    ctx->pc = 0x20DE4Cu;
label_20de4c:
    // 0x20de4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20de4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de50: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20de50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20de54: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x20DE54u;
    SET_GPR_U32(ctx, 31, 0x20DE5Cu);
    ctx->pc = 0x20DE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DE54u;
    // 0x20de58: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x20DE54u, 0x20DE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DE5Cu;
label_20de5c:
    // 0x20de5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20de5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de60: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20de60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
label_20de64:
    // 0x20de64: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x20de64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x20de68: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DE68u;
    {
        const bool branch_taken_0x20de68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20de68) {
            ctx->pc = 0x20DE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DE68u;
            // 0x20de6c: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DE78u;
            goto label_20de78;
        }
    }
    ctx->pc = 0x20DE70u;
    // 0x20de70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x20DE70u;
    {
        const bool branch_taken_0x20de70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE70u;
        // 0x20de74: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de70) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DE78u;
label_20de78:
    // 0x20de78: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x20de78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20de7c: 0x2ca3003c  sltiu       $v1, $a1, 0x3C
    ctx->pc = 0x20de7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x20de80: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x20DE80u;
    {
        const bool branch_taken_0x20de80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE80u;
        // 0x20de84: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de80) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DE88u;
    // 0x20de88: 0x24a2ffc4  addiu       $v0, $a1, -0x3C
    ctx->pc = 0x20de88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967236));
    // 0x20de8c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20de8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x20de90: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20DE90u;
    {
        const bool branch_taken_0x20de90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DE90u;
        // 0x20de94: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20de90) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DE98u;
    // 0x20de98: 0x24a2ffba  addiu       $v0, $a1, -0x46
    ctx->pc = 0x20de98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967226));
    // 0x20de9c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20de9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20dea0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20DEA0u;
    {
        const bool branch_taken_0x20dea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEA0u;
        // 0x20dea4: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dea0) {
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DEA8u;
    // 0x20dea8: 0x24a2ffb4  addiu       $v0, $a1, -0x4C
    ctx->pc = 0x20dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967220));
    // 0x20deac: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20deacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20deb0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DEB0u;
    {
        const bool branch_taken_0x20deb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20deb0) {
            ctx->pc = 0x20DEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DEB0u;
            // 0x20deb4: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DEC0u;
            goto label_20dec0;
        }
    }
    ctx->pc = 0x20DEB8u;
    // 0x20deb8: 0x24b0ffae  addiu       $s0, $a1, -0x52
    ctx->pc = 0x20deb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967214));
    // 0x20debc: 0x2e100008  sltiu       $s0, $s0, 0x8
    ctx->pc = 0x20debcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_20dec0:
    // 0x20dec0: 0x2642fff4  addiu       $v0, $s2, -0xC
    ctx->pc = 0x20dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967284));
    // 0x20dec4: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x20dec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x20dec8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x20DEC8u;
    {
        const bool branch_taken_0x20dec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEC8u;
        // 0x20decc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dec8) {
            ctx->pc = 0x20DF34u;
            goto label_20df34;
        }
    }
    ctx->pc = 0x20DED0u;
    // 0x20ded0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x20ded0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ded4: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x20DED4u;
    SET_GPR_U32(ctx, 31, 0x20DEDCu);
    ctx->pc = 0x20DED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DED4u;
    // 0x20ded8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x20DED4u, 0x20DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DEDCu;
label_20dedc:
    // 0x20dedc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20dedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dee0: 0x8f83d928  lw          $v1, -0x26D8($gp)
    ctx->pc = 0x20dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957352)));
    // 0x20dee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20dee8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DEE8u;
    {
        const bool branch_taken_0x20dee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEE8u;
        // 0x20deec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dee8) {
            ctx->pc = 0x20DEF8u;
            goto label_20def8;
        }
    }
    ctx->pc = 0x20DEF0u;
    // 0x20def0: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x20DEF0u;
    {
        const bool branch_taken_0x20def0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x20def0) {
            ctx->pc = 0x20DEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DEF0u;
            // 0x20def4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DF1Cu;
            goto label_20df1c;
        }
    }
    ctx->pc = 0x20DEF8u;
label_20def8:
    // 0x20def8: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20DEF8u;
    {
        const bool branch_taken_0x20def8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x20def8) {
            ctx->pc = 0x20DEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DEF8u;
            // 0x20defc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DF08u;
            goto label_20df08;
        }
    }
    ctx->pc = 0x20DF00u;
    // 0x20df00: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20DF00u;
    {
        const bool branch_taken_0x20df00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF00u;
        // 0x20df04: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df00) {
            ctx->pc = 0x20DF18u;
            goto label_20df18;
        }
    }
    ctx->pc = 0x20DF08u;
label_20df08:
    // 0x20df08: 0x1462002b  bne         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x20DF08u;
    {
        const bool branch_taken_0x20df08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20df08) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF10u;
    // 0x20df10: 0x14850029  bne         $a0, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x20DF10u;
    {
        const bool branch_taken_0x20df10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x20df10) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF18u;
label_20df18:
    // 0x20df18: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x20df18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_20df1c:
    // 0x20df1c: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20df1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df20: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x20df20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20df24: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x20df24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x20df28: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20df28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20df2c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x20DF2Cu;
    {
        const bool branch_taken_0x20df2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF2Cu;
        // 0x20df30: 0x8f83d91c  lw          $v1, -0x26E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df2c) {
            ctx->pc = 0x20DFA4u;
            goto label_20dfa4;
        }
    }
    ctx->pc = 0x20DF34u;
label_20df34:
    // 0x20df34: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x20df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x20df38: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20DF38u;
    {
        const bool branch_taken_0x20df38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x20DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF38u;
        // 0x20df3c: 0x8f86d920  lw          $a2, -0x26E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957344)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df38) {
            ctx->pc = 0x20DF5Cu;
            goto label_20df5c;
        }
    }
    ctx->pc = 0x20DF40u;
    // 0x20df40: 0x2667ef70  addiu       $a3, $s3, -0x1090
    ctx->pc = 0x20df40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x20df44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df48: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x20df48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x20df4c: 0xc083628  jal         func_20D8A0
    ctx->pc = 0x20DF4Cu;
    SET_GPR_U32(ctx, 31, 0x20DF54u);
    ctx->pc = 0x20DF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DF4Cu;
    // 0x20df50: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D8A0u, 0x20DF4Cu, 0x20DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DF54u;
label_20df54:
    // 0x20df54: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20DF54u;
    {
        const bool branch_taken_0x20df54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF54u;
        // 0x20df58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df54) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF5Cu;
label_20df5c:
    // 0x20df5c: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x20DF5Cu;
    {
        const bool branch_taken_0x20df5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF5Cu;
        // 0x20df60: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df5c) {
            ctx->pc = 0x20DF8Cu;
            goto label_20df8c;
        }
    }
    ctx->pc = 0x20DF64u;
    // 0x20df64: 0x2664ef70  addiu       $a0, $s3, -0x1090
    ctx->pc = 0x20df64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df68: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x20df68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x20df6c: 0x8c850010  lw          $a1, 0x10($a0)
    ctx->pc = 0x20df6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20df70: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20df70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20df74: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x20df74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20df78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20df7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20df80: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x20df80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x20df84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20DF84u;
    {
        const bool branch_taken_0x20df84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF84u;
        // 0x20df88: 0x80510000  lb          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df84) {
            ctx->pc = 0x20DFB8u;
            goto label_20dfb8;
        }
    }
    ctx->pc = 0x20DF8Cu;
label_20df8c:
    // 0x20df8c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x20df8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x20df90: 0x2663ef70  addiu       $v1, $s3, -0x1090
    ctx->pc = 0x20df90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
    // 0x20df94: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x20df94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20df98: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x20df98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x20df9c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x20df9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x20dfa0: 0x8f83d918  lw          $v1, -0x26E8($gp)
    ctx->pc = 0x20dfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957336)));
label_20dfa4:
    // 0x20dfa4: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x20dfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20dfa8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20dfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20dfac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x20dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20dfb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x20dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20dfb4: 0x80710000  lb          $s1, 0x0($v1)
    ctx->pc = 0x20dfb4u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_20dfb8:
    // 0x20dfb8: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x20DFB8u;
    {
        const bool branch_taken_0x20dfb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFB8u;
        // 0x20dfbc: 0x2668ef70  addiu       $t0, $s3, -0x1090 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dfb8) {
            ctx->pc = 0x20E044u;
            goto label_20e044;
        }
    }
    ctx->pc = 0x20DFC0u;
    // 0x20dfc0: 0x24040052  addiu       $a0, $zero, 0x52
    ctx->pc = 0x20dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x20dfc4: 0x8d03001c  lw          $v1, 0x1C($t0)
    ctx->pc = 0x20dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x20dfc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20dfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20dfcc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x20dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x20dfd0: 0x12440016  beq         $s2, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20DFD0u;
    {
        const bool branch_taken_0x20dfd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 4));
        ctx->pc = 0x20DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DFD0u;
        // 0x20dfd4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dfd0) {
            ctx->pc = 0x20E02Cu;
            goto label_20e02c;
        }
    }
    ctx->pc = 0x20DFD8u;
    // 0x20dfd8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x20dfd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x20dfdc: 0x24040033  addiu       $a0, $zero, 0x33
    ctx->pc = 0x20dfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x20dfe0: 0x8d06001c  lw          $a2, 0x1C($t0)
    ctx->pc = 0x20dfe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x20dfe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20dfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dfe8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20dfec: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x20dfecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x20dff0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x20dff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x20dff4: 0x8e62ef70  lw          $v0, -0x1090($s3)
    ctx->pc = 0x20dff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963056)));
    // 0x20dff8: 0x8d080020  lw          $t0, 0x20($t0)
    ctx->pc = 0x20dff8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x20dffc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20dffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20e000: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x20e000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x20e004: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20e004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20e008: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x20e008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x20e00c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20e00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20e010: 0xafb2000c  sw          $s2, 0xC($sp)
    ctx->pc = 0x20e010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 18));
    // 0x20e014: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x20e014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x20e018: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x20e018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x20e01c: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x20e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20e020: 0xc197a10  jal         func_65E840
    ctx->pc = 0x20E020u;
    SET_GPR_U32(ctx, 31, 0x20E028u);
    ctx->pc = 0x20E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E020u;
    // 0x20e024: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x20E020u, 0x20E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E028u;
label_20e028:
    // 0x20e028: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x20e028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20e02c:
    // 0x20e02c: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E02Cu;
    {
        const bool branch_taken_0x20e02c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E02Cu;
        // 0x20e030: 0x2662ef70  addiu       $v0, $s3, -0x1090 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e02c) {
            ctx->pc = 0x20E048u;
            goto label_20e048;
        }
    }
    ctx->pc = 0x20E034u;
    // 0x20e034: 0x8e62ef70  lw          $v0, -0x1090($s3)
    ctx->pc = 0x20e034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294963056)));
    // 0x20e038: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20e038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e03c: 0xc0839b6  jal         func_20E6D8
    ctx->pc = 0x20E03Cu;
    SET_GPR_U32(ctx, 31, 0x20E044u);
    ctx->pc = 0x20E040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E03Cu;
    // 0x20e040: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E6D8u, 0x20E03Cu, 0x20E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E044u;
label_20e044:
    // 0x20e044: 0x2662ef70  addiu       $v0, $s3, -0x1090
    ctx->pc = 0x20e044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294963056));
label_20e048:
    // 0x20e048: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x20e048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x20e04c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x20e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e050: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E050u;
    {
        const bool branch_taken_0x20e050 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x20E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E050u;
        // 0x20e054: 0x28420065  slti        $v0, $v0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e050) {
            ctx->pc = 0x20E060u;
            goto label_20e060;
        }
    }
    ctx->pc = 0x20E058u;
    // 0x20e058: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20E058u;
    {
        const bool branch_taken_0x20e058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E058u;
        // 0x20e05c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e058) {
            ctx->pc = 0x20E070u;
            goto label_20e070;
        }
    }
    ctx->pc = 0x20E060u;
label_20e060:
    // 0x20e060: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20E060u;
    {
        const bool branch_taken_0x20e060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E060u;
        // 0x20e064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e060) {
            ctx->pc = 0x20E074u;
            goto label_20e074;
        }
    }
    ctx->pc = 0x20E068u;
    // 0x20e068: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x20e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20e06c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x20e06cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_20e070:
    // 0x20e070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20e074:
    // 0x20e074: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x20e074u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
label_20e078:
    // 0x20e078: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x20e078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e07c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x20e07cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e080: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x20e080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20e084: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x20e084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20e088: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20e088u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e08c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x20e08cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e094: 0x3e00008  jr          $ra
    ctx->pc = 0x20E094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E094u;
        // 0x20e098: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E09Cu;
}
