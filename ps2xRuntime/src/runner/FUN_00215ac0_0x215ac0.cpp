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

// Function: FUN_00215ac0
// Address: 0x215ac0 - 0x215be8
void FUN_00215ac0_0x215ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00215ac0_0x215ac0");
#endif

    switch (ctx->pc) {
        case 0x215af4u: goto label_215af4;
        case 0x215b1cu: goto label_215b1c;
        case 0x215b64u: goto label_215b64;
        case 0x215bb8u: goto label_215bb8;
        case 0x215bc8u: goto label_215bc8;
        default: break;
    }

    ctx->pc = 0x215ac0u;

    // 0x215ac0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x215ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x215ac4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x215ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x215ac8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x215ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x215acc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x215accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ad0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x215ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x215ad4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x215ad4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ad8: 0x3c04534f  lui         $a0, 0x534F
    ctx->pc = 0x215ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21327 << 16));
    // 0x215adc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x215adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x215ae0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215ae4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x215ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ae8: 0x34844353  ori         $a0, $a0, 0x4353
    ctx->pc = 0x215ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17235);
    // 0x215aec: 0xc08540c  jal         func_215030
    ctx->pc = 0x215AECu;
    SET_GPR_U32(ctx, 31, 0x215AF4u);
    ctx->pc = 0x215AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215AECu;
    // 0x215af0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215030u, 0x215AECu, 0x215AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215AF4u;
label_215af4:
    // 0x215af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215af8: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x215AF8u;
    {
        const bool branch_taken_0x215af8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215AF8u;
        // 0x215afc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215af8) {
            ctx->pc = 0x215B94u;
            goto label_215b94;
        }
    }
    ctx->pc = 0x215B00u;
    // 0x215b00: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x215b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215b04: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x215b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x215b08: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x215b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b0c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x215b0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b10: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x215b10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215B14u;
    SET_GPR_U32(ctx, 31, 0x215B1Cu);
    ctx->pc = 0x215B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215B14u;
    // 0x215b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215B14u, 0x215B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B1Cu;
label_215b1c:
    // 0x215b1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b20: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215B20u;
    {
        const bool branch_taken_0x215b20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x215B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B20u;
        // 0x215b24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b20) {
            ctx->pc = 0x215B44u;
            goto label_215b44;
        }
    }
    ctx->pc = 0x215B28u;
    // 0x215b28: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x215b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x215b2c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215B2Cu;
    {
        const bool branch_taken_0x215b2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B2Cu;
        // 0x215b30: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b2c) {
            ctx->pc = 0x215B44u;
            goto label_215b44;
        }
    }
    ctx->pc = 0x215B34u;
    // 0x215b34: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215B34u;
    {
        const bool branch_taken_0x215b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B34u;
        // 0x215b38: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b34) {
            ctx->pc = 0x215B44u;
            goto label_215b44;
        }
    }
    ctx->pc = 0x215B3Cu;
    // 0x215b3c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215B3Cu;
    {
        const bool branch_taken_0x215b3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x215b3c) {
            ctx->pc = 0x215B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215B3Cu;
            // 0x215b40: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215B4Cu;
            goto label_215b4c;
        }
    }
    ctx->pc = 0x215B44u;
label_215b44:
    // 0x215b44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x215b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215b48: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x215b48u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_215b4c:
    // 0x215b4c: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x215B4Cu;
    {
        const bool branch_taken_0x215b4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B4Cu;
        // 0x215b50: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b4c) {
            ctx->pc = 0x215B94u;
            goto label_215b94;
        }
    }
    ctx->pc = 0x215B54u;
    // 0x215b54: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x215b54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215b58: 0x24a5a7e8  addiu       $a1, $a1, -0x5818
    ctx->pc = 0x215b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944744));
    // 0x215b5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215B5Cu;
    SET_GPR_U32(ctx, 31, 0x215B64u);
    ctx->pc = 0x215B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215B5Cu;
    // 0x215b60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215B5Cu, 0x215B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215B64u;
label_215b64:
    // 0x215b64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215b68: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215B68u;
    {
        const bool branch_taken_0x215b68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x215B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B68u;
        // 0x215b6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b68) {
            ctx->pc = 0x215B8Cu;
            goto label_215b8c;
        }
    }
    ctx->pc = 0x215B70u;
    // 0x215b70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x215b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x215b74: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215B74u;
    {
        const bool branch_taken_0x215b74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B74u;
        // 0x215b78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b74) {
            ctx->pc = 0x215B8Cu;
            goto label_215b8c;
        }
    }
    ctx->pc = 0x215B7Cu;
    // 0x215b7c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215B7Cu;
    {
        const bool branch_taken_0x215b7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215B7Cu;
        // 0x215b80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215b7c) {
            ctx->pc = 0x215B8Cu;
            goto label_215b8c;
        }
    }
    ctx->pc = 0x215B84u;
    // 0x215b84: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215B84u;
    {
        const bool branch_taken_0x215b84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x215b84) {
            ctx->pc = 0x215B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215B84u;
            // 0x215b88: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215B94u;
            goto label_215b94;
        }
    }
    ctx->pc = 0x215B8Cu;
label_215b8c:
    // 0x215b8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x215b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215b90: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x215b90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_215b94:
    // 0x215b94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x215b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215b98: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x215b98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215b9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x215b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x215ba0: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x215BA0u;
    {
        const bool branch_taken_0x215ba0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x215BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BA0u;
        // 0x215ba4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ba0) {
            ctx->pc = 0x215BCCu;
            goto label_215bcc;
        }
    }
    ctx->pc = 0x215BA8u;
    // 0x215ba8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215BA8u;
    {
        const bool branch_taken_0x215ba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215ba8) {
            ctx->pc = 0x215BC0u;
            goto label_215bc0;
        }
    }
    ctx->pc = 0x215BB0u;
    // 0x215bb0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215BB0u;
    SET_GPR_U32(ctx, 31, 0x215BB8u);
    ctx->pc = 0x215BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215BB0u;
    // 0x215bb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215BB0u, 0x215BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215BB8u;
label_215bb8:
    // 0x215bb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x215BB8u;
    {
        const bool branch_taken_0x215bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BB8u;
        // 0x215bbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215bb8) {
            ctx->pc = 0x215BC8u;
            goto label_215bc8;
        }
    }
    ctx->pc = 0x215BC0u;
label_215bc0:
    // 0x215bc0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215BC0u;
    SET_GPR_U32(ctx, 31, 0x215BC8u);
    ctx->pc = 0x215BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215BC0u;
    // 0x215bc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215BC0u, 0x215BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215BC8u;
label_215bc8:
    // 0x215bc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_215bcc:
    // 0x215bcc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x215bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215bd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x215bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x215bd4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x215bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215bd8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x215bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215bdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215be0: 0x3e00008  jr          $ra
    ctx->pc = 0x215BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215BE0u;
        // 0x215be4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215BE8u;
}
