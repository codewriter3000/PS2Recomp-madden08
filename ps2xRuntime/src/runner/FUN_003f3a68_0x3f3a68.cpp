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

// Function: FUN_003f3a68
// Address: 0x3f3a68 - 0x3f3c48
void FUN_003f3a68_0x3f3a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3a68_0x3f3a68");
#endif

    switch (ctx->pc) {
        case 0x3f3b18u: goto label_3f3b18;
        case 0x3f3b20u: goto label_3f3b20;
        default: break;
    }

    ctx->pc = 0x3f3a68u;

    // 0x3f3a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f3a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3f3a6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f3a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3f3a70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f3a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3f3a74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f3a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f3a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f3a7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3f3a7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3a80: 0x1200006c  beqz        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x3F3A80u;
    {
        const bool branch_taken_0x3f3a80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3A80u;
        // 0x3f3a84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3a80) {
            ctx->pc = 0x3F3C34u;
            goto label_3f3c34;
        }
    }
    ctx->pc = 0x3F3A88u;
    // 0x3f3a88: 0x3c026c6f  lui         $v0, 0x6C6F
    ctx->pc = 0x3f3a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27759 << 16));
    // 0x3f3a8c: 0x34426763  ori         $v0, $v0, 0x6763
    ctx->pc = 0x3f3a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26467);
    // 0x3f3a90: 0x10a20030  beq         $a1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x3F3A90u;
    {
        const bool branch_taken_0x3f3a90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3A90u;
        // 0x3f3a94: 0x45102a  slt         $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3a90) {
            ctx->pc = 0x3F3B54u;
            goto label_3f3b54;
        }
    }
    ctx->pc = 0x3F3A98u;
    // 0x3f3a98: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F3A98u;
    {
        const bool branch_taken_0x3f3a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3A98u;
        // 0x3f3a9c: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3a98) {
            ctx->pc = 0x3F3AC4u;
            goto label_3f3ac4;
        }
    }
    ctx->pc = 0x3F3AA0u;
    // 0x3f3aa0: 0x3c026364  lui         $v0, 0x6364
    ctx->pc = 0x3f3aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25444 << 16));
    // 0x3f3aa4: 0x3442626c  ori         $v0, $v0, 0x626C
    ctx->pc = 0x3f3aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25196);
    // 0x3f3aa8: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F3AA8u;
    {
        const bool branch_taken_0x3f3aa8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AA8u;
        // 0x3f3aac: 0x3c026861  lui         $v0, 0x6861 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26721 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3aa8) {
            ctx->pc = 0x3F3B04u;
            goto label_3f3b04;
        }
    }
    ctx->pc = 0x3F3AB0u;
    // 0x3f3ab0: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x3f3ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
    // 0x3f3ab4: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3F3AB4u;
    {
        const bool branch_taken_0x3f3ab4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AB4u;
        // 0x3f3ab8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ab4) {
            ctx->pc = 0x3F3B28u;
            goto label_3f3b28;
        }
    }
    ctx->pc = 0x3F3ABCu;
    // 0x3f3abc: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x3F3ABCu;
    {
        const bool branch_taken_0x3f3abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3ABCu;
        // 0x3f3ac0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3abc) {
            ctx->pc = 0x3F3C38u;
            goto label_3f3c38;
        }
    }
    ctx->pc = 0x3F3AC4u;
