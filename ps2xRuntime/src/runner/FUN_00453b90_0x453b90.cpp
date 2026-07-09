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

// Function: FUN_00453b90
// Address: 0x453b90 - 0x453da8
void FUN_00453b90_0x453b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00453b90_0x453b90");
#endif

    switch (ctx->pc) {
        case 0x453be8u: goto label_453be8;
        case 0x453c20u: goto label_453c20;
        case 0x453c40u: goto label_453c40;
        case 0x453c94u: goto label_453c94;
        case 0x453d00u: goto label_453d00;
        case 0x453d28u: goto label_453d28;
        case 0x453d6cu: goto label_453d6c;
        case 0x453d7cu: goto label_453d7c;
        default: break;
    }

    ctx->pc = 0x453b90u;

    // 0x453b90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x453b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x453b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x453b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453b98: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x453b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x453b9c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x453b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x453ba0: 0x3c115454  lui         $s1, 0x5454
    ctx->pc = 0x453ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21588 << 16));
    // 0x453ba4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x453ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x453ba8: 0x3c125450  lui         $s2, 0x5450
    ctx->pc = 0x453ba8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)21584 << 16));
    // 0x453bac: 0x36524f47  ori         $s2, $s2, 0x4F47
    ctx->pc = 0x453bacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)20295);
    // 0x453bb0: 0x36314553  ori         $s1, $s1, 0x4553
    ctx->pc = 0x453bb0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)17747);
    // 0x453bb4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x453bb4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453bb8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x453bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x453bbc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x453bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x453bc0: 0x24040240  addiu       $a0, $zero, 0x240
    ctx->pc = 0x453bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x453bc4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x453bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x453bc8: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x453bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x453bcc: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x453bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x453bd0: 0x2613a3a8  addiu       $s3, $s0, -0x5C58
    ctx->pc = 0x453bd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943656));
    // 0x453bd4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x453bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x453bd8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x453bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x453bdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x453bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x453be0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x453BE0u;
    SET_GPR_U32(ctx, 31, 0x453BE8u);
    ctx->pc = 0x453BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453BE0u;
    // 0x453be4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x453BE0u, 0x453BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453BE8u;
label_453be8:
    // 0x453be8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x453be8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453bec: 0x8e03a3a8  lw          $v1, -0x5C58($s0)
    ctx->pc = 0x453becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294943656)));
    // 0x453bf0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x453bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x453bf4: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x453bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
    // 0x453bf8: 0xae910000  sw          $s1, 0x0($s4)
    ctx->pc = 0x453bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 17));
    // 0x453bfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x453bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x453c00: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x453C00u;
    {
        const bool branch_taken_0x453c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x453C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453C00u;
        // 0x453c04: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453c00) {
            ctx->pc = 0x453C70u;
            goto label_453c70;
        }
    }
    ctx->pc = 0x453C08u;
    // 0x453c08: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x453c08u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x453c0c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x453c0cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x453c10: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x453c10u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x453c14: 0x26900008  addiu       $s0, $s4, 0x8
    ctx->pc = 0x453c14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x453c18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x453c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x453c1c: 0x0  nop
    ctx->pc = 0x453c1cu;
    // NOP
label_453c20:
    // 0x453c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x453c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453c24: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x453c24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453c28: 0x26a522b0  addiu       $a1, $s5, 0x22B0
    ctx->pc = 0x453c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8880));
    // 0x453c2c: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x453c2cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x453c30: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x453c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453c34: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x453c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x453c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x453C38u;
    SET_GPR_U32(ctx, 31, 0x453C40u);
    ctx->pc = 0x453C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453C38u;
    // 0x453c3c: 0x27a8000c  addiu       $t0, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x453C38u, 0x453C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453C40u;
label_453c40:
    // 0x453c40: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x453c40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x453c44: 0x97a2000c  lhu         $v0, 0xC($sp)
    ctx->pc = 0x453c44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x453c48: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x453c48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x453c4c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x453c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x453c50: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x453c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x453c54: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x453c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x453c58: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x453c58u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x453c5c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x453c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x453c60: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x453c60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x453c64: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x453c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x453c68: 0x1451ffed  bne         $v0, $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x453C68u;
    {
        const bool branch_taken_0x453c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x453C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453C68u;
        // 0x453c6c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453c68) {
            ctx->pc = 0x453C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_453c20;
        }
    }
    ctx->pc = 0x453C70u;
label_453c70:
    // 0x453c70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x453c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x453c74: 0x3c056462  lui         $a1, 0x6462
    ctx->pc = 0x453c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25698 << 16));
    // 0x453c78: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x453c78u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x453c7c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x453c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453c80: 0x2453a390  addiu       $s3, $v0, -0x5C70
    ctx->pc = 0x453c80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943632));
    // 0x453c84: 0x34a57476  ori         $a1, $a1, 0x7476
    ctx->pc = 0x453c84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29814);
    // 0x453c88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x453c88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453c8c: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x453C8Cu;
    SET_GPR_U32(ctx, 31, 0x453C94u);
    ctx->pc = 0x453C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453C8Cu;
    // 0x453c90: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x453C8Cu, 0x453C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453C94u;
