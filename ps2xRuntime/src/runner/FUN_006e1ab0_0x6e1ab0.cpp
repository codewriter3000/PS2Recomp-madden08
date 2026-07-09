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

// Function: FUN_006e1ab0
// Address: 0x6e1ab0 - 0x6e1c90
void FUN_006e1ab0_0x6e1ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1ab0_0x6e1ab0");
#endif

    switch (ctx->pc) {
        case 0x6e1aecu: goto label_6e1aec;
        case 0x6e1b68u: goto label_6e1b68;
        case 0x6e1c20u: goto label_6e1c20;
        case 0x6e1c30u: goto label_6e1c30;
        case 0x6e1c40u: goto label_6e1c40;
        default: break;
    }

    ctx->pc = 0x6e1ab0u;

    // 0x6e1ab0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6e1ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6e1ab4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e1ab8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6e1ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6e1abc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e1ac0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e1ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1ac4: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e1ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e1ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1acc: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6e1accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6e1ad0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6e1ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6e1ad4: 0x24a5cbb8  addiu       $a1, $a1, -0x3448
    ctx->pc = 0x6e1ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953912));
    // 0x6e1ad8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x6e1ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x6e1adc: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x6e1adcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6e1ae0: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x6e1ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x6e1ae4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1AE4u;
    SET_GPR_U32(ctx, 31, 0x6E1AECu);
    ctx->pc = 0x6E1AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1AE4u;
    // 0x6e1ae8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1AE4u, 0x6E1AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1AECu;
label_6e1aec:
    // 0x6e1aec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e1aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1af0: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E1AF0u;
    {
        const bool branch_taken_0x6e1af0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1AF0u;
        // 0x6e1af4: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1af0) {
            ctx->pc = 0x6E1B28u;
            goto label_6e1b28;
        }
    }
    ctx->pc = 0x6E1AF8u;
    // 0x6e1af8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e1af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e1afc: 0x9443d5f8  lhu         $v1, -0x2A08($v0)
    ctx->pc = 0x6e1afcu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86D5F8u));
    // 0x6e1b00: 0x12030008  beq         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E1B00u;
    {
        const bool branch_taken_0x6e1b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6E1B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B00u;
        // 0x6e1b04: 0x3203ffff  andi        $v1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b00) {
            ctx->pc = 0x6E1B24u;
            goto label_6e1b24;
        }
    }
    ctx->pc = 0x6E1B08u;
    // 0x6e1b08: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e1b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e1b0c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1B0Cu;
    {
        const bool branch_taken_0x6e1b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B0Cu;
        // 0x6e1b10: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b0c) {
            ctx->pc = 0x6E1B24u;
            goto label_6e1b24;
        }
    }
    ctx->pc = 0x6E1B14u;
    // 0x6e1b14: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E1B14u;
    {
        const bool branch_taken_0x6e1b14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B14u;
        // 0x6e1b18: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b14) {
            ctx->pc = 0x6E1B24u;
            goto label_6e1b24;
        }
    }
    ctx->pc = 0x6E1B1Cu;
    // 0x6e1b1c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E1B1Cu;
    {
        const bool branch_taken_0x6e1b1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B1Cu;
        // 0x6e1b20: 0x27aa0030  addiu       $t2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b1c) {
            ctx->pc = 0x6E1B38u;
            goto label_6e1b38;
        }
    }
    ctx->pc = 0x6E1B24u;
label_6e1b24:
    // 0x6e1b24: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x6e1b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_6e1b28:
    // 0x6e1b28: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6e1b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e1b2c: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6E1B2Cu;
    {
        const bool branch_taken_0x6e1b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E1B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B2Cu;
        // 0x6e1b30: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b2c) {
            ctx->pc = 0x6E1C48u;
            goto label_6e1c48;
        }
    }
    ctx->pc = 0x6E1B34u;
    // 0x6e1b34: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x6e1b34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_6e1b38:
    // 0x6e1b38: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x6e1b38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6e1b3c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e1b40: 0x8f86c530  lw          $a2, -0x3AD0($gp)
    ctx->pc = 0x6e1b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952240)));
    // 0x6e1b44: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x6e1b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1b48: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x6e1b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1b4c: 0x24a5cbf8  addiu       $a1, $a1, -0x3408
    ctx->pc = 0x6e1b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953976));
    // 0x6e1b50: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6e1b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6e1b54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1b58: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x6e1b58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x6e1b5c: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x6e1b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x6e1b60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1B60u;
    SET_GPR_U32(ctx, 31, 0x6E1B68u);
    ctx->pc = 0x6E1B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1B60u;
    // 0x6e1b64: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1B60u, 0x6E1B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1B68u;
