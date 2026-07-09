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

// Function: sub_00540D50
// Address: 0x540d50 - 0x541000
void sub_00540D50_0x540d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540D50_0x540d50");
#endif

    ctx->pc = 0x540d50u;

    // 0x540d50: 0x3c024b42  lui         $v0, 0x4B42
    ctx->pc = 0x540d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
    // 0x540d54: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x540d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x540d58: 0x1082008c  beq         $a0, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x540D58u;
    {
        const bool branch_taken_0x540d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540D58u;
        // 0x540d5c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540d58) {
            ctx->pc = 0x540F8Cu;
            goto label_540f8c;
        }
    }
    ctx->pc = 0x540D60u;
    // 0x540d60: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x540D60u;
    {
        const bool branch_taken_0x540d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x540D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540D60u;
        // 0x540d64: 0x3c025052  lui         $v0, 0x5052 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20562 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540d60) {
            ctx->pc = 0x540E28u;
            goto label_540e28;
        }
    }
    ctx->pc = 0x540D68u;
    // 0x540d68: 0x3c024450  lui         $v0, 0x4450
    ctx->pc = 0x540d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17488 << 16));
    // 0x540d6c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x540d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x540d70: 0x1082005f  beq         $a0, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x540D70u;
    {
        const bool branch_taken_0x540d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540D70u;
        // 0x540d74: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540d70) {
            ctx->pc = 0x540EF0u;
            goto label_540ef0;
        }
    }
    ctx->pc = 0x540D78u;
    // 0x540d78: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x540D78u;
    {
        const bool branch_taken_0x540d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x540D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540D78u;
        // 0x540d7c: 0x3c024947  lui         $v0, 0x4947 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540d78) {
            ctx->pc = 0x540DD0u;
            goto label_540dd0;
        }
    }
    ctx->pc = 0x540D80u;
    // 0x540d80: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x540d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x540d84: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x540d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x540d88: 0x10820065  beq         $a0, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x540D88u;
    {
        const bool branch_taken_0x540d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540D88u;
        // 0x540d8c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540d88) {
            ctx->pc = 0x540F20u;
            goto label_540f20;
        }
    }
    ctx->pc = 0x540D90u;
    // 0x540d90: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x540D90u;
    {
        const bool branch_taken_0x540d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x540D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540D90u;
        // 0x540d94: 0x3c024341  lui         $v0, 0x4341 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540d90) {
            ctx->pc = 0x540DB0u;
            goto label_540db0;
        }
    }
    ctx->pc = 0x540D98u;
    // 0x540d98: 0x3c024148  lui         $v0, 0x4148
    ctx->pc = 0x540d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16712 << 16));
    // 0x540d9c: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x540d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x540da0: 0x10820077  beq         $a0, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x540DA0u;
    {
        const bool branch_taken_0x540da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540DA0u;
        // 0x540da4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540da0) {
            ctx->pc = 0x540F80u;
            goto label_540f80;
        }
    }
    ctx->pc = 0x540DA8u;
    // 0x540da8: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x540DA8u;
    {
        const bool branch_taken_0x540da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540da8) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540DB0u;
label_540db0:
    // 0x540db0: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x540db0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x540db4: 0x1082007e  beq         $a0, $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x540DB4u;
    {
        const bool branch_taken_0x540db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540DB4u;
        // 0x540db8: 0x3c024343  lui         $v0, 0x4343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17219 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540db4) {
            ctx->pc = 0x540FB0u;
            goto label_540fb0;
        }
    }
    ctx->pc = 0x540DBCu;
    // 0x540dbc: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x540dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x540dc0: 0x1082005a  beq         $a0, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x540DC0u;
    {
        const bool branch_taken_0x540dc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540DC0u;
        // 0x540dc4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540dc0) {
            ctx->pc = 0x540F2Cu;
            goto label_540f2c;
        }
    }
    ctx->pc = 0x540DC8u;
    // 0x540dc8: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x540DC8u;
    {
        const bool branch_taken_0x540dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540dc8) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540DD0u;
