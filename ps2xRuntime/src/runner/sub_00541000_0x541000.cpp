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

// Function: sub_00541000
// Address: 0x541000 - 0x541260
void sub_00541000_0x541000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00541000_0x541000");
#endif

    ctx->pc = 0x541000u;

    // 0x541000: 0x3c024b42  lui         $v0, 0x4B42
    ctx->pc = 0x541000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
    // 0x541004: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x541004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x541008: 0x10820080  beq         $a0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x541008u;
    {
        const bool branch_taken_0x541008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x54100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541008u;
        // 0x54100c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541008) {
            ctx->pc = 0x54120Cu;
            goto label_54120c;
        }
    }
    ctx->pc = 0x541010u;
    // 0x541010: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x541010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x541014: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x541014u;
    {
        const bool branch_taken_0x541014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x541018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541014u;
        // 0x541018: 0x3c025052  lui         $v0, 0x5052 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20562 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541014) {
            ctx->pc = 0x5410DCu;
            goto label_5410dc;
        }
    }
    ctx->pc = 0x54101Cu;
    // 0x54101c: 0x3c024450  lui         $v0, 0x4450
    ctx->pc = 0x54101cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17488 << 16));
    // 0x541020: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x541020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x541024: 0x1082005f  beq         $a0, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x541024u;
    {
        const bool branch_taken_0x541024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541024u;
        // 0x541028: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x541024) {
            ctx->pc = 0x5411A4u;
            goto label_5411a4;
        }
    }
    ctx->pc = 0x54102Cu;
    // 0x54102c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x54102Cu;
    {
        const bool branch_taken_0x54102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x541030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54102Cu;
        // 0x541030: 0x3c024947  lui         $v0, 0x4947 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54102c) {
            ctx->pc = 0x541084u;
            goto label_541084;
        }
    }
    ctx->pc = 0x541034u;
    // 0x541034: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x541034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
    // 0x541038: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x541038u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x54103c: 0x10820061  beq         $a0, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x54103Cu;
    {
        const bool branch_taken_0x54103c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54103Cu;
        // 0x541040: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54103c) {
            ctx->pc = 0x5411C4u;
            goto label_5411c4;
        }
    }
    ctx->pc = 0x541044u;
    // 0x541044: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x541044u;
    {
        const bool branch_taken_0x541044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x541048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541044u;
        // 0x541048: 0x3c024341  lui         $v0, 0x4341 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541044) {
            ctx->pc = 0x541064u;
            goto label_541064;
        }
    }
    ctx->pc = 0x54104Cu;
    // 0x54104c: 0x3c024148  lui         $v0, 0x4148
    ctx->pc = 0x54104cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16712 << 16));
    // 0x541050: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x541050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x541054: 0x1082006b  beq         $a0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x541054u;
    {
        const bool branch_taken_0x541054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541054u;
        // 0x541058: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541054) {
            ctx->pc = 0x541204u;
            goto label_541204;
        }
    }
    ctx->pc = 0x54105Cu;
    // 0x54105c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x54105Cu;
    {
        const bool branch_taken_0x54105c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54105c) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x541064u;
label_541064:
    // 0x541064: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x541064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x541068: 0x1082006e  beq         $a0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x541068u;
    {
        const bool branch_taken_0x541068 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x54106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541068u;
        // 0x54106c: 0x3c024343  lui         $v0, 0x4343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17219 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541068) {
            ctx->pc = 0x541224u;
            goto label_541224;
        }
    }
    ctx->pc = 0x541070u;
    // 0x541070: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x541070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x541074: 0x10820055  beq         $a0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x541074u;
    {
        const bool branch_taken_0x541074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541074u;
        // 0x541078: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541074) {
            ctx->pc = 0x5411CCu;
            goto label_5411cc;
        }
    }
    ctx->pc = 0x54107Cu;
    // 0x54107c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x54107Cu;
    {
        const bool branch_taken_0x54107c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54107c) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x541084u;