label_3f3ac4:
    // 0x3f3ac4: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3f3ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
    // 0x3f3ac8: 0x10a20040  beq         $a1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x3F3AC8u;
    {
        const bool branch_taken_0x3f3ac8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AC8u;
        // 0x3f3acc: 0x45102a  slt         $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ac8) {
            ctx->pc = 0x3F3BCCu;
            goto label_3f3bcc;
        }
    }
    ctx->pc = 0x3F3AD0u;
    // 0x3f3ad0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F3AD0u;
    {
        const bool branch_taken_0x3f3ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AD0u;
        // 0x3f3ad4: 0x3c02756e  lui         $v0, 0x756E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ad0) {
            ctx->pc = 0x3F3AF0u;
            goto label_3f3af0;
        }
    }
    ctx->pc = 0x3F3AD8u;
    // 0x3f3ad8: 0x3c027468  lui         $v0, 0x7468
    ctx->pc = 0x3f3ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29800 << 16));
    // 0x3f3adc: 0x34427273  ori         $v0, $v0, 0x7273
    ctx->pc = 0x3f3adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29299);
    // 0x3f3ae0: 0x10a2003e  beq         $a1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x3F3AE0u;
    {
        const bool branch_taken_0x3f3ae0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AE0u;
        // 0x3f3ae4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ae0) {
            ctx->pc = 0x3F3BDCu;
            goto label_3f3bdc;
        }
    }
    ctx->pc = 0x3F3AE8u;
    // 0x3f3ae8: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x3F3AE8u;
    {
        const bool branch_taken_0x3f3ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AE8u;
        // 0x3f3aec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3ae8) {
            ctx->pc = 0x3F3C38u;
            goto label_3f3c38;
        }
    }
    ctx->pc = 0x3F3AF0u;
label_3f3af0:
    // 0x3f3af0: 0x3442626c  ori         $v0, $v0, 0x626C
    ctx->pc = 0x3f3af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25196);
    // 0x3f3af4: 0x10a20049  beq         $a1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x3F3AF4u;
    {
        const bool branch_taken_0x3f3af4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AF4u;
        // 0x3f3af8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3af4) {
            ctx->pc = 0x3F3C1Cu;
            goto label_3f3c1c;
        }
    }
    ctx->pc = 0x3F3AFCu;
    // 0x3f3afc: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x3F3AFCu;
    {
        const bool branch_taken_0x3f3afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3AFCu;
        // 0x3f3b00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3afc) {
            ctx->pc = 0x3F3C38u;
            goto label_3f3c38;
        }
    }
    ctx->pc = 0x3F3B04u;
label_3f3b04:
    // 0x3f3b04: 0x10e0004a  beqz        $a3, . + 4 + (0x4A << 2)
    ctx->pc = 0x3F3B04u;
    {
        const bool branch_taken_0x3f3b04 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B04u;
        // 0x3f3b08: 0x2604009c  addiu       $a0, $s0, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b04) {
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3B0Cu;
    // 0x3f3b0c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x3f3b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3b10: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x3F3B10u;
    SET_GPR_U32(ctx, 31, 0x3F3B18u);
    ctx->pc = 0x3F3B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3B10u;
    // 0x3f3b14: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x3F3B10u, 0x3F3B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3B18u;
label_3f3b18:
    // 0x3f3b18: 0xc0fcd2a  jal         func_3F34A8
    ctx->pc = 0x3F3B18u;
    SET_GPR_U32(ctx, 31, 0x3F3B20u);
    ctx->pc = 0x3F3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3B18u;
    // 0x3f3b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F34A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F34A8u, 0x3F3B18u, 0x3F3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3B20u;
label_3f3b20:
    // 0x3f3b20: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3F3B20u;
    {
        const bool branch_taken_0x3f3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B20u;
        // 0x3f3b24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b20) {
            ctx->pc = 0x3F3C34u;
            goto label_3f3c34;
        }
    }
    ctx->pc = 0x3F3B28u;