label_540dd0:
    // 0x540dd0: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x540dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x540dd4: 0x1082004f  beq         $a0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x540DD4u;
    {
        const bool branch_taken_0x540dd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540DD4u;
        // 0x540dd8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540dd4) {
            ctx->pc = 0x540F14u;
            goto label_540f14;
        }
    }
    ctx->pc = 0x540DDCu;
    // 0x540ddc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x540DDCu;
    {
        const bool branch_taken_0x540ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x540DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540DDCu;
        // 0x540de0: 0x3c024a4e  lui         $v0, 0x4A4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19022 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540ddc) {
            ctx->pc = 0x540E08u;
            goto label_540e08;
        }
    }
    ctx->pc = 0x540DE4u;
    // 0x540de4: 0x3c024847  lui         $v0, 0x4847
    ctx->pc = 0x540de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18503 << 16));
    // 0x540de8: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x540de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x540dec: 0x1082007c  beq         $a0, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x540DECu;
    {
        const bool branch_taken_0x540dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540DECu;
        // 0x540df0: 0x3c024854  lui         $v0, 0x4854 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18516 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540dec) {
            ctx->pc = 0x540FE0u;
            goto label_540fe0;
        }
    }
    ctx->pc = 0x540DF4u;
    // 0x540df4: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x540df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x540df8: 0x1082004f  beq         $a0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x540DF8u;
    {
        const bool branch_taken_0x540df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540DF8u;
        // 0x540dfc: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540df8) {
            ctx->pc = 0x540F38u;
            goto label_540f38;
        }
    }
    ctx->pc = 0x540E00u;
    // 0x540e00: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x540E00u;
    {
        const bool branch_taken_0x540e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540e00) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540E08u;
label_540e08:
    // 0x540e08: 0x34424950  ori         $v0, $v0, 0x4950
    ctx->pc = 0x540e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18768);
    // 0x540e0c: 0x10820071  beq         $a0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x540E0Cu;
    {
        const bool branch_taken_0x540e0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E0Cu;
        // 0x540e10: 0x3c024b41  lui         $v0, 0x4B41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e0c) {
            ctx->pc = 0x540FD4u;
            goto label_540fd4;
        }
    }
    ctx->pc = 0x540E14u;
    // 0x540e14: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x540e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x540e18: 0x10820053  beq         $a0, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x540E18u;
    {
        const bool branch_taken_0x540e18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E18u;
        // 0x540e1c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e18) {
            ctx->pc = 0x540F68u;
            goto label_540f68;
        }
    }
    ctx->pc = 0x540E20u;
    // 0x540e20: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x540E20u;
    {
        const bool branch_taken_0x540e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540e20) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540E28u;
label_540e28:
    // 0x540e28: 0x34425950  ori         $v0, $v0, 0x5950
    ctx->pc = 0x540e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22864);
    // 0x540e2c: 0x1082006f  beq         $a0, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x540E2Cu;
    {
        const bool branch_taken_0x540e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E2Cu;
        // 0x540e30: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e2c) {
            ctx->pc = 0x540FECu;
            goto label_540fec;
        }
    }
    ctx->pc = 0x540E34u;
    // 0x540e34: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x540E34u;
    {
        const bool branch_taken_0x540e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x540E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E34u;
        // 0x540e38: 0x3c025254  lui         $v0, 0x5254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e34) {
            ctx->pc = 0x540E98u;
            goto label_540e98;
        }
    }
    ctx->pc = 0x540E3Cu;
    // 0x540e3c: 0x3c025048  lui         $v0, 0x5048
    ctx->pc = 0x540e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20552 << 16));
    // 0x540e40: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x540e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x540e44: 0x1082004b  beq         $a0, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x540E44u;
    {
        const bool branch_taken_0x540e44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E44u;
        // 0x540e48: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e44) {
            ctx->pc = 0x540F74u;
            goto label_540f74;
        }
    }
    ctx->pc = 0x540E4Cu;
    // 0x540e4c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x540E4Cu;
    {
        const bool branch_taken_0x540e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x540E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E4Cu;
        // 0x540e50: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e4c) {
            ctx->pc = 0x540E78u;
            goto label_540e78;
        }
    }
    ctx->pc = 0x540E54u;
    // 0x540e54: 0x3c024b42  lui         $v0, 0x4B42
    ctx->pc = 0x540e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
    // 0x540e58: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x540e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x540e5c: 0x1082004e  beq         $a0, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x540E5Cu;
    {
        const bool branch_taken_0x540e5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E5Cu;
        // 0x540e60: 0x3c024b54  lui         $v0, 0x4B54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19284 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e5c) {
            ctx->pc = 0x540F98u;
            goto label_540f98;
        }
    }
    ctx->pc = 0x540E64u;
    // 0x540e64: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x540e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x540e68: 0x1082003c  beq         $a0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x540E68u;
    {
        const bool branch_taken_0x540e68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E68u;
        // 0x540e6c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e68) {
            ctx->pc = 0x540F5Cu;
            goto label_540f5c;
        }
    }
    ctx->pc = 0x540E70u;
    // 0x540e70: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x540E70u;
    {
        const bool branch_taken_0x540e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540e70) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540E78u;