label_6e1b68:
    // 0x6e1b68: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6E1B68u;
    {
        const bool branch_taken_0x6e1b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B68u;
        // 0x6e1b6c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b68) {
            ctx->pc = 0x6E1BF4u;
            goto label_6e1bf4;
        }
    }
    ctx->pc = 0x6E1B70u;
    // 0x6e1b70: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x6e1b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e1b74: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6e1b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e1b78: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1B78u;
    {
        const bool branch_taken_0x6e1b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B78u;
        // 0x6e1b7c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b78) {
            ctx->pc = 0x6E1B90u;
            goto label_6e1b90;
        }
    }
    ctx->pc = 0x6E1B80u;
    // 0x6e1b80: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6E1B80u;
    {
        const bool branch_taken_0x6e1b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B80u;
        // 0x6e1b84: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b80) {
            ctx->pc = 0x6E1BB4u;
            goto label_6e1bb4;
        }
    }
    ctx->pc = 0x6E1B88u;
    // 0x6e1b88: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6E1B88u;
    {
        const bool branch_taken_0x6e1b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1B88u;
        // 0x6e1b8c: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1b88) {
            ctx->pc = 0x6E1BD4u;
            goto label_6e1bd4;
        }
    }
    ctx->pc = 0x6E1B90u;
label_6e1b90:
    // 0x6e1b90: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x6e1b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6e1b94: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e1b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e1b98: 0x2465d5f8  addiu       $a1, $v1, -0x2A08
    ctx->pc = 0x6e1b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956536));
    // 0x6e1b9c: 0xa470d5f8  sh          $s0, -0x2A08($v1)
    ctx->pc = 0x6e1b9cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x86D5F8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86D5F8u, _value); } while (0);
    // 0x6e1ba0: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x6e1ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6e1ba4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e1ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e1ba8: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x6e1ba8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86D600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86D600u, _value); } while (0);
    // 0x6e1bac: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6E1BACu;
    {
        const bool branch_taken_0x6e1bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1BACu;
        // 0x6e1bb0: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1bac) {
            ctx->pc = 0x6E1C08u;
            goto label_6e1c08;
        }
    }
    ctx->pc = 0x6E1BB4u;
label_6e1bb4:
    // 0x6e1bb4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e1bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e1bb8: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x6e1bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x6e1bbc: 0x2464d5f8  addiu       $a0, $v1, -0x2A08
    ctx->pc = 0x6e1bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956536));
    // 0x6e1bc0: 0xa470d5f8  sh          $s0, -0x2A08($v1)
    ctx->pc = 0x6e1bc0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x86D5F8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86D5F8u, _value); } while (0);
    // 0x6e1bc4: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x6e1bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x6e1bc8: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x6e1bc8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x86D5FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86D5FCu, _value); } while (0);
    // 0x6e1bcc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E1BCCu;
    {
        const bool branch_taken_0x6e1bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1BCCu;
        // 0x6e1bd0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1bcc) {
            ctx->pc = 0x6E1C08u;
            goto label_6e1c08;
        }
    }
    ctx->pc = 0x6E1BD4u;
label_6e1bd4:
    // 0x6e1bd4: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x6e1bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x6e1bd8: 0x2485d5f8  addiu       $a1, $a0, -0x2A08
    ctx->pc = 0x6e1bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956536));
    // 0x6e1bdc: 0xa490d5f8  sh          $s0, -0x2A08($a0)
    ctx->pc = 0x6e1bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4294956536), (uint16_t)GPR_U32(ctx, 16));
    // 0x6e1be0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6e1be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6e1be4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6e1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6e1be8: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x6e1be8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x6e1bec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E1BECu;
    {
        const bool branch_taken_0x6e1bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1BECu;
        // 0x6e1bf0: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1bec) {
            ctx->pc = 0x6E1C08u;
            goto label_6e1c08;
        }
    }
    ctx->pc = 0x6E1BF4u;
