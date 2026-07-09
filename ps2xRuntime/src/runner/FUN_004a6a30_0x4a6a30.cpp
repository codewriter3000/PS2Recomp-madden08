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

// Function: FUN_004a6a30
// Address: 0x4a6a30 - 0x4a6b78
void FUN_004a6a30_0x4a6a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6a30_0x4a6a30");
#endif

    switch (ctx->pc) {
        case 0x4a6a98u: goto label_4a6a98;
        case 0x4a6aecu: goto label_4a6aec;
        case 0x4a6afcu: goto label_4a6afc;
        case 0x4a6b00u: goto label_4a6b00;
        default: break;
    }

    ctx->pc = 0x4a6a30u;

    // 0x4a6a30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a6a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a6a34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a6a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a6a38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a6a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a6a3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a6a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6a40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a6a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a6a44: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x4a6a44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a6a48: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a6a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a6a4c: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x4a6a4cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a6a50: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a6a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a6a54: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x4a6a54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4a6a58: 0x12600028  beqz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x4A6A58u;
    {
        const bool branch_taken_0x4a6a58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6A58u;
        // 0x4a6a5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6a58) {
            ctx->pc = 0x4A6AFCu;
            goto label_4a6afc;
        }
    }
    ctx->pc = 0x4A6A60u;
    // 0x4a6a60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a6a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a6a64: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a6a64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6a68: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x4a6a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4a6a6c: 0x24500124  addiu       $s0, $v0, 0x124
    ctx->pc = 0x4a6a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
    // 0x4a6a70: 0x8e03023c  lw          $v1, 0x23C($s0)
    ctx->pc = 0x4a6a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x4a6a74: 0x14640022  bne         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A6A74u;
    {
        const bool branch_taken_0x4a6a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4A6A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6A74u;
        // 0x4a6a78: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6a74) {
            ctx->pc = 0x4A6B00u;
            goto label_4a6b00;
        }
    }
    ctx->pc = 0x4A6A7Cu;
    // 0x4a6a7c: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a6a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a6a80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a6a80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6a84: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x4a6a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x4a6a88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A6A88u;
    {
        const bool branch_taken_0x4a6a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6A88u;
        // 0x4a6a8c: 0x30621000  andi        $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6a88) {
            ctx->pc = 0x4A6A98u;
            goto label_4a6a98;
        }
    }
    ctx->pc = 0x4A6A90u;
    // 0x4a6a90: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x4A6A90u;
    {
        const bool branch_taken_0x4a6a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6A90u;
        // 0x4a6a94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6a90) {
            ctx->pc = 0x4A6B54u;
            goto label_4a6b54;
        }
    }
    ctx->pc = 0x4A6A98u;
label_4a6a98:
    // 0x4a6a98: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x4A6A98u;
    {
        const bool branch_taken_0x4a6a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a6a98) {
            ctx->pc = 0x4A6A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6A98u;
            // 0x4a6a9c: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6B54u;
            goto label_4a6b54;
        }
    }
    ctx->pc = 0x4A6AA0u;
    // 0x4a6aa0: 0x8e0400ec  lw          $a0, 0xEC($s0)
    ctx->pc = 0x4a6aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x4a6aa4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x4A6AA4u;
    {
        const bool branch_taken_0x4a6aa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6AA4u;
        // 0x4a6aa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6aa4) {
            ctx->pc = 0x4A6AD4u;
            goto label_4a6ad4;
        }
    }
    ctx->pc = 0x4A6AACu;
    // 0x4a6aac: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4a6aacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4a6ab0: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A6AB0u;
    {
        const bool branch_taken_0x4a6ab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a6ab0) {
            ctx->pc = 0x4A6AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6AB0u;
            // 0x4a6ab4: 0x8e020240  lw          $v0, 0x240($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6AD8u;
            goto label_4a6ad8;
        }
    }
    ctx->pc = 0x4A6AB8u;
    // 0x4a6ab8: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x4a6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4a6abc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4a6abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a6ac0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4a6ac0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a6ac4: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A6AC4u;
    {
        const bool branch_taken_0x4a6ac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6AC4u;
        // 0x4a6ac8: 0x24020059  addiu       $v0, $zero, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6ac4) {
            ctx->pc = 0x4A6B50u;
            goto label_4a6b50;
        }
    }
    ctx->pc = 0x4A6ACCu;
    // 0x4a6acc: 0x50820021  beql        $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A6ACCu;
    {
        const bool branch_taken_0x4a6acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4a6acc) {
            ctx->pc = 0x4A6AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6ACCu;
            // 0x4a6ad0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6B54u;
            goto label_4a6b54;
        }
    }
    ctx->pc = 0x4A6AD4u;
