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

// Function: sub_00838A68
// Address: 0x838a68 - 0x838b78
void sub_00838A68_0x838a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00838A68_0x838a68");
#endif

    switch (ctx->pc) {
        case 0x838ae0u: goto label_838ae0;
        case 0x838b34u: goto label_838b34;
        default: break;
    }

    ctx->pc = 0x838a68u;

    // 0x838a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x838a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x838a6c: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x838a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
    // 0x838a70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x838a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x838a74: 0x8ca3b4c4  lw          $v1, -0x4B3C($a1)
    ctx->pc = 0x838a74u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x97B4C4u));
    // 0x838a78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x838a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838a7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x838a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x838a80: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x838A80u;
    {
        const bool branch_taken_0x838a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x838A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838A80u;
        // 0x838a84: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838a80) {
            ctx->pc = 0x838A98u;
            goto label_838a98;
        }
    }
    ctx->pc = 0x838A88u;
    // 0x838a88: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x838a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x838a8c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x838A8Cu;
    {
        const bool branch_taken_0x838a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838A8Cu;
        // 0x838a90: 0xaca2b4c4  sw          $v0, -0x4B3C($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4294948036), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838a8c) {
            ctx->pc = 0x838A98u;
            goto label_838a98;
        }
    }
    ctx->pc = 0x838A94u;
    // 0x838a94: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x838a94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_838a98:
    // 0x838a98: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x838a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838a9c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x838A9Cu;
    {
        const bool branch_taken_0x838a9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x838AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838A9Cu;
        // 0x838aa0: 0x3c030098  lui         $v1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838a9c) {
            ctx->pc = 0x838AC4u;
            goto label_838ac4;
        }
    }
    ctx->pc = 0x838AA4u;
    // 0x838aa4: 0x8c62b4c0  lw          $v0, -0x4B40($v1)
    ctx->pc = 0x838aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948032)));
    // 0x838aa8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x838aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x838aac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x838aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x838ab0: 0x8c62b4c0  lw          $v0, -0x4B40($v1)
    ctx->pc = 0x838ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948032)));
    // 0x838ab4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x838AB4u;
    {
        const bool branch_taken_0x838ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x838ab4) {
            ctx->pc = 0x838AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838AB4u;
            // 0x838ab8: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838ABCu;
            goto label_838abc;
        }
    }
    ctx->pc = 0x838ABCu;
label_838abc:
    // 0x838abc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x838ABCu;
    {
        const bool branch_taken_0x838abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x838AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838ABCu;
        // 0x838ac0: 0xac70b4c0  sw          $s0, -0x4B40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294948032), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838abc) {
            ctx->pc = 0x838B34u;
            goto label_838b34;
        }
    }
    ctx->pc = 0x838AC4u;
label_838ac4:
    // 0x838ac4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x838ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x838ac8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x838ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x838acc: 0x8c44b4c0  lw          $a0, -0x4B40($v0)
    ctx->pc = 0x838accu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x97B4C0u));
    // 0x838ad0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x838ad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x838ad4: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x838AD4u;
    {
        const bool branch_taken_0x838ad4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x838AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838AD4u;
        // 0x838ad8: 0x2626ffff  addiu       $a2, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838ad4) {
            ctx->pc = 0x838B24u;
            goto label_838b24;
        }
    }
    ctx->pc = 0x838ADCu;
    // 0x838adc: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x838adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_838ae0:
    // 0x838ae0: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x838ae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x838ae4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x838AE4u;
    {
        const bool branch_taken_0x838ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x838ae4) {
            ctx->pc = 0x838AF8u;
            goto label_838af8;
        }
    }
    ctx->pc = 0x838AECu;
    // 0x838aec: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x838aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838af0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x838AF0u;
    {
        const bool branch_taken_0x838af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x838AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838AF0u;
        // 0x838af4: 0x8c850010  lw          $a1, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838af0) {
            ctx->pc = 0x838B14u;
            goto label_838b14;
        }
    }
    ctx->pc = 0x838AF8u;
label_838af8:
    // 0x838af8: 0x54660008  bnel        $v1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x838AF8u;
    {
        const bool branch_taken_0x838af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x838af8) {
            ctx->pc = 0x838AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838AF8u;
            // 0x838afc: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838B1Cu;
            goto label_838b1c;
        }
    }
    ctx->pc = 0x838B00u;
    // 0x838b00: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x838b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x838b04: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x838b04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x838b08: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x838B08u;
    {
        const bool branch_taken_0x838b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x838b08) {
            ctx->pc = 0x838B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838B08u;
            // 0x838b0c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838B1Cu;
            goto label_838b1c;
        }
    }
    ctx->pc = 0x838B10u;
    // 0x838b10: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x838b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_838b14:
    // 0x838b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x838b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838b18: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x838b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_838b1c:
    // 0x838b1c: 0x5480fff0  bnel        $a0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x838B1Cu;
    {
        const bool branch_taken_0x838b1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x838b1c) {
            ctx->pc = 0x838B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838B1Cu;
            // 0x838b20: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838ae0;
        }
    }
    ctx->pc = 0x838B24u;
label_838b24:
    // 0x838b24: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x838B24u;
    {
        const bool branch_taken_0x838b24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x838B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838B24u;
        // 0x838b28: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838b24) {
            ctx->pc = 0x838B60u;
            goto label_838b60;
        }
    }
    ctx->pc = 0x838B2Cu;
    // 0x838b2c: 0xc1e32b6  jal         func_78CAD8
    ctx->pc = 0x838B2Cu;
    SET_GPR_U32(ctx, 31, 0x838B34u);
    ctx->pc = 0x838B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838B2Cu;
    // 0x838b30: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x838B2Cu, 0x838B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838B34u;
label_838b34:
    // 0x838b34: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x838b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x838b38: 0x3c033fff  lui         $v1, 0x3FFF
    ctx->pc = 0x838b38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16383 << 16));
    // 0x838b3c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x838b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x838b40: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x838b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x838b44: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x838b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x838b48: 0x248401f8  addiu       $a0, $a0, 0x1F8
    ctx->pc = 0x838b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 504));
    // 0x838b4c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x838b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x838b50: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x838b50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x838b54: 0x8c830170  lw          $v1, 0x170($a0)
    ctx->pc = 0x838b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 368)));
    // 0x838b58: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x838b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x838b5c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x838b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
label_838b60:
    // 0x838b60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x838b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x838b64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x838b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x838b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x838b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x838B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838B6Cu;
        // 0x838b70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x838B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838B74u;
    // 0x838b74: 0x0  nop
    ctx->pc = 0x838b74u;
    // NOP
}