label_6e1bf4:
    // 0x6e1bf4: 0x24040049  addiu       $a0, $zero, 0x49
    ctx->pc = 0x6e1bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x6e1bf8: 0x2442d5f8  addiu       $v0, $v0, -0x2A08
    ctx->pc = 0x6e1bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956536));
    // 0x6e1bfc: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x6e1bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x6e1c00: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x6e1c00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x6e1c04: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x6e1c04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_6e1c08:
    // 0x6e1c08: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6e1c08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6e1c0c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6e1c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6e1c10: 0x2610d604  addiu       $s0, $s0, -0x29FC
    ctx->pc = 0x6e1c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956548));
    // 0x6e1c14: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x6e1c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6e1c18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1C18u;
    SET_GPR_U32(ctx, 31, 0x6E1C20u);
    ctx->pc = 0x6E1C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1C18u;
    // 0x6e1c1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1C18u, 0x6E1C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1C20u;
label_6e1c20:
    // 0x6e1c20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e1c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1c24: 0x26040013  addiu       $a0, $s0, 0x13
    ctx->pc = 0x6e1c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 19));
    // 0x6e1c28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1C28u;
    SET_GPR_U32(ctx, 31, 0x6E1C30u);
    ctx->pc = 0x6E1C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1C28u;
    // 0x6e1c2c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1C28u, 0x6E1C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1C30u;
label_6e1c30:
    // 0x6e1c30: 0x2604001b  addiu       $a0, $s0, 0x1B
    ctx->pc = 0x6e1c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 27));
    // 0x6e1c34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6e1c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1c38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1C38u;
    SET_GPR_U32(ctx, 31, 0x6E1C40u);
    ctx->pc = 0x6E1C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1C38u;
    // 0x6e1c3c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1C38u, 0x6E1C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1C40u;
label_6e1c40:
    // 0x6e1c40: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E1C40u;
    {
        const bool branch_taken_0x6e1c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1C40u;
        // 0x6e1c44: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1c40) {
            ctx->pc = 0x6E1C7Cu;
            goto label_6e1c7c;
        }
    }
    ctx->pc = 0x6E1C48u;
label_6e1c48:
    // 0x6e1c48: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E1C48u;
    {
        const bool branch_taken_0x6e1c48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E1C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1C48u;
        // 0x6e1c4c: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1c48) {
            ctx->pc = 0x6E1C58u;
            goto label_6e1c58;
        }
    }
    ctx->pc = 0x6E1C50u;
    // 0x6e1c50: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E1C50u;
    {
        const bool branch_taken_0x6e1c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E1C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1C50u;
        // 0x6e1c54: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1c50) {
            ctx->pc = 0x6E1C7Cu;
            goto label_6e1c7c;
        }
    }
    ctx->pc = 0x6E1C58u;
label_6e1c58:
    // 0x6e1c58: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6e1c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6e1c5c: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x6e1c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e1c60: 0x2464d5f8  addiu       $a0, $v1, -0x2A08
    ctx->pc = 0x6e1c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956536));
    // 0x6e1c64: 0xa465d5f8  sh          $a1, -0x2A08($v1)
    ctx->pc = 0x6e1c64u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x86D5F8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86D5F8u, _value); } while (0);
    // 0x6e1c68: 0x24060049  addiu       $a2, $zero, 0x49
    ctx->pc = 0x6e1c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x6e1c6c: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x6e1c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x6e1c70: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x6e1c70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x86D600u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86D600u, _value); } while (0);
    // 0x6e1c74: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x6e1c74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x86D5FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x86D5FCu, _value); } while (0);
    // 0x6e1c78: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6e1c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6e1c7c:
    // 0x6e1c7c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6e1c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6e1c80: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6e1c80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6e1c84: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x6e1c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e1c88: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1C88u;
        // 0x6e1c8c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1C90u;
}