label_541084:
    // 0x541084: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x541084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x541088: 0x1082004c  beq         $a0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x541088u;
    {
        const bool branch_taken_0x541088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x54108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541088u;
        // 0x54108c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x541088) {
            ctx->pc = 0x5411BCu;
            goto label_5411bc;
        }
    }
    ctx->pc = 0x541090u;
    // 0x541090: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x541090u;
    {
        const bool branch_taken_0x541090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x541094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541090u;
        // 0x541094: 0x3c024a4e  lui         $v0, 0x4A4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19022 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541090) {
            ctx->pc = 0x5410BCu;
            goto label_5410bc;
        }
    }
    ctx->pc = 0x541098u;
    // 0x541098: 0x3c024847  lui         $v0, 0x4847
    ctx->pc = 0x541098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18503 << 16));
    // 0x54109c: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x54109cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x5410a0: 0x10820068  beq         $a0, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x5410A0u;
    {
        const bool branch_taken_0x5410a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5410A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5410A0u;
        // 0x5410a4: 0x3c024854  lui         $v0, 0x4854 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18516 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5410a0) {
            ctx->pc = 0x541244u;
            goto label_541244;
        }
    }
    ctx->pc = 0x5410A8u;
    // 0x5410a8: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x5410a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x5410ac: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5410ACu;
    {
        const bool branch_taken_0x5410ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5410B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5410ACu;
        // 0x5410b0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5410ac) {
            ctx->pc = 0x5411D4u;
            goto label_5411d4;
        }
    }
    ctx->pc = 0x5410B4u;
    // 0x5410b4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x5410B4u;
    {
        const bool branch_taken_0x5410b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5410b4) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x5410BCu;
label_5410bc:
    // 0x5410bc: 0x34424950  ori         $v0, $v0, 0x4950
    ctx->pc = 0x5410bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18768);
    // 0x5410c0: 0x1082005e  beq         $a0, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5410C0u;
    {
        const bool branch_taken_0x5410c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5410C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5410C0u;
        // 0x5410c4: 0x3c024b41  lui         $v0, 0x4B41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5410c0) {
            ctx->pc = 0x54123Cu;
            goto label_54123c;
        }
    }
    ctx->pc = 0x5410C8u;
    // 0x5410c8: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x5410c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x5410cc: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5410CCu;
    {
        const bool branch_taken_0x5410cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5410D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5410CCu;
        // 0x5410d0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5410cc) {
            ctx->pc = 0x5411F4u;
            goto label_5411f4;
        }
    }
    ctx->pc = 0x5410D4u;
    // 0x5410d4: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x5410D4u;
    {
        const bool branch_taken_0x5410d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5410d4) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x5410DCu;
label_5410dc:
    // 0x5410dc: 0x34425950  ori         $v0, $v0, 0x5950
    ctx->pc = 0x5410dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22864);
    // 0x5410e0: 0x1082005a  beq         $a0, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x5410E0u;
    {
        const bool branch_taken_0x5410e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5410E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5410E0u;
        // 0x5410e4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5410e0) {
            ctx->pc = 0x54124Cu;
            goto label_54124c;
        }
    }
    ctx->pc = 0x5410E8u;
    // 0x5410e8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5410E8u;
    {
        const bool branch_taken_0x5410e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5410ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5410E8u;
        // 0x5410ec: 0x3c025254  lui         $v0, 0x5254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21076 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5410e8) {
            ctx->pc = 0x54114Cu;
            goto label_54114c;
        }
    }
    ctx->pc = 0x5410F0u;
    // 0x5410f0: 0x3c025048  lui         $v0, 0x5048
    ctx->pc = 0x5410f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20552 << 16));
    // 0x5410f4: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x5410f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x5410f8: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5410F8u;
    {
        const bool branch_taken_0x5410f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5410FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5410F8u;
        // 0x5410fc: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5410f8) {
            ctx->pc = 0x5411FCu;
            goto label_5411fc;
        }
    }
    ctx->pc = 0x541100u;
    // 0x541100: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x541100u;
    {
        const bool branch_taken_0x541100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x541104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541100u;
        // 0x541104: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541100) {
            ctx->pc = 0x54112Cu;
            goto label_54112c;
        }
    }
    ctx->pc = 0x541108u;
    // 0x541108: 0x3c024b42  lui         $v0, 0x4B42
    ctx->pc = 0x541108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
    // 0x54110c: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x54110cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x541110: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x541110u;
    {
        const bool branch_taken_0x541110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541110u;
        // 0x541114: 0x3c024b54  lui         $v0, 0x4B54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19284 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541110) {
            ctx->pc = 0x541214u;
            goto label_541214;
        }
    }
    ctx->pc = 0x541118u;
    // 0x541118: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x541118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x54111c: 0x10820033  beq         $a0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x54111Cu;
    {
        const bool branch_taken_0x54111c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54111Cu;
        // 0x541120: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54111c) {
            ctx->pc = 0x5411ECu;
            goto label_5411ec;
        }
    }
    ctx->pc = 0x541124u;
    // 0x541124: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x541124u;
    {
        const bool branch_taken_0x541124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x541124) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x54112Cu;
