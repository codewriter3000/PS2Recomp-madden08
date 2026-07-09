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

// Function: FUN_006f0a30
// Address: 0x6f0a30 - 0x6f0b48
void FUN_006f0a30_0x6f0a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f0a30_0x6f0a30");
#endif

    switch (ctx->pc) {
        case 0x6f0a78u: goto label_6f0a78;
        case 0x6f0a80u: goto label_6f0a80;
        case 0x6f0aa0u: goto label_6f0aa0;
        case 0x6f0ab8u: goto label_6f0ab8;
        case 0x6f0adcu: goto label_6f0adc;
        case 0x6f0b08u: goto label_6f0b08;
        case 0x6f0b20u: goto label_6f0b20;
        default: break;
    }

    ctx->pc = 0x6f0a30u;

    // 0x6f0a30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f0a30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0a34: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6f0a34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x6f0a38: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6f0a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0a3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f0a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f0a40: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f0a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f0a44: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6f0a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6f0a48: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6f0a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6f0a4c: 0x24a505c8  addiu       $a1, $a1, 0x5C8
    ctx->pc = 0x6f0a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1480));
    // 0x6f0a50: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x6f0a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x6f0a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0a58: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x6f0a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x6f0a5c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6f0a5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0a60: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x6f0a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x6f0a64: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6f0a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6f0a68: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f0a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f0a6c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6f0a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6f0a70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0A70u;
    SET_GPR_U32(ctx, 31, 0x6F0A78u);
    ctx->pc = 0x6F0A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0A70u;
    // 0x6f0a74: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0A70u, 0x6F0A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0A78u;
label_6f0a78:
    // 0x6f0a78: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0A78u;
    SET_GPR_U32(ctx, 31, 0x6F0A80u);
    ctx->pc = 0x6F0A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0A78u;
    // 0x6f0a7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0A78u, 0x6F0A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0A80u;
label_6f0a80:
    // 0x6f0a80: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F0A80u;
    {
        const bool branch_taken_0x6f0a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0A80u;
        // 0x6f0a84: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0a80) {
            ctx->pc = 0x6F0A8Cu;
            goto label_6f0a8c;
        }
    }
    ctx->pc = 0x6F0A88u;
    // 0x6f0a88: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x6f0a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_6f0a8c:
    // 0x6f0a8c: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x6f0a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x6f0a90: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F0A90u;
    {
        const bool branch_taken_0x6f0a90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0A90u;
        // 0x6f0a94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0a90) {
            ctx->pc = 0x6F0AC8u;
            goto label_6f0ac8;
        }
    }
    ctx->pc = 0x6F0A98u;
    // 0x6f0a98: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x6f0a98u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x6f0a9c: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x6f0a9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_6f0aa0:
    // 0x6f0aa0: 0x113840  sll         $a3, $s1, 1
    ctx->pc = 0x6f0aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x6f0aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0aa8: 0x2473821  addu        $a3, $s2, $a3
    ctx->pc = 0x6f0aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x6f0aac: 0x26650600  addiu       $a1, $s3, 0x600
    ctx->pc = 0x6f0aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1536));
    // 0x6f0ab0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0AB0u;
    SET_GPR_U32(ctx, 31, 0x6F0AB8u);
    ctx->pc = 0x6F0AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0AB0u;
    // 0x6f0ab4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0AB0u, 0x6F0AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0AB8u;
label_6f0ab8:
    // 0x6f0ab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f0ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0abc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6f0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6f0ac0: 0x1200fff7  beqz        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6F0AC0u;
    {
        const bool branch_taken_0x6f0ac0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0AC0u;
        // 0x6f0ac4: 0x50880a  movz        $s1, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0ac0) {
            ctx->pc = 0x6F0AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0aa0;
        }
    }
    ctx->pc = 0x6F0AC8u;
label_6f0ac8:
    // 0x6f0ac8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f0ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f0acc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F0ACCu;
    {
        const bool branch_taken_0x6f0acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f0acc) {
            ctx->pc = 0x6F0ADCu;
            goto label_6f0adc;
        }
    }
    ctx->pc = 0x6F0AD4u;
    // 0x6f0ad4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F0AD4u;
    SET_GPR_U32(ctx, 31, 0x6F0ADCu);
    ctx->pc = 0x6F0AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0AD4u;
    // 0x6f0ad8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F0AD4u, 0x6F0ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0ADCu;
label_6f0adc:
    // 0x6f0adc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f0adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0ae0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6f0ae0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6f0ae4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f0ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f0ae8: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F0AE8u;
    {
        const bool branch_taken_0x6f0ae8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0AE8u;
        // 0x6f0aec: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0ae8) {
            ctx->pc = 0x6F0B2Cu;
            goto label_6f0b2c;
        }
    }
    ctx->pc = 0x6F0AF0u;
    // 0x6f0af0: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x6f0af0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x6f0af4: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x6f0af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x6f0af8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x6f0af8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x6f0afc: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6f0afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f0b00: 0x96060000  lhu         $a2, 0x0($s0)
    ctx->pc = 0x6f0b00u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6f0b04: 0x0  nop
    ctx->pc = 0x6f0b04u;
    // NOP
label_6f0b08:
    // 0x6f0b08: 0x3c044941  lui         $a0, 0x4941
    ctx->pc = 0x6f0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18753 << 16));
    // 0x6f0b0c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6f0b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6f0b10: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6f0b10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6f0b14: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6f0b14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6f0b18: 0xc1bb7b0  jal         func_6EDEC0
    ctx->pc = 0x6F0B18u;
    SET_GPR_U32(ctx, 31, 0x6F0B20u);
    ctx->pc = 0x6F0B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0B18u;
    // 0x6f0b1c: 0x2610fffe  addiu       $s0, $s0, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEC0u, 0x6F0B18u, 0x6F0B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0B20u;
label_6f0b20:
    // 0x6f0b20: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6f0b20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6f0b24: 0x5632fff8  bnel        $s1, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6F0B24u;
    {
        const bool branch_taken_0x6f0b24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x6f0b24) {
            ctx->pc = 0x6F0B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F0B24u;
            // 0x6f0b28: 0x96060000  lhu         $a2, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0b08;
        }
    }
    ctx->pc = 0x6F0B2Cu;
label_6f0b2c:
    // 0x6f0b2c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6f0b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6f0b30: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6f0b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f0b34: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x6f0b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f0b38: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x6f0b38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f0b3c: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x6f0b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f0b40: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0B40u;
        // 0x6f0b44: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F0B48u;
}
