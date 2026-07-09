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

// Function: sub_00543A78
// Address: 0x543a78 - 0x543d18
void sub_00543A78_0x543a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00543A78_0x543a78");
#endif

    switch (ctx->pc) {
        case 0x543ac4u: goto label_543ac4;
        case 0x543ae0u: goto label_543ae0;
        case 0x543b48u: goto label_543b48;
        case 0x543ba4u: goto label_543ba4;
        case 0x543bf8u: goto label_543bf8;
        case 0x543c0cu: goto label_543c0c;
        case 0x543c88u: goto label_543c88;
        case 0x543cecu: goto label_543cec;
        default: break;
    }

    ctx->pc = 0x543a78u;

    // 0x543a78: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x543a78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x543a7c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x543A7Cu;
    {
        const bool branch_taken_0x543a7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x543A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543A7Cu;
        // 0x543a80: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543a7c) {
            ctx->pc = 0x543A94u;
            goto label_543a94;
        }
    }
    ctx->pc = 0x543A84u;
    // 0x543a84: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x543a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x543a88: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x543a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x543a8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x543a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x543a90: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x543a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_543a94:
    // 0x543a94: 0x3e00008  jr          $ra
    ctx->pc = 0x543A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543A94u;
        // 0x543a98: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543A9Cu;
    // 0x543a9c: 0x0  nop
    ctx->pc = 0x543a9cu;
    // NOP
    // 0x543aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x543aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x543aa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x543aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543aa8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x543aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x543aac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x543aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543ab4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x543ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543ab8: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x543ab8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x543abc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x543ABCu;
    SET_GPR_U32(ctx, 31, 0x543AC4u);
    ctx->pc = 0x543AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543ABCu;
    // 0x543ac0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x543ABCu, 0x543AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543AC4u;
label_543ac4:
    // 0x543ac4: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x543ac4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x543ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x543ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543acc: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x543ACCu;
    {
        const bool branch_taken_0x543acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x543AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543ACCu;
        // 0x543ad0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543acc) {
            ctx->pc = 0x543B0Cu;
            goto label_543b0c;
        }
    }
    ctx->pc = 0x543AD4u;
    // 0x543ad4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x543ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x543ad8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x543ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x543adc: 0x0  nop
    ctx->pc = 0x543adcu;
    // NOP
label_543ae0:
    // 0x543ae0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x543ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x543ae4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x543ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x543ae8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x543ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x543aec: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x543aecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x543af0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x543af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x543af4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x543af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x543af8: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x543af8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x543afc: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x543afcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x543b00: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x543b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x543b04: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x543B04u;
    {
        const bool branch_taken_0x543b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x543b04) {
            ctx->pc = 0x543B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x543B04u;
            // 0x543b08: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x543AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_543ae0;
        }
    }
    ctx->pc = 0x543B0Cu;
label_543b0c:
    // 0x543b0c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x543b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x543b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543b14: 0xa2030007  sb          $v1, 0x7($s0)
    ctx->pc = 0x543b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x543b18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x543b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b1c: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x543b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x543b20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x543b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543b24: 0x3e00008  jr          $ra
    ctx->pc = 0x543B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543B24u;
        // 0x543b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543B2Cu;
    // 0x543b2c: 0x0  nop
    ctx->pc = 0x543b2cu;
    // NOP
    // 0x543b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x543b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x543b34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x543b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x543b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543b3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x543b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b40: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x543B40u;
    SET_GPR_U32(ctx, 31, 0x543B48u);
    ctx->pc = 0x543B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543B40u;
    // 0x543b44: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x543B40u, 0x543B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543B48u;
label_543b48:
    // 0x543b48: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x543b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x543b4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x543b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x543b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543b58: 0x3e00008  jr          $ra
    ctx->pc = 0x543B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543B58u;
        // 0x543b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543B60u;
    // 0x543b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x543b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x543b64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x543b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x543b68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x543b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x543b6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x543b6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x543b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x543b74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x543b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b78: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x543B78u;
    {
        const bool branch_taken_0x543b78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x543B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543B78u;
        // 0x543b7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543b78) {
            ctx->pc = 0x543BE8u;
            goto label_543be8;
        }
    }
    ctx->pc = 0x543B80u;
    // 0x543b80: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x543b80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x543b84: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x543b84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x543b88: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x543b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b8c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x543b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x543b90: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x543b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x543b94: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x543b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x543b98: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x543b98u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x543b9c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x543B9Cu;
    SET_GPR_U32(ctx, 31, 0x543BA4u);
    ctx->pc = 0x543BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543B9Cu;
    // 0x543ba0: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x543B9Cu, 0x543BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543BA4u;