label_54112c:
    // 0x54112c: 0x34424950  ori         $v0, $v0, 0x4950
    ctx->pc = 0x54112cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18768);
    // 0x541130: 0x10820040  beq         $a0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x541130u;
    {
        const bool branch_taken_0x541130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541130u;
        // 0x541134: 0x3c02504d  lui         $v0, 0x504D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541130) {
            ctx->pc = 0x541234u;
            goto label_541234;
        }
    }
    ctx->pc = 0x541138u;
    // 0x541138: 0x34424a50  ori         $v0, $v0, 0x4A50
    ctx->pc = 0x541138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19024);
    // 0x54113c: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x54113Cu;
    {
        const bool branch_taken_0x54113c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54113Cu;
        // 0x541140: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54113c) {
            ctx->pc = 0x5411E4u;
            goto label_5411e4;
        }
    }
    ctx->pc = 0x541144u;
    // 0x541144: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x541144u;
    {
        const bool branch_taken_0x541144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x541144) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x54114Cu;
label_54114c:
    // 0x54114c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x54114cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x541150: 0x10820016  beq         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x541150u;
    {
        const bool branch_taken_0x541150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541150u;
        // 0x541154: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x541150) {
            ctx->pc = 0x5411ACu;
            goto label_5411ac;
        }
    }
    ctx->pc = 0x541158u;
    // 0x541158: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x541158u;
    {
        const bool branch_taken_0x541158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541158u;
        // 0x54115c: 0x3c025257  lui         $v0, 0x5257 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21079 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541158) {
            ctx->pc = 0x541184u;
            goto label_541184;
        }
    }
    ctx->pc = 0x541160u;
    // 0x541160: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x541160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
    // 0x541164: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x541164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x541168: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x541168u;
    {
        const bool branch_taken_0x541168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x54116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541168u;
        // 0x54116c: 0x3c025250  lui         $v0, 0x5250 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21072 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541168) {
            ctx->pc = 0x5411DCu;
            goto label_5411dc;
        }
    }
    ctx->pc = 0x541170u;
    // 0x541170: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x541170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x541174: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x541174u;
    {
        const bool branch_taken_0x541174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541174u;
        // 0x541178: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541174) {
            ctx->pc = 0x54121Cu;
            goto label_54121c;
        }
    }
    ctx->pc = 0x54117Cu;
    // 0x54117c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x54117Cu;
    {
        const bool branch_taken_0x54117c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54117c) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x541184u;
label_541184:
    // 0x541184: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x541184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x541188: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x541188u;
    {
        const bool branch_taken_0x541188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x54118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541188u;
        // 0x54118c: 0x3c025452  lui         $v0, 0x5452 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21586 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541188) {
            ctx->pc = 0x5411B4u;
            goto label_5411b4;
        }
    }
    ctx->pc = 0x541190u;
    // 0x541190: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x541190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x541194: 0x10820025  beq         $a0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x541194u;
    {
        const bool branch_taken_0x541194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x541198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541194u;
        // 0x541198: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541194) {
            ctx->pc = 0x54122Cu;
            goto label_54122c;
        }
    }
    ctx->pc = 0x54119Cu;
    // 0x54119c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x54119Cu;
    {
        const bool branch_taken_0x54119c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x54119c) {
            ctx->pc = 0x541254u;
            goto label_541254;
        }
    }
    ctx->pc = 0x5411A4u;