label_540e78:
    // 0x540e78: 0x34424950  ori         $v0, $v0, 0x4950
    ctx->pc = 0x540e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18768);
    // 0x540e7c: 0x10820052  beq         $a0, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x540E7Cu;
    {
        const bool branch_taken_0x540e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E7Cu;
        // 0x540e80: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e7c) {
            ctx->pc = 0x540FC8u;
            goto label_540fc8;
        }
    }
    ctx->pc = 0x540E84u;
    // 0x540e84: 0x34424a50  ori         $v0, $v0, 0x4A50
    ctx->pc = 0x540e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19024);
    // 0x540e88: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x540E88u;
    {
        const bool branch_taken_0x540e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E88u;
        // 0x540e8c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e88) {
            ctx->pc = 0x540F50u;
            goto label_540f50;
        }
    }
    ctx->pc = 0x540E90u;
    // 0x540e90: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x540E90u;
    {
        const bool branch_taken_0x540e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540e90) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540E98u;
label_540e98:
    // 0x540e98: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x540e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x540e9c: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x540E9Cu;
    {
        const bool branch_taken_0x540e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540E9Cu;
        // 0x540ea0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x540e9c) {
            ctx->pc = 0x540EFCu;
            goto label_540efc;
        }
    }
    ctx->pc = 0x540EA4u;
    // 0x540ea4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x540EA4u;
    {
        const bool branch_taken_0x540ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x540EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540EA4u;
        // 0x540ea8: 0x3c025257  lui         $v0, 0x5257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540ea4) {
            ctx->pc = 0x540ED0u;
            goto label_540ed0;
        }
    }
    ctx->pc = 0x540EACu;
    // 0x540eac: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x540eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
    // 0x540eb0: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x540eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x540eb4: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x540EB4u;
    {
        const bool branch_taken_0x540eb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540EB4u;
        // 0x540eb8: 0x3c025250  lui         $v0, 0x5250 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21072 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540eb4) {
            ctx->pc = 0x540F44u;
            goto label_540f44;
        }
    }
    ctx->pc = 0x540EBCu;
    // 0x540ebc: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x540ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x540ec0: 0x10820038  beq         $a0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x540EC0u;
    {
        const bool branch_taken_0x540ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540EC0u;
        // 0x540ec4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540ec0) {
            ctx->pc = 0x540FA4u;
            goto label_540fa4;
        }
    }
    ctx->pc = 0x540EC8u;
    // 0x540ec8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x540EC8u;
    {
        const bool branch_taken_0x540ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540ec8) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540ED0u;
label_540ed0:
    // 0x540ed0: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x540ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x540ed4: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x540ED4u;
    {
        const bool branch_taken_0x540ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540ED4u;
        // 0x540ed8: 0x3c025452  lui         $v0, 0x5452 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21586 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540ed4) {
            ctx->pc = 0x540F08u;
            goto label_540f08;
        }
    }
    ctx->pc = 0x540EDCu;
    // 0x540edc: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x540edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x540ee0: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x540EE0u;
    {
        const bool branch_taken_0x540ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x540EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540EE0u;
        // 0x540ee4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540ee0) {
            ctx->pc = 0x540FBCu;
            goto label_540fbc;
        }
    }
    ctx->pc = 0x540EE8u;
    // 0x540ee8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x540EE8u;
    {
        const bool branch_taken_0x540ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x540ee8) {
            ctx->pc = 0x540FF4u;
            goto label_540ff4;
        }
    }
    ctx->pc = 0x540EF0u;
label_540ef0:
    // 0x540ef0: 0xa4a60004  sh          $a2, 0x4($a1)
    ctx->pc = 0x540ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x540ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x540EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540EF4u;
        // 0x540ef8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540EFCu;
label_540efc:
    // 0x540efc: 0xa4a60000  sh          $a2, 0x0($a1)
    ctx->pc = 0x540efcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f00: 0x3e00008  jr          $ra
    ctx->pc = 0x540F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F00u;
        // 0x540f04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F08u;
label_540f08:
    // 0x540f08: 0xa4a60008  sh          $a2, 0x8($a1)
    ctx->pc = 0x540f08u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 8), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x540F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F0Cu;
        // 0x540f10: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F14u;
label_540f14:
    // 0x540f14: 0xa4a60002  sh          $a2, 0x2($a1)
    ctx->pc = 0x540f14u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f18: 0x3e00008  jr          $ra
    ctx->pc = 0x540F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F18u;
        // 0x540f1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F20u;
label_540f20:
    // 0x540f20: 0xa4a60026  sh          $a2, 0x26($a1)
    ctx->pc = 0x540f20u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 38), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f24: 0x3e00008  jr          $ra
    ctx->pc = 0x540F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F24u;
        // 0x540f28: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F2Cu;