label_453c94:
    // 0x453c94: 0x3c03504f  lui         $v1, 0x504F
    ctx->pc = 0x453c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20559 << 16));
    // 0x453c98: 0x3c025454  lui         $v0, 0x5454
    ctx->pc = 0x453c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21588 << 16));
    // 0x453c9c: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x453c9cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
    // 0x453ca0: 0x8d4aeba8  lw          $t2, -0x1458($t2)
    ctx->pc = 0x453ca0u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x453ca4: 0x34634c4f  ori         $v1, $v1, 0x4C4F
    ctx->pc = 0x453ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19535);
    // 0x453ca8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x453ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x453cac: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x453cacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x453cb0: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x453cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x453cb4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x453cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x453cb8: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x453cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    // 0x453cbc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x453CBCu;
    {
        const bool branch_taken_0x453cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x453CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453CBCu;
        // 0x453cc0: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453cbc) {
            ctx->pc = 0x453CCCu;
            goto label_453ccc;
        }
    }
    ctx->pc = 0x453CC4u;
    // 0x453cc4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x453CC4u;
    {
        const bool branch_taken_0x453cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x453CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453CC4u;
        // 0x453cc8: 0x25550008  addiu       $s5, $t2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453cc4) {
            ctx->pc = 0x453CD4u;
            goto label_453cd4;
        }
    }
    ctx->pc = 0x453CCCu;
label_453ccc:
    // 0x453ccc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x453cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x453cd0: 0x2455f128  addiu       $s5, $v0, -0xED8
    ctx->pc = 0x453cd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963496));
label_453cd4:
    // 0x453cd4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x453cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x453cd8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x453cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x453cdc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x453cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x453ce0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x453CE0u;
    {
        const bool branch_taken_0x453ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x453CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453CE0u;
        // 0x453ce4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453ce0) {
            ctx->pc = 0x453D54u;
            goto label_453d54;
        }
    }
    ctx->pc = 0x453CE8u;
    // 0x453ce8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x453ce8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x453cec: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x453cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x453cf0: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x453cf0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x453cf4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x453cf4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x453cf8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x453cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x453cfc: 0x0  nop
    ctx->pc = 0x453cfcu;
    // NOP
label_453d00:
    // 0x453d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x453d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453d04: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x453d04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453d08: 0x26c522d0  addiu       $a1, $s6, 0x22D0
    ctx->pc = 0x453d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 8912));
    // 0x453d0c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x453d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x453d10: 0x27a8000c  addiu       $t0, $sp, 0xC
    ctx->pc = 0x453d10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x453d14: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x453d14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x453d18: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x453d18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453d1c: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x453d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x453d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x453D20u;
    SET_GPR_U32(ctx, 31, 0x453D28u);
    ctx->pc = 0x453D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453D20u;
    // 0x453d24: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x453D20u, 0x453D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453D28u;
label_453d28:
    // 0x453d28: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x453d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x453d2c: 0x97a2000c  lhu         $v0, 0xC($sp)
    ctx->pc = 0x453d2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x453d30: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x453d30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x453d34: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x453d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x453d38: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x453d38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x453d3c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x453d3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x453d40: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x453d40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x453d44: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x453d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x453d48: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x453d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x453d4c: 0x1451ffec  bne         $v0, $s1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x453D4Cu;
    {
        const bool branch_taken_0x453d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x453D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453D4Cu;
        // 0x453d50: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453d4c) {
            ctx->pc = 0x453D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_453d00;
        }
    }
    ctx->pc = 0x453D54u;
label_453d54:
    // 0x453d54: 0x3c056462  lui         $a1, 0x6462
    ctx->pc = 0x453d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25698 << 16));
    // 0x453d58: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x453d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453d5c: 0x123880  sll         $a3, $s2, 2
    ctx->pc = 0x453d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x453d60: 0x34a57476  ori         $a1, $a1, 0x7476
    ctx->pc = 0x453d60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29814);
    // 0x453d64: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x453D64u;
    SET_GPR_U32(ctx, 31, 0x453D6Cu);
    ctx->pc = 0x453D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453D64u;
    // 0x453d68: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x453D64u, 0x453D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453D6Cu;
label_453d6c:
    // 0x453d6c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x453D6Cu;
    {
        const bool branch_taken_0x453d6c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x453D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453D6Cu;
        // 0x453d70: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x453d6c) {
            ctx->pc = 0x453D80u;
            goto label_453d80;
        }
    }
    ctx->pc = 0x453D74u;
    // 0x453d74: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x453D74u;
    SET_GPR_U32(ctx, 31, 0x453D7Cu);
    ctx->pc = 0x453D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453D74u;
    // 0x453d78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x453D74u, 0x453D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453D7Cu;
label_453d7c:
    // 0x453d7c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x453d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_453d80:
    // 0x453d80: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x453d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x453d84: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x453d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x453d88: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x453d88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x453d8c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x453d8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x453d90: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x453d90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x453d94: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x453d94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x453d98: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x453d98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x453d9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x453d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453da0: 0x3e00008  jr          $ra
    ctx->pc = 0x453DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453DA0u;
        // 0x453da4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453DA8u;
}