label_5411a4:
    // 0x5411a4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5411A4u;
    {
        const bool branch_taken_0x5411a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411A4u;
        // 0x5411a8: 0x84a30004  lh          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411a4) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411ACu;
label_5411ac:
    // 0x5411ac: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5411ACu;
    {
        const bool branch_taken_0x5411ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411ACu;
        // 0x5411b0: 0x84a30000  lh          $v1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411ac) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411B4u;
label_5411b4:
    // 0x5411b4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5411B4u;
    {
        const bool branch_taken_0x5411b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411B4u;
        // 0x5411b8: 0x84a30008  lh          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411b4) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411BCu;
label_5411bc:
    // 0x5411bc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5411BCu;
    {
        const bool branch_taken_0x5411bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411BCu;
        // 0x5411c0: 0x84a30002  lh          $v1, 0x2($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411bc) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411C4u;
label_5411c4:
    // 0x5411c4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5411C4u;
    {
        const bool branch_taken_0x5411c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411C4u;
        // 0x5411c8: 0x84a30026  lh          $v1, 0x26($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411c4) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411CCu;
label_5411cc:
    // 0x5411cc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5411CCu;
    {
        const bool branch_taken_0x5411cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411CCu;
        // 0x5411d0: 0x84a30006  lh          $v1, 0x6($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411cc) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411D4u;
label_5411d4:
    // 0x5411d4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5411D4u;
    {
        const bool branch_taken_0x5411d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411D4u;
        // 0x5411d8: 0x84a3000a  lh          $v1, 0xA($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411d4) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411DCu;
label_5411dc:
    // 0x5411dc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5411DCu;
    {
        const bool branch_taken_0x5411dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411DCu;
        // 0x5411e0: 0x84a3000c  lh          $v1, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411dc) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411E4u;
label_5411e4:
    // 0x5411e4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5411E4u;
    {
        const bool branch_taken_0x5411e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411E4u;
        // 0x5411e8: 0x84a3001e  lh          $v1, 0x1E($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411e4) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411ECu;
label_5411ec:
    // 0x5411ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5411ECu;
    {
        const bool branch_taken_0x5411ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411ECu;
        // 0x5411f0: 0x84a30016  lh          $v1, 0x16($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411ec) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411F4u;
label_5411f4:
    // 0x5411f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5411F4u;
    {
        const bool branch_taken_0x5411f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5411F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411F4u;
        // 0x5411f8: 0x84a30018  lh          $v1, 0x18($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411f4) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x5411FCu;
label_5411fc:
    // 0x5411fc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5411FCu;
    {
        const bool branch_taken_0x5411fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5411FCu;
        // 0x541200: 0x84a3000e  lh          $v1, 0xE($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5411fc) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x541204u;
label_541204:
    // 0x541204: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x541204u;
    {
        const bool branch_taken_0x541204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541204u;
        // 0x541208: 0x84a30010  lh          $v1, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541204) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x54120Cu;
label_54120c:
    // 0x54120c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x54120Cu;
    {
        const bool branch_taken_0x54120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54120Cu;
        // 0x541210: 0x84a3001a  lh          $v1, 0x1A($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 26)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54120c) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x541214u;
label_541214:
    // 0x541214: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x541214u;
    {
        const bool branch_taken_0x541214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541214u;
        // 0x541218: 0x84a3001c  lh          $v1, 0x1C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541214) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x54121Cu;
label_54121c:
    // 0x54121c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x54121Cu;
    {
        const bool branch_taken_0x54121c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54121Cu;
        // 0x541220: 0x84a30012  lh          $v1, 0x12($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54121c) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x541224u;
label_541224:
    // 0x541224: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x541224u;
    {
        const bool branch_taken_0x541224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541224u;
        // 0x541228: 0x84a30014  lh          $v1, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541224) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x54122Cu;
label_54122c:
    // 0x54122c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x54122Cu;
    {
        const bool branch_taken_0x54122c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54122Cu;
        // 0x541230: 0x84a30020  lh          $v1, 0x20($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54122c) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x541234u;
label_541234:
    // 0x541234: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x541234u;
    {
        const bool branch_taken_0x541234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541234u;
        // 0x541238: 0x84a30022  lh          $v1, 0x22($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541234) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x54123Cu;
label_54123c:
    // 0x54123c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x54123Cu;
    {
        const bool branch_taken_0x54123c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54123Cu;
        // 0x541240: 0x84a30024  lh          $v1, 0x24($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54123c) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x541244u;
label_541244:
    // 0x541244: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x541244u;
    {
        const bool branch_taken_0x541244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541244u;
        // 0x541248: 0x84a30028  lh          $v1, 0x28($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541244) {
            ctx->pc = 0x541250u;
            goto label_541250;
        }
    }
    ctx->pc = 0x54124Cu;
label_54124c:
    // 0x54124c: 0x84a3002c  lh          $v1, 0x2C($a1)
    ctx->pc = 0x54124cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
label_541250:
    // 0x541250: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x541250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_541254:
    // 0x541254: 0x3e00008  jr          $ra
    ctx->pc = 0x541254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54125Cu;
    // 0x54125c: 0x0  nop
    ctx->pc = 0x54125cu;
    // NOP
}
