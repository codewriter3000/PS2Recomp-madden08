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

// Function: FUN_00553c90
// Address: 0x553c90 - 0x553dc8
void FUN_00553c90_0x553c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00553c90_0x553c90");
#endif

    switch (ctx->pc) {
        case 0x553ce4u: goto label_553ce4;
        case 0x553cf0u: goto label_553cf0;
        case 0x553cf8u: goto label_553cf8;
        case 0x553d28u: goto label_553d28;
        case 0x553d4cu: goto label_553d4c;
        default: break;
    }

    ctx->pc = 0x553c90u;

    // 0x553c90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x553c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x553c94: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x553c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x553c98: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x553c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x553c9c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x553c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553ca0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x553ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x553ca4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x553ca4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553ca8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x553ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x553cac: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x553cacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553cb0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x553cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x553cb4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x553cb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553cb8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x553cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x553cbc: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x553cbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553cc0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x553cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x553cc4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x553cc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553cc8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x553cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x553ccc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x553cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x553cd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x553cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x553cd4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x553cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x553cd8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x553cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x553cdc: 0xc154cd2  jal         func_553348
    ctx->pc = 0x553CDCu;
    SET_GPR_U32(ctx, 31, 0x553CE4u);
    ctx->pc = 0x553CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553CDCu;
    // 0x553ce0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x553CDCu, 0x553CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553CE4u;
label_553ce4:
    // 0x553ce4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x553CE4u;
    {
        const bool branch_taken_0x553ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553CE4u;
        // 0x553ce8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553ce4) {
            ctx->pc = 0x553D98u;
            goto label_553d98;
        }
    }
    ctx->pc = 0x553CECu;
    // 0x553cec: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x553cecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_553cf0:
    // 0x553cf0: 0xc154cbc  jal         func_5532F0
    ctx->pc = 0x553CF0u;
    SET_GPR_U32(ctx, 31, 0x553CF8u);
    ctx->pc = 0x553CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553CF0u;
    // 0x553cf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5532F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5532F0u, 0x553CF0u, 0x553CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553CF8u;
label_553cf8:
    // 0x553cf8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x553CF8u;
    {
        const bool branch_taken_0x553cf8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x553CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553CF8u;
        // 0x553cfc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553cf8) {
            ctx->pc = 0x553D08u;
            goto label_553d08;
        }
    }
    ctx->pc = 0x553D00u;
    // 0x553d00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x553D00u;
    {
        const bool branch_taken_0x553d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x553D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553D00u;
        // 0x553d04: 0x8f898f84  lw          $t1, -0x707C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553d00) {
            ctx->pc = 0x553D0Cu;
            goto label_553d0c;
        }
    }
    ctx->pc = 0x553D08u;
label_553d08:
    // 0x553d08: 0x8f898f78  lw          $t1, -0x7088($gp)
    ctx->pc = 0x553d08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938488)));
label_553d0c:
    // 0x553d0c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x553d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x553d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553d14: 0x24454d28  addiu       $a1, $v0, 0x4D28
    ctx->pc = 0x553d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19752));
    // 0x553d18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x553d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553d1c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x553d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553D20u;
    SET_GPR_U32(ctx, 31, 0x553D28u);
    ctx->pc = 0x553D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553D20u;
    // 0x553d24: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553D20u, 0x553D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553D28u;
label_553d28:
    // 0x553d28: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x553D28u;
    {
        const bool branch_taken_0x553d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553d28) {
            ctx->pc = 0x553D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553D28u;
            // 0x553d2c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553D8Cu;
            goto label_553d8c;
        }
    }
    ctx->pc = 0x553D30u;
    // 0x553d30: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x553d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x553d34: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x553d34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553d38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x553d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x553d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553d40: 0x24454dc0  addiu       $a1, $v0, 0x4DC0
    ctx->pc = 0x553d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19904));
    // 0x553d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x553D44u;
    SET_GPR_U32(ctx, 31, 0x553D4Cu);
    ctx->pc = 0x553D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553D44u;
    // 0x553d48: 0x27a70008  addiu       $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x553D44u, 0x553D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553D4Cu;
label_553d4c:
    // 0x553d4c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x553D4Cu;
    {
        const bool branch_taken_0x553d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553d4c) {
            ctx->pc = 0x553D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553D4Cu;
            // 0x553d50: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553D8Cu;
            goto label_553d8c;
        }
    }
    ctx->pc = 0x553D54u;
    // 0x553d54: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x553D54u;
    {
        const bool branch_taken_0x553d54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x553D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553D54u;
        // 0x553d58: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553d54) {
            ctx->pc = 0x553D74u;
            goto label_553d74;
        }
    }
    ctx->pc = 0x553D5Cu;
    // 0x553d5c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x553d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x553d60: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x553d60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x553d64: 0xaee30000  sw          $v1, 0x0($s7)
    ctx->pc = 0x553d64u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 3));
    // 0x553d68: 0x8f828f84  lw          $v0, -0x707C($gp)
    ctx->pc = 0x553d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938500)));
    // 0x553d6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x553D6Cu;
    {
        const bool branch_taken_0x553d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x553D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553D6Cu;
        // 0x553d70: 0xaec20000  sw          $v0, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553d6c) {
            ctx->pc = 0x553D88u;
            goto label_553d88;
        }
    }
    ctx->pc = 0x553D74u;
label_553d74:
    // 0x553d74: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x553d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x553d78: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x553d78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x553d7c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x553d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x553d80: 0x8f828f78  lw          $v0, -0x7088($gp)
    ctx->pc = 0x553d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938488)));
    // 0x553d84: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x553d84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_553d88:
    // 0x553d88: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x553d88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_553d8c:
    // 0x553d8c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x553d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x553d90: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x553D90u;
    {
        const bool branch_taken_0x553d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553d90) {
            ctx->pc = 0x553CF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_553cf0;
        }
    }
    ctx->pc = 0x553D98u;
label_553d98:
    // 0x553d98: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x553d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x553d9c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x553d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x553da0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x553da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x553da4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x553da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x553da8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x553da8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x553dac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x553dacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x553db0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x553db0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x553db4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x553db4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x553db8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x553db8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553dbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x553dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x553DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553DC0u;
        // 0x553dc4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553DC8u;
}