label_4a6ad4:
    // 0x4a6ad4: 0x8e020240  lw          $v0, 0x240($s0)
    ctx->pc = 0x4a6ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
label_4a6ad8:
    // 0x4a6ad8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x4a6ad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4a6adc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A6ADCu;
    {
        const bool branch_taken_0x4a6adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6ADCu;
        // 0x4a6ae0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6adc) {
            ctx->pc = 0x4A6B00u;
            goto label_4a6b00;
        }
    }
    ctx->pc = 0x4A6AE4u;
    // 0x4a6ae4: 0xc14d158  jal         func_534560
    ctx->pc = 0x4A6AE4u;
    SET_GPR_U32(ctx, 31, 0x4A6AECu);
    ctx->pc = 0x4A6AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6AE4u;
    // 0x4a6ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534560u, 0x4A6AE4u, 0x4A6AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6AECu;
label_4a6aec:
    // 0x4a6aec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A6AECu;
    {
        const bool branch_taken_0x4a6aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6AECu;
        // 0x4a6af0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6aec) {
            ctx->pc = 0x4A6B00u;
            goto label_4a6b00;
        }
    }
    ctx->pc = 0x4A6AF4u;
    // 0x4a6af4: 0x8e140240  lw          $s4, 0x240($s0)
    ctx->pc = 0x4a6af4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
    // 0x4a6af8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x4a6af8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a6afc:
    // 0x4a6afc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4a6afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4a6b00:
    // 0x4a6b00: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4a6b00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a6b04: 0x2e230010  sltiu       $v1, $s1, 0x10
    ctx->pc = 0x4a6b04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a6b08: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4A6B08u;
    {
        const bool branch_taken_0x4a6b08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6B08u;
        // 0x4a6b0c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6b08) {
            ctx->pc = 0x4A6B58u;
            goto label_4a6b58;
        }
    }
    ctx->pc = 0x4A6B10u;
    // 0x4a6b10: 0x1233fffa  beq         $s1, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4A6B10u;
    {
        const bool branch_taken_0x4a6b10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x4A6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6B10u;
        // 0x4a6b14: 0x24030248  addiu       $v1, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6b10) {
            ctx->pc = 0x4A6AFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a6afc;
        }
    }
    ctx->pc = 0x4A6B18u;
    // 0x4a6b18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a6b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a6b1c: 0x8c842704  lw          $a0, 0x2704($a0)
    ctx->pc = 0x4a6b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912704u));
    // 0x4a6b20: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x4a6b20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a6b24: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x4a6b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x4a6b28: 0x24630124  addiu       $v1, $v1, 0x124
    ctx->pc = 0x4a6b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 292));
    // 0x4a6b2c: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x4a6b2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4a6b30: 0x8e02023c  lw          $v0, 0x23C($s0)
    ctx->pc = 0x4a6b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x4a6b34: 0x1445fff2  bne         $v0, $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x4A6B34u;
    {
        const bool branch_taken_0x4a6b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x4A6B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6B34u;
        // 0x4a6b38: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6b34) {
            ctx->pc = 0x4A6B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a6b00;
        }
    }
    ctx->pc = 0x4A6B3Cu;
    // 0x4a6b3c: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a6b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a6b40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a6b40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6b44: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x4a6b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x4a6b48: 0x1040ffd3  beqz        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x4A6B48u;
    {
        const bool branch_taken_0x4a6b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6B48u;
        // 0x4a6b4c: 0x30621000  andi        $v0, $v1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6b48) {
            ctx->pc = 0x4A6A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a6a98;
        }
    }
    ctx->pc = 0x4A6B50u;
label_4a6b50:
    // 0x4a6b50: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x4a6b50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a6b54:
    // 0x4a6b54: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4a6b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4a6b58:
    // 0x4a6b58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a6b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a6b5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a6b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a6b60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a6b60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a6b64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a6b64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a6b68: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a6b68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a6b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a6b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a6b70: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6B70u;
        // 0x4a6b74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6B78u;
}