label_543ba4:
    // 0x543ba4: 0x92450005  lbu         $a1, 0x5($s2)
    ctx->pc = 0x543ba4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x543ba8: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x543ba8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x543bac: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x543bacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x543bb0: 0x92240006  lbu         $a0, 0x6($s1)
    ctx->pc = 0x543bb0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x543bb4: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x543bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x543bb8: 0x92460006  lbu         $a2, 0x6($s2)
    ctx->pc = 0x543bb8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x543bbc: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x543bbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x543bc0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x543bc0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x543bc4: 0x92450007  lbu         $a1, 0x7($s2)
    ctx->pc = 0x543bc4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x543bc8: 0x862026  xor         $a0, $a0, $a2
    ctx->pc = 0x543bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 6));
    // 0x543bcc: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x543bccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x543bd0: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x543bd0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x543bd4: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x543bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x543bd8: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x543bd8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x543bdc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x543bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x543be0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x543BE0u;
    {
        const bool branch_taken_0x543be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543BE0u;
        // 0x543be4: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543be0) {
            ctx->pc = 0x543C10u;
            goto label_543c10;
        }
    }
    ctx->pc = 0x543BE8u;
label_543be8:
    // 0x543be8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x543be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x543bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x543becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543bf0: 0xc206886  jal         func_81A218
    ctx->pc = 0x543BF0u;
    SET_GPR_U32(ctx, 31, 0x543BF8u);
    ctx->pc = 0x543BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543BF0u;
    // 0x543bf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x543BF0u, 0x543BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543BF8u;
label_543bf8:
    // 0x543bf8: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x543bf8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x543bfc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x543bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543c00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x543c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x543c04: 0xc206886  jal         func_81A218
    ctx->pc = 0x543C04u;
    SET_GPR_U32(ctx, 31, 0x543C0Cu);
    ctx->pc = 0x543C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543C04u;
    // 0x543c08: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x543C04u, 0x543C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543C0Cu;
label_543c0c:
    // 0x543c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x543c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_543c10:
    // 0x543c10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x543c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543c14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x543c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x543c18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x543c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x543c1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x543c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543c20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543c24: 0x3e00008  jr          $ra
    ctx->pc = 0x543C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543C24u;
        // 0x543c28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543C2Cu;
    // 0x543c2c: 0x0  nop
    ctx->pc = 0x543c2cu;
    // NOP
    // 0x543c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x543c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x543c34: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x543c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543c3c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x543c3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x543c40: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x543c40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x543c44: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x543c44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x543c48: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x543c48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x543c4c: 0x68460017  ldl         $a2, 0x17($v0)
    ctx->pc = 0x543c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x543c50: 0x6c460010  ldr         $a2, 0x10($v0)
    ctx->pc = 0x543c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x543c54: 0x8c470018  lw          $a3, 0x18($v0)
    ctx->pc = 0x543c54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x543c58: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x543c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543c5c: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x543c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543c60: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x543c60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543c64: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x543c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543c68: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x543c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543c6c: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x543c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543c70: 0xaca70018  sw          $a3, 0x18($a1)
    ctx->pc = 0x543c70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 7));
    // 0x543c74: 0x24a4001c  addiu       $a0, $a1, 0x1C
    ctx->pc = 0x543c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    // 0x543c78: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x543c78u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x543c7c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x543c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x543c80: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x543C80u;
    SET_GPR_U32(ctx, 31, 0x543C88u);
    ctx->pc = 0x543C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543C80u;
    // 0x543c84: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x543C80u, 0x543C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543C88u;
label_543c88:
    // 0x543c88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543c8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x543c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x543c90: 0x3e00008  jr          $ra
    ctx->pc = 0x543C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543C90u;
        // 0x543c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543C98u;
    // 0x543c98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x543c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x543c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543ca0: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x543ca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x543ca4: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x543ca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x543ca8: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x543ca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x543cac: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x543cacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x543cb0: 0x68a60017  ldl         $a2, 0x17($a1)
    ctx->pc = 0x543cb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x543cb4: 0x6ca60010  ldr         $a2, 0x10($a1)
    ctx->pc = 0x543cb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x543cb8: 0x8ca70018  lw          $a3, 0x18($a1)
    ctx->pc = 0x543cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x543cbc: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x543cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543cc0: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x543cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543cc4: 0xb083000f  sdl         $v1, 0xF($a0)
    ctx->pc = 0x543cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543cc8: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x543cc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543ccc: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x543cccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543cd0: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x543cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x543cd4: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x543cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x543cd8: 0x90860004  lbu         $a2, 0x4($a0)
    ctx->pc = 0x543cd8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x543cdc: 0x24a5001c  addiu       $a1, $a1, 0x1C
    ctx->pc = 0x543cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    // 0x543ce0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x543ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x543ce4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x543CE4u;
    SET_GPR_U32(ctx, 31, 0x543CECu);
    ctx->pc = 0x543CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543CE4u;
    // 0x543ce8: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x543CE4u, 0x543CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543CECu;
label_543cec:
    // 0x543cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543cf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x543cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x543cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x543CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543CF4u;
        // 0x543cf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543CFCu;
    // 0x543cfc: 0x0  nop
    ctx->pc = 0x543cfcu;
    // NOP
    // 0x543d00: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x543d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x543d04: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x543d04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x543d08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x543d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x543d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x543D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543D0Cu;
        // 0x543d10: 0x2442001c  addiu       $v0, $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543D14u;
    // 0x543d14: 0x0  nop
    ctx->pc = 0x543d14u;
    // NOP
}
