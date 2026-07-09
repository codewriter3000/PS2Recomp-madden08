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

// Function: FUN_00807aa0
// Address: 0x807aa0 - 0x807b78
void FUN_00807aa0_0x807aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00807aa0_0x807aa0");
#endif

    switch (ctx->pc) {
        case 0x807b10u: goto label_807b10;
        case 0x807b4cu: goto label_807b4c;
        default: break;
    }

    ctx->pc = 0x807aa0u;

    // 0x807aa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x807aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x807aa4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x807aa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x807aa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x807aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x807aac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x807aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x807ab0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x807ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x807ab4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x807ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x807ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x807ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x807abc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x807abcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807ac0: 0x10e20018  beq         $a3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x807AC0u;
    {
        const bool branch_taken_0x807ac0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x807AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807AC0u;
        // 0x807ac4: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807ac0) {
            ctx->pc = 0x807B24u;
            goto label_807b24;
        }
    }
    ctx->pc = 0x807AC8u;
    // 0x807ac8: 0x92220041  lbu         $v0, 0x41($s1)
    ctx->pc = 0x807ac8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 65)));
    // 0x807acc: 0x14470016  bne         $v0, $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x807ACCu;
    {
        const bool branch_taken_0x807acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x807AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807ACCu;
        // 0x807ad0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807acc) {
            ctx->pc = 0x807B28u;
            goto label_807b28;
        }
    }
    ctx->pc = 0x807AD4u;
    // 0x807ad4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x807ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x807ad8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x807AD8u;
    {
        const bool branch_taken_0x807ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x807ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807AD8u;
        // 0x807adc: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807ad8) {
            ctx->pc = 0x807AFCu;
            goto label_807afc;
        }
    }
    ctx->pc = 0x807AE0u;
    // 0x807ae0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x807ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x807ae4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x807ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x807ae8: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x807ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x807aec: 0x1103001c  beq         $t0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x807AECu;
    {
        const bool branch_taken_0x807aec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        ctx->pc = 0x807AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807AECu;
        // 0x807af0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807aec) {
            ctx->pc = 0x807B60u;
            goto label_807b60;
        }
    }
    ctx->pc = 0x807AF4u;
    // 0x807af4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x807AF4u;
    {
        const bool branch_taken_0x807af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807AF4u;
        // 0x807af8: 0x8e30002c  lw          $s0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807af4) {
            ctx->pc = 0x807B60u;
            goto label_807b60;
        }
    }
    ctx->pc = 0x807AFCu;
label_807afc:
    // 0x807afc: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x807afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x807b00: 0x11040018  beq         $t0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x807B00u;
    {
        const bool branch_taken_0x807b00 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        ctx->pc = 0x807B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807B00u;
        // 0x807b04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807b00) {
            ctx->pc = 0x807B64u;
            goto label_807b64;
        }
    }
    ctx->pc = 0x807B08u;
    // 0x807b08: 0xc2021c6  jal         func_808718
    ctx->pc = 0x807B08u;
    SET_GPR_U32(ctx, 31, 0x807B10u);
    ctx->pc = 0x807B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807B08u;
    // 0x807b0c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808718u, 0x807B08u, 0x807B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807B10u;
label_807b10:
    // 0x807b10: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x807b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x807b14: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x807B14u;
    {
        const bool branch_taken_0x807b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x807b14) {
            ctx->pc = 0x807B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807B14u;
            // 0x807b18: 0x8e30002c  lw          $s0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807B60u;
            goto label_807b60;
        }
    }
    ctx->pc = 0x807B1Cu;
    // 0x807b1c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x807B1Cu;
    {
        const bool branch_taken_0x807b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807B1Cu;
        // 0x807b20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807b1c) {
            ctx->pc = 0x807B64u;
            goto label_807b64;
        }
    }
    ctx->pc = 0x807B24u;
label_807b24:
    // 0x807b24: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x807b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_807b28:
    // 0x807b28: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x807b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x807b2c: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x807b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x807b30: 0x1104000c  beq         $t0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x807B30u;
    {
        const bool branch_taken_0x807b30 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        ctx->pc = 0x807B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807B30u;
        // 0x807b34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807b30) {
            ctx->pc = 0x807B64u;
            goto label_807b64;
        }
    }
    ctx->pc = 0x807B38u;
    // 0x807b38: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x807b38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x807b3c: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x807B3Cu;
    {
        const bool branch_taken_0x807b3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x807b3c) {
            ctx->pc = 0x807B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807B3Cu;
            // 0x807b40: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807B68u;
            goto label_807b68;
        }
    }
    ctx->pc = 0x807B44u;
    // 0x807b44: 0xc2021c6  jal         func_808718
    ctx->pc = 0x807B44u;
    SET_GPR_U32(ctx, 31, 0x807B4Cu);
    ctx->pc = 0x808718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808718u, 0x807B44u, 0x807B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807B4Cu;
label_807b4c:
    // 0x807b4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x807b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x807b50: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x807B50u;
    {
        const bool branch_taken_0x807b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x807B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807B50u;
        // 0x807b54: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807b50) {
            ctx->pc = 0x807B60u;
            goto label_807b60;
        }
    }
    ctx->pc = 0x807B58u;
    // 0x807b58: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x807b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x807b5c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x807b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_807b60:
    // 0x807b60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x807b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_807b64:
    // 0x807b64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x807b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_807b68:
    // 0x807b68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x807b68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x807b6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x807b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x807b70: 0x3e00008  jr          $ra
    ctx->pc = 0x807B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x807B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807B70u;
        // 0x807b74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x807B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x807B78u;
}