label_3f3b28:
    // 0x3f3b28: 0x54c00007  bnel        $a2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F3B28u;
    {
        const bool branch_taken_0x3f3b28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3b28) {
            ctx->pc = 0x3F3B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3B28u;
            // 0x3f3b2c: 0x8e0202f8  lw          $v0, 0x2F8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3B48u;
            goto label_3f3b48;
        }
    }
    ctx->pc = 0x3F3B30u;
    // 0x3f3b30: 0x8e0302f8  lw          $v1, 0x2F8($s0)
    ctx->pc = 0x3f3b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    // 0x3f3b34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3f3b34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3f3b38: 0x3442fffb  ori         $v0, $v0, 0xFFFB
    ctx->pc = 0x3f3b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
    // 0x3f3b3c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3f3b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3f3b40: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x3F3B40u;
    {
        const bool branch_taken_0x3f3b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B40u;
        // 0x3f3b44: 0xae0302f8  sw          $v1, 0x2F8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b40) {
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3B48u;
label_3f3b48:
    // 0x3f3b48: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3f3b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x3f3b4c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3F3B4Cu;
    {
        const bool branch_taken_0x3f3b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B4Cu;
        // 0x3f3b50: 0xae0202f8  sw          $v0, 0x2F8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b4c) {
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3B54u;
label_3f3b54:
    // 0x3f3b54: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F3B54u;
    {
        const bool branch_taken_0x3f3b54 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B54u;
        // 0x3f3b58: 0x61600  sll         $v0, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b54) {
            ctx->pc = 0x3F3B64u;
            goto label_3f3b64;
        }
    }
    ctx->pc = 0x3F3B5Cu;
    // 0x3f3b5c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x3F3B5Cu;
    {
        const bool branch_taken_0x3f3b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B5Cu;
        // 0x3f3b60: 0xa2000148  sb          $zero, 0x148($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b5c) {
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3B64u;
label_3f3b64:
    // 0x3f3b64: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x3f3b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x3f3b68: 0x22603  sra         $a0, $v0, 24
    ctx->pc = 0x3f3b68u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 24));
    // 0x3f3b6c: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x3F3B6Cu;
    {
        const bool branch_taken_0x3f3b6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3F3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B6Cu;
        // 0x3f3b70: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b6c) {
            ctx->pc = 0x3F3BC4u;
            goto label_3f3bc4;
        }
    }
    ctx->pc = 0x3F3B74u;
    // 0x3f3b74: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3F3B74u;
    {
        const bool branch_taken_0x3f3b74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B74u;
        // 0x3f3b78: 0x2402007e  addiu       $v0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b74) {
            ctx->pc = 0x3F3BC4u;
            goto label_3f3bc4;
        }
    }
    ctx->pc = 0x3F3B7Cu;
    // 0x3f3b7c: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3F3B7Cu;
    {
        const bool branch_taken_0x3f3b7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B7Cu;
        // 0x3f3b80: 0x2402003d  addiu       $v0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b7c) {
            ctx->pc = 0x3F3BC4u;
            goto label_3f3bc4;
        }
    }
    ctx->pc = 0x3F3B84u;
    // 0x3f3b84: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F3B84u;
    {
        const bool branch_taken_0x3f3b84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3B84u;
        // 0x3f3b88: 0x24c2ffd0  addiu       $v0, $a2, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3b84) {
            ctx->pc = 0x3F3BC4u;
            goto label_3f3bc4;
        }
    }
    ctx->pc = 0x3F3B8Cu;
    // 0x3f3b8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3b90: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x3f3b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3f3b94: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x3F3B94u;
    {
        const bool branch_taken_0x3f3b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3b94) {
            ctx->pc = 0x3F3B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3B94u;
            // 0x3f3b98: 0xa2060148  sb          $a2, 0x148($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3B9Cu;
    // 0x3f3b9c: 0x24c2ffbf  addiu       $v0, $a2, -0x41
    ctx->pc = 0x3f3b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967231));
    // 0x3f3ba0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3ba4: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3ba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3ba8: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x3F3BA8u;
    {
        const bool branch_taken_0x3f3ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f3ba8) {
            ctx->pc = 0x3F3BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3BA8u;
            // 0x3f3bac: 0xa2060148  sb          $a2, 0x148($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3BB0u;
    // 0x3f3bb0: 0x24c2ff9f  addiu       $v0, $a2, -0x61
    ctx->pc = 0x3f3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967199));
    // 0x3f3bb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3f3bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3f3bb8: 0x2c42001a  sltiu       $v0, $v0, 0x1A
    ctx->pc = 0x3f3bb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x3f3bbc: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x3F3BBCu;
    {
        const bool branch_taken_0x3f3bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3bbc) {
            ctx->pc = 0x3F3BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3BBCu;
            // 0x3f3bc0: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3BC4u;
label_3f3bc4:
    // 0x3f3bc4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3F3BC4u;
    {
        const bool branch_taken_0x3f3bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3BC4u;
        // 0x3f3bc8: 0xa2060148  sb          $a2, 0x148($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 328), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3bc4) {
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3BCCu;
label_3f3bcc:
    // 0x3f3bcc: 0x4c30018  bgezl       $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x3F3BCCu;
    {
        const bool branch_taken_0x3f3bcc = (GPR_S32(ctx, 6) >= 0);
        if (branch_taken_0x3f3bcc) {
            ctx->pc = 0x3F3BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3BCCu;
            // 0x3f3bd0: 0xae060300  sw          $a2, 0x300($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3BD4u;
    // 0x3f3bd4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3F3BD4u;
    {
        const bool branch_taken_0x3f3bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3BD4u;
        // 0x3f3bd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3bd4) {
            ctx->pc = 0x3F3C34u;
            goto label_3f3c34;
        }
    }
    ctx->pc = 0x3F3BDCu;
label_3f3bdc:
    // 0x3f3bdc: 0x2cc20065  sltiu       $v0, $a2, 0x65
    ctx->pc = 0x3f3bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x3f3be0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3F3BE0u;
    {
        const bool branch_taken_0x3f3be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3BE0u;
        // 0x3f3be4: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3be0) {
            ctx->pc = 0x3F3C04u;
            goto label_3f3c04;
        }
    }
    ctx->pc = 0x3F3BE8u;
    // 0x3f3be8: 0x8e0202ec  lw          $v0, 0x2EC($s0)
    ctx->pc = 0x3f3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x3f3bec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F3BECu;
    {
        const bool branch_taken_0x3f3bec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3bec) {
            ctx->pc = 0x3F3BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3BECu;
            // 0x3f3bf0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F3BF4u;
            goto label_3f3bf4;
        }
    }
    ctx->pc = 0x3F3BF4u;
label_3f3bf4:
    // 0x3f3bf4: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x3f3bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f3bf8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x3f3bf8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x3f3bfc: 0x1012  mflo        $v0
    ctx->pc = 0x3f3bfcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3f3c00: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x3f3c00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
label_3f3c04:
    // 0x3f3c04: 0x8e0202fc  lw          $v0, 0x2FC($s0)
    ctx->pc = 0x3f3c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x3f3c08: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F3C08u;
    {
        const bool branch_taken_0x3f3c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3C08u;
        // 0x3f3c0c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3c08) {
            ctx->pc = 0x3F3C34u;
            goto label_3f3c34;
        }
    }
    ctx->pc = 0x3F3C10u;
    // 0x3f3c10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f3c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f3c14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3F3C14u;
    {
        const bool branch_taken_0x3f3c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3C14u;
        // 0x3f3c18: 0xae0202fc  sw          $v0, 0x2FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3c14) {
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3C1Cu;
label_3f3c1c:
    // 0x3f3c1c: 0x18c00003  blez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F3C1Cu;
    {
        const bool branch_taken_0x3f3c1c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x3F3C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3C1Cu;
        // 0x3f3c20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3c1c) {
            ctx->pc = 0x3F3C2Cu;
            goto label_3f3c2c;
        }
    }
    ctx->pc = 0x3F3C24u;
    // 0x3f3c24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F3C24u;
    {
        const bool branch_taken_0x3f3c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3C24u;
        // 0x3f3c28: 0xae000120  sw          $zero, 0x120($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3c24) {
            ctx->pc = 0x3F3C30u;
            goto label_3f3c30;
        }
    }
    ctx->pc = 0x3F3C2Cu;
label_3f3c2c:
    // 0x3f3c2c: 0xae020120  sw          $v0, 0x120($s0)
    ctx->pc = 0x3f3c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 2));
label_3f3c30:
    // 0x3f3c30: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3f3c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3f3c34:
    // 0x3f3c34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f3c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f3c38:
    // 0x3f3c38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f3c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f3c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f3c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f3c40: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3C40u;
        // 0x3f3c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3C48u;
}