label_540f2c:
    // 0x540f2c: 0xa4a60006  sh          $a2, 0x6($a1)
    ctx->pc = 0x540f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f30: 0x3e00008  jr          $ra
    ctx->pc = 0x540F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F30u;
        // 0x540f34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F38u;
label_540f38:
    // 0x540f38: 0xa4a6000a  sh          $a2, 0xA($a1)
    ctx->pc = 0x540f38u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 10), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x540F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F3Cu;
        // 0x540f40: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F44u;
label_540f44:
    // 0x540f44: 0xa4a6000c  sh          $a2, 0xC($a1)
    ctx->pc = 0x540f44u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 12), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f48: 0x3e00008  jr          $ra
    ctx->pc = 0x540F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F48u;
        // 0x540f4c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F50u;
label_540f50:
    // 0x540f50: 0xa4a6001e  sh          $a2, 0x1E($a1)
    ctx->pc = 0x540f50u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 30), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f54: 0x3e00008  jr          $ra
    ctx->pc = 0x540F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F54u;
        // 0x540f58: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F5Cu;
label_540f5c:
    // 0x540f5c: 0xa4a60016  sh          $a2, 0x16($a1)
    ctx->pc = 0x540f5cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f60: 0x3e00008  jr          $ra
    ctx->pc = 0x540F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F60u;
        // 0x540f64: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F68u;
label_540f68:
    // 0x540f68: 0xa4a60018  sh          $a2, 0x18($a1)
    ctx->pc = 0x540f68u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x540F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F6Cu;
        // 0x540f70: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F74u;
label_540f74:
    // 0x540f74: 0xa4a6000e  sh          $a2, 0xE($a1)
    ctx->pc = 0x540f74u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f78: 0x3e00008  jr          $ra
    ctx->pc = 0x540F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F78u;
        // 0x540f7c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F80u;
label_540f80:
    // 0x540f80: 0xa4a60010  sh          $a2, 0x10($a1)
    ctx->pc = 0x540f80u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f84: 0x3e00008  jr          $ra
    ctx->pc = 0x540F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F84u;
        // 0x540f88: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F8Cu;
label_540f8c:
    // 0x540f8c: 0xa4a6001a  sh          $a2, 0x1A($a1)
    ctx->pc = 0x540f8cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 26), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f90: 0x3e00008  jr          $ra
    ctx->pc = 0x540F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F90u;
        // 0x540f94: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540F98u;
label_540f98:
    // 0x540f98: 0xa4a6001c  sh          $a2, 0x1C($a1)
    ctx->pc = 0x540f98u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x540f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x540F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540F9Cu;
        // 0x540fa0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FA4u;
label_540fa4:
    // 0x540fa4: 0xa4a60012  sh          $a2, 0x12($a1)
    ctx->pc = 0x540fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 18), (uint16_t)GPR_U32(ctx, 6));
    // 0x540fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x540FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540FA8u;
        // 0x540fac: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FB0u;
label_540fb0:
    // 0x540fb0: 0xa4a60014  sh          $a2, 0x14($a1)
    ctx->pc = 0x540fb0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x540fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x540FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540FB4u;
        // 0x540fb8: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FBCu;
label_540fbc:
    // 0x540fbc: 0xa4a60020  sh          $a2, 0x20($a1)
    ctx->pc = 0x540fbcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x540fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x540FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540FC0u;
        // 0x540fc4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FC8u;
label_540fc8:
    // 0x540fc8: 0xa4a60022  sh          $a2, 0x22($a1)
    ctx->pc = 0x540fc8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 34), (uint16_t)GPR_U32(ctx, 6));
    // 0x540fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x540FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540FCCu;
        // 0x540fd0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FD4u;
label_540fd4:
    // 0x540fd4: 0xa4a60024  sh          $a2, 0x24($a1)
    ctx->pc = 0x540fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 36), (uint16_t)GPR_U32(ctx, 6));
    // 0x540fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x540FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540FD8u;
        // 0x540fdc: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FE0u;
label_540fe0:
    // 0x540fe0: 0xa4a60028  sh          $a2, 0x28($a1)
    ctx->pc = 0x540fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x540fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x540FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540FE4u;
        // 0x540fe8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FECu;
label_540fec:
    // 0x540fec: 0xa4a6002c  sh          $a2, 0x2C($a1)
    ctx->pc = 0x540fecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 44), (uint16_t)GPR_U32(ctx, 6));
    // 0x540ff0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x540ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_540ff4:
    // 0x540ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x540FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x540FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540FFCu;
    // 0x540ffc: 0x0  nop
    ctx->pc = 0x540ffcu;
    // NOP
}
