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

// Function: sub_00695BD8
// Address: 0x695bd8 - 0x6967f8
void sub_00695BD8_0x695bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00695BD8_0x695bd8");
#endif

    switch (ctx->pc) {
        case 0x695f38u: goto label_695f38;
        case 0x695f48u: goto label_695f48;
        case 0x695f60u: goto label_695f60;
        case 0x695f74u: goto label_695f74;
        case 0x695f90u: goto label_695f90;
        case 0x695fc4u: goto label_695fc4;
        case 0x696000u: goto label_696000;
        case 0x696014u: goto label_696014;
        case 0x696030u: goto label_696030;
        case 0x696064u: goto label_696064;
        case 0x6960a0u: goto label_6960a0;
        case 0x6960ccu: goto label_6960cc;
        case 0x6960e8u: goto label_6960e8;
        case 0x696128u: goto label_696128;
        case 0x696138u: goto label_696138;
        case 0x696178u: goto label_696178;
        case 0x6961a8u: goto label_6961a8;
        case 0x6961c0u: goto label_6961c0;
        case 0x6961c8u: goto label_6961c8;
        case 0x6961d8u: goto label_6961d8;
        case 0x6961ecu: goto label_6961ec;
        case 0x6961fcu: goto label_6961fc;
        case 0x696204u: goto label_696204;
        case 0x696218u: goto label_696218;
        case 0x696234u: goto label_696234;
        case 0x696248u: goto label_696248;
        case 0x696258u: goto label_696258;
        case 0x69626cu: goto label_69626c;
        case 0x696274u: goto label_696274;
        case 0x696288u: goto label_696288;
        case 0x696290u: goto label_696290;
        case 0x6962a4u: goto label_6962a4;
        case 0x6962c4u: goto label_6962c4;
        case 0x6962d8u: goto label_6962d8;
        case 0x6962e8u: goto label_6962e8;
        case 0x6962fcu: goto label_6962fc;
        case 0x696304u: goto label_696304;
        case 0x69631cu: goto label_69631c;
        case 0x69632cu: goto label_69632c;
        case 0x69633cu: goto label_69633c;
        case 0x696354u: goto label_696354;
        case 0x69636cu: goto label_69636c;
        case 0x69637cu: goto label_69637c;
        case 0x69638cu: goto label_69638c;
        case 0x6963c8u: goto label_6963c8;
        case 0x6963d4u: goto label_6963d4;
        case 0x6963f4u: goto label_6963f4;
        case 0x696408u: goto label_696408;
        case 0x696424u: goto label_696424;
        case 0x69643cu: goto label_69643c;
        case 0x69644cu: goto label_69644c;
        case 0x696458u: goto label_696458;
        case 0x696478u: goto label_696478;
        case 0x69648cu: goto label_69648c;
        case 0x6964a8u: goto label_6964a8;
        case 0x6964c0u: goto label_6964c0;
        case 0x6964d8u: goto label_6964d8;
        case 0x6964e8u: goto label_6964e8;
        case 0x6964fcu: goto label_6964fc;
        case 0x69650cu: goto label_69650c;
        case 0x69651cu: goto label_69651c;
        case 0x69652cu: goto label_69652c;
        case 0x696540u: goto label_696540;
        case 0x696550u: goto label_696550;
        case 0x696560u: goto label_696560;
        case 0x696570u: goto label_696570;
        case 0x696584u: goto label_696584;
        case 0x6965a8u: goto label_6965a8;
        case 0x6965c0u: goto label_6965c0;
        case 0x6965c8u: goto label_6965c8;
        case 0x6965e0u: goto label_6965e0;
        case 0x6965f8u: goto label_6965f8;
        case 0x69660cu: goto label_69660c;
        case 0x696614u: goto label_696614;
        case 0x696628u: goto label_696628;
        case 0x696630u: goto label_696630;
        case 0x696640u: goto label_696640;
        case 0x696654u: goto label_696654;
        case 0x696664u: goto label_696664;
        case 0x696678u: goto label_696678;
        case 0x6966a0u: goto label_6966a0;
        case 0x6966b0u: goto label_6966b0;
        case 0x6966c8u: goto label_6966c8;
        case 0x6966d8u: goto label_6966d8;
        case 0x6966f4u: goto label_6966f4;
        case 0x696708u: goto label_696708;
        case 0x696728u: goto label_696728;
        case 0x696774u: goto label_696774;
        case 0x696798u: goto label_696798;
        case 0x6967acu: goto label_6967ac;
        case 0x6967ccu: goto label_6967cc;
        default: break;
    }

    ctx->pc = 0x695bd8u;

    // 0x695bd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x695bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x695bdc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695be0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x695be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x695be4: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x695be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x695be8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x695be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x695bec: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x695becu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695bf0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x695bf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x695bf4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x695bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695bf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x695bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x695bfc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x695bfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695c00: 0x108202a9  beq         $a0, $v0, . + 4 + (0x2A9 << 2)
    ctx->pc = 0x695C00u;
    {
        const bool branch_taken_0x695c00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C00u;
        // 0x695c04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c00) {
            ctx->pc = 0x6966A8u;
            goto label_6966a8;
        }
    }
    ctx->pc = 0x695C08u;
    // 0x695c08: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x695c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x695c0c: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x695C0Cu;
    {
        const bool branch_taken_0x695c0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695c0c) {
            ctx->pc = 0x695D98u;
            goto label_695d98;
        }
    }
    ctx->pc = 0x695C14u;
    // 0x695c14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695c18: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x695c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x695c1c: 0x1082015c  beq         $a0, $v0, . + 4 + (0x15C << 2)
    ctx->pc = 0x695C1Cu;
    {
        const bool branch_taken_0x695c1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C1Cu;
        // 0x695c20: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c1c) {
            ctx->pc = 0x696190u;
            goto label_696190;
        }
    }
    ctx->pc = 0x695C24u;
    // 0x695c24: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x695C24u;
    {
        const bool branch_taken_0x695c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x695C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C24u;
        // 0x695c28: 0x2402024c  addiu       $v0, $zero, 0x24C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 588));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c24) {
            ctx->pc = 0x695CD8u;
            goto label_695cd8;
        }
    }
    ctx->pc = 0x695C2Cu;
    // 0x695c2c: 0x108202c0  beq         $a0, $v0, . + 4 + (0x2C0 << 2)
    ctx->pc = 0x695C2Cu;
    {
        const bool branch_taken_0x695c2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C2Cu;
        // 0x695c30: 0x2c82024d  sltiu       $v0, $a0, 0x24D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)589) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c2c) {
            ctx->pc = 0x696730u;
            goto label_696730;
        }
    }
    ctx->pc = 0x695C34u;
    // 0x695c34: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x695C34u;
    {
        const bool branch_taken_0x695c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C34u;
        // 0x695c38: 0x2c820072  sltiu       $v0, $a0, 0x72 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)114) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c34) {
            ctx->pc = 0x695C70u;
            goto label_695c70;
        }
    }
    ctx->pc = 0x695C3Cu;
    // 0x695c3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x695C3Cu;
    {
        const bool branch_taken_0x695c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C3Cu;
        // 0x695c40: 0x2c820070  sltiu       $v0, $a0, 0x70 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)112) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c3c) {
            ctx->pc = 0x695C5Cu;
            goto label_695c5c;
        }
    }
    ctx->pc = 0x695C44u;
    // 0x695c44: 0x104002e3  beqz        $v0, . + 4 + (0x2E3 << 2)
    ctx->pc = 0x695C44u;
    {
        const bool branch_taken_0x695c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x695C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C44u;
        // 0x695c48: 0x24020052  addiu       $v0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c44) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695C4Cu;
    // 0x695c4c: 0x508202b0  beql        $a0, $v0, . + 4 + (0x2B0 << 2)
    ctx->pc = 0x695C4Cu;
    {
        const bool branch_taken_0x695c4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695c4c) {
            ctx->pc = 0x695C50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695C4Cu;
            // 0x695c50: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x696710u;
            goto label_696710;
        }
    }
    ctx->pc = 0x695C54u;
    // 0x695c54: 0x100002df  b           . + 4 + (0x2DF << 2)
    ctx->pc = 0x695C54u;
    {
        const bool branch_taken_0x695c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C54u;
        // 0x695c58: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c54) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695C5Cu;
label_695c5c:
    // 0x695c5c: 0x240200de  addiu       $v0, $zero, 0xDE
    ctx->pc = 0x695c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
    // 0x695c60: 0x508202a6  beql        $a0, $v0, . + 4 + (0x2A6 << 2)
    ctx->pc = 0x695C60u;
    {
        const bool branch_taken_0x695c60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695c60) {
            ctx->pc = 0x695C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695C60u;
            // 0x695c64: 0x82260008  lb          $a2, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6966FCu;
            goto label_6966fc;
        }
    }
    ctx->pc = 0x695C68u;
    // 0x695c68: 0x100002da  b           . + 4 + (0x2DA << 2)
    ctx->pc = 0x695C68u;
    {
        const bool branch_taken_0x695c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C68u;
        // 0x695c6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c68) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695C70u;
label_695c70:
    // 0x695c70: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695c74: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x695c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x695c78: 0x10820141  beq         $a0, $v0, . + 4 + (0x141 << 2)
    ctx->pc = 0x695C78u;
    {
        const bool branch_taken_0x695c78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695C78u;
        // 0x695c7c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695c78) {
            ctx->pc = 0x696180u;
            goto label_696180;
        }
    }
    ctx->pc = 0x695C80u;
    // 0x695c80: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x695C80u;
    {
        const bool branch_taken_0x695c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695c80) {
            ctx->pc = 0x695CB0u;
            goto label_695cb0;
        }
    }
    ctx->pc = 0x695C88u;
    // 0x695c88: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695c8c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x695c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x695c90: 0x508200af  beql        $a0, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x695C90u;
    {
        const bool branch_taken_0x695c90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695c90) {
            ctx->pc = 0x695C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695C90u;
            // 0x695c94: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x695F50u;
            goto label_695f50;
        }
    }
    ctx->pc = 0x695C98u;
    // 0x695c98: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695c9c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x695c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x695ca0: 0x508200fb  beql        $a0, $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x695CA0u;
    {
        const bool branch_taken_0x695ca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695ca0) {
            ctx->pc = 0x695CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695CA0u;
            // 0x695ca4: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x696090u;
            goto label_696090;
        }
    }
    ctx->pc = 0x695CA8u;
    // 0x695ca8: 0x100002ca  b           . + 4 + (0x2CA << 2)
    ctx->pc = 0x695CA8u;
    {
        const bool branch_taken_0x695ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695CA8u;
        // 0x695cac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695ca8) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695CB0u;
label_695cb0:
    // 0x695cb0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695cb4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x695cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x695cb8: 0x508200cd  beql        $a0, $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x695CB8u;
    {
        const bool branch_taken_0x695cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695cb8) {
            ctx->pc = 0x695CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695CB8u;
            // 0x695cbc: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x695FF0u;
            goto label_695ff0;
        }
    }
    ctx->pc = 0x695CC0u;
    // 0x695cc0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695cc4: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x695cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x695cc8: 0x508200fc  beql        $a0, $v0, . + 4 + (0xFC << 2)
    ctx->pc = 0x695CC8u;
    {
        const bool branch_taken_0x695cc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695cc8) {
            ctx->pc = 0x695CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695CC8u;
            // 0x695ccc: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6960BCu;
            goto label_6960bc;
        }
    }
    ctx->pc = 0x695CD0u;
    // 0x695cd0: 0x100002c0  b           . + 4 + (0x2C0 << 2)
    ctx->pc = 0x695CD0u;
    {
        const bool branch_taken_0x695cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695CD0u;
        // 0x695cd4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695cd0) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695CD8u;
label_695cd8:
    // 0x695cd8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695cdc: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x695cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x695ce0: 0x10820194  beq         $a0, $v0, . + 4 + (0x194 << 2)
    ctx->pc = 0x695CE0u;
    {
        const bool branch_taken_0x695ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695CE0u;
        // 0x695ce4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695ce0) {
            ctx->pc = 0x696334u;
            goto label_696334;
        }
    }
    ctx->pc = 0x695CE8u;
    // 0x695ce8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x695CE8u;
    {
        const bool branch_taken_0x695ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695ce8) {
            ctx->pc = 0x695D30u;
            goto label_695d30;
        }
    }
    ctx->pc = 0x695CF0u;
    // 0x695cf0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695cf4: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x695cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x695cf8: 0x10820186  beq         $a0, $v0, . + 4 + (0x186 << 2)
    ctx->pc = 0x695CF8u;
    {
        const bool branch_taken_0x695cf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695CF8u;
        // 0x695cfc: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695cf8) {
            ctx->pc = 0x696314u;
            goto label_696314;
        }
    }
    ctx->pc = 0x695D00u;
    // 0x695d00: 0x14400127  bnez        $v0, . + 4 + (0x127 << 2)
    ctx->pc = 0x695D00u;
    {
        const bool branch_taken_0x695d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695d00) {
            ctx->pc = 0x6961A0u;
            goto label_6961a0;
        }
    }
    ctx->pc = 0x695D08u;
    // 0x695d08: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d0c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x695d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x695d10: 0x10820184  beq         $a0, $v0, . + 4 + (0x184 << 2)
    ctx->pc = 0x695D10u;
    {
        const bool branch_taken_0x695d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695d10) {
            ctx->pc = 0x696324u;
            goto label_696324;
        }
    }
    ctx->pc = 0x695D18u;
    // 0x695d18: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d1c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x695d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x695d20: 0x108201ef  beq         $a0, $v0, . + 4 + (0x1EF << 2)
    ctx->pc = 0x695D20u;
    {
        const bool branch_taken_0x695d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695d20) {
            ctx->pc = 0x6964E0u;
            goto label_6964e0;
        }
    }
    ctx->pc = 0x695D28u;
    // 0x695d28: 0x100002aa  b           . + 4 + (0x2AA << 2)
    ctx->pc = 0x695D28u;
    {
        const bool branch_taken_0x695d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695D28u;
        // 0x695d2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695d28) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695D30u;
label_695d30:
    // 0x695d30: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d34: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x695d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x695d38: 0x1082018e  beq         $a0, $v0, . + 4 + (0x18E << 2)
    ctx->pc = 0x695D38u;
    {
        const bool branch_taken_0x695d38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695D38u;
        // 0x695d3c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695d38) {
            ctx->pc = 0x696374u;
            goto label_696374;
        }
    }
    ctx->pc = 0x695D40u;
    // 0x695d40: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x695D40u;
    {
        const bool branch_taken_0x695d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695d40) {
            ctx->pc = 0x695D70u;
            goto label_695d70;
        }
    }
    ctx->pc = 0x695D48u;
    // 0x695d48: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d4c: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x695d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x695d50: 0x5082017c  beql        $a0, $v0, . + 4 + (0x17C << 2)
    ctx->pc = 0x695D50u;
    {
        const bool branch_taken_0x695d50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695d50) {
            ctx->pc = 0x695D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695D50u;
            // 0x695d54: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x696344u;
            goto label_696344;
        }
    }
    ctx->pc = 0x695D58u;
    // 0x695d58: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d5c: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x695d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x695d60: 0x5082017e  beql        $a0, $v0, . + 4 + (0x17E << 2)
    ctx->pc = 0x695D60u;
    {
        const bool branch_taken_0x695d60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695d60) {
            ctx->pc = 0x695D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695D60u;
            // 0x695d64: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69635Cu;
            goto label_69635c;
        }
    }
    ctx->pc = 0x695D68u;
    // 0x695d68: 0x1000029a  b           . + 4 + (0x29A << 2)
    ctx->pc = 0x695D68u;
    {
        const bool branch_taken_0x695d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695D68u;
        // 0x695d6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695d68) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695D70u;
label_695d70:
    // 0x695d70: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d74: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x695d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x695d78: 0x108201ea  beq         $a0, $v0, . + 4 + (0x1EA << 2)
    ctx->pc = 0x695D78u;
    {
        const bool branch_taken_0x695d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695d78) {
            ctx->pc = 0x696524u;
            goto label_696524;
        }
    }
    ctx->pc = 0x695D80u;
    // 0x695d80: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d84: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x695d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x695d88: 0x1082023d  beq         $a0, $v0, . + 4 + (0x23D << 2)
    ctx->pc = 0x695D88u;
    {
        const bool branch_taken_0x695d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695D88u;
        // 0x695d8c: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695d88) {
            ctx->pc = 0x696680u;
            goto label_696680;
        }
    }
    ctx->pc = 0x695D90u;
    // 0x695d90: 0x10000290  b           . + 4 + (0x290 << 2)
    ctx->pc = 0x695D90u;
    {
        const bool branch_taken_0x695d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695D90u;
        // 0x695d94: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695d90) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695D98u;
label_695d98:
    // 0x695d98: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695d98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695d9c: 0x3442001c  ori         $v0, $v0, 0x1C
    ctx->pc = 0x695d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x695da0: 0x108201e4  beq         $a0, $v0, . + 4 + (0x1E4 << 2)
    ctx->pc = 0x695DA0u;
    {
        const bool branch_taken_0x695da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695DA0u;
        // 0x695da4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695da0) {
            ctx->pc = 0x696534u;
            goto label_696534;
        }
    }
    ctx->pc = 0x695DA8u;
    // 0x695da8: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x695DA8u;
    {
        const bool branch_taken_0x695da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695da8) {
            ctx->pc = 0x695E70u;
            goto label_695e70;
        }
    }
    ctx->pc = 0x695DB0u;
    // 0x695db0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695db4: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x695db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x695db8: 0x10820275  beq         $a0, $v0, . + 4 + (0x275 << 2)
    ctx->pc = 0x695DB8u;
    {
        const bool branch_taken_0x695db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695DB8u;
        // 0x695dbc: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695db8) {
            ctx->pc = 0x696790u;
            goto label_696790;
        }
    }
    ctx->pc = 0x695DC0u;
    // 0x695dc0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x695DC0u;
    {
        const bool branch_taken_0x695dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695dc0) {
            ctx->pc = 0x695E08u;
            goto label_695e08;
        }
    }
    ctx->pc = 0x695DC8u;
    // 0x695dc8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695dcc: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x695dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x695dd0: 0x10820175  beq         $a0, $v0, . + 4 + (0x175 << 2)
    ctx->pc = 0x695DD0u;
    {
        const bool branch_taken_0x695dd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695DD0u;
        // 0x695dd4: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695dd0) {
            ctx->pc = 0x6963A8u;
            goto label_6963a8;
        }
    }
    ctx->pc = 0x695DD8u;
    // 0x695dd8: 0x14400268  bnez        $v0, . + 4 + (0x268 << 2)
    ctx->pc = 0x695DD8u;
    {
        const bool branch_taken_0x695dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x695DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695DD8u;
        // 0x695ddc: 0x9382b150  lbu         $v0, -0x4EB0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695dd8) {
            ctx->pc = 0x69677Cu;
            goto label_69677c;
        }
    }
    ctx->pc = 0x695DE0u;
    // 0x695de0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695de4: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x695de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x695de8: 0x10820166  beq         $a0, $v0, . + 4 + (0x166 << 2)
    ctx->pc = 0x695DE8u;
    {
        const bool branch_taken_0x695de8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695de8) {
            ctx->pc = 0x696384u;
            goto label_696384;
        }
    }
    ctx->pc = 0x695DF0u;
    // 0x695df0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695df4: 0x34420015  ori         $v0, $v0, 0x15
    ctx->pc = 0x695df4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x695df8: 0x10820263  beq         $a0, $v0, . + 4 + (0x263 << 2)
    ctx->pc = 0x695DF8u;
    {
        const bool branch_taken_0x695df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695DF8u;
        // 0x695dfc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695df8) {
            ctx->pc = 0x696788u;
            goto label_696788;
        }
    }
    ctx->pc = 0x695E00u;
    // 0x695e00: 0x10000274  b           . + 4 + (0x274 << 2)
    ctx->pc = 0x695E00u;
    {
        const bool branch_taken_0x695e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695E00u;
        // 0x695e04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695e00) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695E08u;
label_695e08:
    // 0x695e08: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695e0c: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x695e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x695e10: 0x10820047  beq         $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x695E10u;
    {
        const bool branch_taken_0x695e10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695E10u;
        // 0x695e14: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695e10) {
            ctx->pc = 0x695F30u;
            goto label_695f30;
        }
    }
    ctx->pc = 0x695E18u;
    // 0x695e18: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x695E18u;
    {
        const bool branch_taken_0x695e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695e18) {
            ctx->pc = 0x695E48u;
            goto label_695e48;
        }
    }
    ctx->pc = 0x695E20u;
    // 0x695e20: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695e24: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x695e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x695e28: 0x108201b6  beq         $a0, $v0, . + 4 + (0x1B6 << 2)
    ctx->pc = 0x695E28u;
    {
        const bool branch_taken_0x695e28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695e28) {
            ctx->pc = 0x696504u;
            goto label_696504;
        }
    }
    ctx->pc = 0x695E30u;
    // 0x695e30: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695e34: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x695e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x695e38: 0x10820041  beq         $a0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x695E38u;
    {
        const bool branch_taken_0x695e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695e38) {
            ctx->pc = 0x695F40u;
            goto label_695f40;
        }
    }
    ctx->pc = 0x695E40u;
    // 0x695e40: 0x10000264  b           . + 4 + (0x264 << 2)
    ctx->pc = 0x695E40u;
    {
        const bool branch_taken_0x695e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695E40u;
        // 0x695e44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695e40) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695E48u;
label_695e48:
    // 0x695e48: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695e4c: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x695e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x695e50: 0x108201b0  beq         $a0, $v0, . + 4 + (0x1B0 << 2)
    ctx->pc = 0x695E50u;
    {
        const bool branch_taken_0x695e50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695e50) {
            ctx->pc = 0x696514u;
            goto label_696514;
        }
    }
    ctx->pc = 0x695E58u;
    // 0x695e58: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695e5c: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x695e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x695e60: 0x108201a4  beq         $a0, $v0, . + 4 + (0x1A4 << 2)
    ctx->pc = 0x695E60u;
    {
        const bool branch_taken_0x695e60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695e60) {
            ctx->pc = 0x6964F4u;
            goto label_6964f4;
        }
    }
    ctx->pc = 0x695E68u;
    // 0x695e68: 0x1000025a  b           . + 4 + (0x25A << 2)
    ctx->pc = 0x695E68u;
    {
        const bool branch_taken_0x695e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695E68u;
        // 0x695e6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695e68) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695E70u;
label_695e70:
    // 0x695e70: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695e74: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x695e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x695e78: 0x108201bf  beq         $a0, $v0, . + 4 + (0x1BF << 2)
    ctx->pc = 0x695E78u;
    {
        const bool branch_taken_0x695e78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695E78u;
        // 0x695e7c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695e78) {
            ctx->pc = 0x696578u;
            goto label_696578;
        }
    }
    ctx->pc = 0x695E80u;
    // 0x695e80: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x695E80u;
    {
        const bool branch_taken_0x695e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695e80) {
            ctx->pc = 0x695EC8u;
            goto label_695ec8;
        }
    }
    ctx->pc = 0x695E88u;
    // 0x695e88: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695e8c: 0x3442001e  ori         $v0, $v0, 0x1E
    ctx->pc = 0x695e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    // 0x695e90: 0x108201b1  beq         $a0, $v0, . + 4 + (0x1B1 << 2)
    ctx->pc = 0x695E90u;
    {
        const bool branch_taken_0x695e90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695E90u;
        // 0x695e94: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695e90) {
            ctx->pc = 0x696558u;
            goto label_696558;
        }
    }
    ctx->pc = 0x695E98u;
    // 0x695e98: 0x144001ab  bnez        $v0, . + 4 + (0x1AB << 2)
    ctx->pc = 0x695E98u;
    {
        const bool branch_taken_0x695e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695e98) {
            ctx->pc = 0x696548u;
            goto label_696548;
        }
    }
    ctx->pc = 0x695EA0u;
    // 0x695ea0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695ea4: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x695ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x695ea8: 0x50820205  beql        $a0, $v0, . + 4 + (0x205 << 2)
    ctx->pc = 0x695EA8u;
    {
        const bool branch_taken_0x695ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695ea8) {
            ctx->pc = 0x695EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x695EA8u;
            // 0x695eac: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6966C0u;
            goto label_6966c0;
        }
    }
    ctx->pc = 0x695EB0u;
    // 0x695eb0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695eb4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x695eb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x695eb8: 0x108201ab  beq         $a0, $v0, . + 4 + (0x1AB << 2)
    ctx->pc = 0x695EB8u;
    {
        const bool branch_taken_0x695eb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695eb8) {
            ctx->pc = 0x696568u;
            goto label_696568;
        }
    }
    ctx->pc = 0x695EC0u;
    // 0x695ec0: 0x10000244  b           . + 4 + (0x244 << 2)
    ctx->pc = 0x695EC0u;
    {
        const bool branch_taken_0x695ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695EC0u;
        // 0x695ec4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695ec0) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695EC8u;
label_695ec8:
    // 0x695ec8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695ecc: 0x34420024  ori         $v0, $v0, 0x24
    ctx->pc = 0x695eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36);
    // 0x695ed0: 0x1082023a  beq         $a0, $v0, . + 4 + (0x23A << 2)
    ctx->pc = 0x695ED0u;
    {
        const bool branch_taken_0x695ed0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695ED0u;
        // 0x695ed4: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x695ed0) {
            ctx->pc = 0x6967BCu;
            goto label_6967bc;
        }
    }
    ctx->pc = 0x695ED8u;
    // 0x695ed8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x695ED8u;
    {
        const bool branch_taken_0x695ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x695ed8) {
            ctx->pc = 0x695F08u;
            goto label_695f08;
        }
    }
    ctx->pc = 0x695EE0u;
    // 0x695ee0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695ee4: 0x34420022  ori         $v0, $v0, 0x22
    ctx->pc = 0x695ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x695ee8: 0x108201f9  beq         $a0, $v0, . + 4 + (0x1F9 << 2)
    ctx->pc = 0x695EE8u;
    {
        const bool branch_taken_0x695ee8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x695ee8) {
            ctx->pc = 0x6966D0u;
            goto label_6966d0;
        }
    }
    ctx->pc = 0x695EF0u;
    // 0x695ef0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695ef4: 0x34420023  ori         $v0, $v0, 0x23
    ctx->pc = 0x695ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x695ef8: 0x108201a4  beq         $a0, $v0, . + 4 + (0x1A4 << 2)
    ctx->pc = 0x695EF8u;
    {
        const bool branch_taken_0x695ef8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695EF8u;
        // 0x695efc: 0x3c120093  lui         $s2, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695ef8) {
            ctx->pc = 0x69658Cu;
            goto label_69658c;
        }
    }
    ctx->pc = 0x695F00u;
    // 0x695f00: 0x10000234  b           . + 4 + (0x234 << 2)
    ctx->pc = 0x695F00u;
    {
        const bool branch_taken_0x695f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695F00u;
        // 0x695f04: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695f00) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695F08u;
label_695f08:
    // 0x695f08: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695f0c: 0x34420030  ori         $v0, $v0, 0x30
    ctx->pc = 0x695f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x695f10: 0x10820123  beq         $a0, $v0, . + 4 + (0x123 << 2)
    ctx->pc = 0x695F10u;
    {
        const bool branch_taken_0x695f10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695F10u;
        // 0x695f14: 0x9382b151  lbu         $v0, -0x4EAF($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947153)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695f10) {
            ctx->pc = 0x6963A0u;
            goto label_6963a0;
        }
    }
    ctx->pc = 0x695F18u;
    // 0x695f18: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x695f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x695f1c: 0x34420031  ori         $v0, $v0, 0x31
    ctx->pc = 0x695f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49);
    // 0x695f20: 0x1082022d  beq         $a0, $v0, . + 4 + (0x22D << 2)
    ctx->pc = 0x695F20u;
    {
        const bool branch_taken_0x695f20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x695F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695F20u;
        // 0x695f24: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695f20) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x695F28u;
    // 0x695f28: 0x1000022a  b           . + 4 + (0x22A << 2)
    ctx->pc = 0x695F28u;
    {
        const bool branch_taken_0x695f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695F28u;
        // 0x695f2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695f28) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695F30u;
label_695f30:
    // 0x695f30: 0xc1a520e  jal         func_694838
    ctx->pc = 0x695F30u;
    SET_GPR_U32(ctx, 31, 0x695F38u);
    ctx->pc = 0x694838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694838u, 0x695F30u, 0x695F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695F38u;
label_695f38:
    // 0x695f38: 0x10000227  b           . + 4 + (0x227 << 2)
    ctx->pc = 0x695F38u;
    {
        const bool branch_taken_0x695f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695F38u;
        // 0x695f3c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695f38) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x695F40u;
label_695f40:
    // 0x695f40: 0xc157ea6  jal         func_55FA98
    ctx->pc = 0x695F40u;
    SET_GPR_U32(ctx, 31, 0x695F48u);
    ctx->pc = 0x695F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695F40u;
    // 0x695f44: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55FA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA98u, 0x695F40u, 0x695F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695F48u;
label_695f48:
    // 0x695f48: 0x10000222  b           . + 4 + (0x222 << 2)
    ctx->pc = 0x695F48u;
    {
        const bool branch_taken_0x695f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695F48u;
        // 0x695f4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695f48) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x695F50u;
label_695f50:
    // 0x695f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x695f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695f54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x695f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695f58: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x695F58u;
    SET_GPR_U32(ctx, 31, 0x695F60u);
    ctx->pc = 0x695F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695F58u;
    // 0x695f5c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x695F58u, 0x695F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695F60u;
label_695f60:
    // 0x695f60: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x695f60u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x695f64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x695f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695f68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x695f68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695f6c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x695F6Cu;
    SET_GPR_U32(ctx, 31, 0x695F74u);
    ctx->pc = 0x695F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695F6Cu;
    // 0x695f70: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x695F6Cu, 0x695F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695F74u;
label_695f74:
    // 0x695f74: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x695f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x695f78: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x695f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x695f7c: 0x90433120  lbu         $v1, 0x3120($v0)
    ctx->pc = 0x695f7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x933120u));
    // 0x695f80: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x695F80u;
    {
        const bool branch_taken_0x695f80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x695F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695F80u;
        // 0x695f84: 0x24503120  addiu       $s0, $v0, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x695f80) {
            ctx->pc = 0x695FBCu;
            goto label_695fbc;
        }
    }
    ctx->pc = 0x695F88u;
    // 0x695f88: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x695F88u;
    SET_GPR_U32(ctx, 31, 0x695F90u);
    ctx->pc = 0x695F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695F88u;
    // 0x695f8c: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x695F88u, 0x695F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695F90u;
label_695f90:
    // 0x695f90: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x695f90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x695f94: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x695f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x695f98: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x695f98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x695f9c: 0x240701c2  addiu       $a3, $zero, 0x1C2
    ctx->pc = 0x695f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x695fa0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x695fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x695fa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x695fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x695fa8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x695fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x695fac: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x695facu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x695fb0: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x695fb0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x695fb4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x695FB4u;
    {
        const bool branch_taken_0x695fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695FB4u;
        // 0x695fb8: 0x671818  mult        $v1, $v1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x695fb4) {
            ctx->pc = 0x696118u;
            goto label_696118;
        }
    }
    ctx->pc = 0x695FBCu;
label_695fbc:
    // 0x695fbc: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x695FBCu;
    SET_GPR_U32(ctx, 31, 0x695FC4u);
    ctx->pc = 0x695FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695FBCu;
    // 0x695fc0: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x695FBCu, 0x695FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x695FC4u;
label_695fc4:
    // 0x695fc4: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x695fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x695fc8: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x695fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x695fcc: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x695fccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x695fd0: 0x240701c2  addiu       $a3, $zero, 0x1C2
    ctx->pc = 0x695fd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x695fd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x695fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x695fd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x695fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695fdc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x695fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x695fe0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x695fe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x695fe4: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x695fe4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x695fe8: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x695FE8u;
    {
        const bool branch_taken_0x695fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x695FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x695FE8u;
        // 0x695fec: 0x671818  mult        $v1, $v1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x695fe8) {
            ctx->pc = 0x696168u;
            goto label_696168;
        }
    }
    ctx->pc = 0x695FF0u;
label_695ff0:
    // 0x695ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x695ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x695ff4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x695ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x695ff8: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x695FF8u;
    SET_GPR_U32(ctx, 31, 0x696000u);
    ctx->pc = 0x695FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x695FF8u;
    // 0x695ffc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x695FF8u, 0x696000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696000u;
label_696000:
    // 0x696000: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x696000u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696004: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x696004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x696008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69600c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x69600Cu;
    SET_GPR_U32(ctx, 31, 0x696014u);
    ctx->pc = 0x696010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69600Cu;
    // 0x696010: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x69600Cu, 0x696014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696014u;
label_696014:
    // 0x696014: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x696014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x696018: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x696018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69601c: 0x90433120  lbu         $v1, 0x3120($v0)
    ctx->pc = 0x69601cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x933120u));
    // 0x696020: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x696020u;
    {
        const bool branch_taken_0x696020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x696024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696020u;
        // 0x696024: 0x24503120  addiu       $s0, $v0, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696020) {
            ctx->pc = 0x69605Cu;
            goto label_69605c;
        }
    }
    ctx->pc = 0x696028u;
    // 0x696028: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x696028u;
    SET_GPR_U32(ctx, 31, 0x696030u);
    ctx->pc = 0x69602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696028u;
    // 0x69602c: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x696028u, 0x696030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696030u;
label_696030:
    // 0x696030: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x696030u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x696034: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x696034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x696038: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x696038u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x69603c: 0x240701c2  addiu       $a3, $zero, 0x1C2
    ctx->pc = 0x69603cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x696040: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x696040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x696044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x696044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696048: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x696048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69604c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x69604cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x696050: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x696050u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696054: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x696054u;
    {
        const bool branch_taken_0x696054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696054u;
        // 0x696058: 0x671818  mult        $v1, $v1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x696054) {
            ctx->pc = 0x696118u;
            goto label_696118;
        }
    }
    ctx->pc = 0x69605Cu;
label_69605c:
    // 0x69605c: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x69605Cu;
    SET_GPR_U32(ctx, 31, 0x696064u);
    ctx->pc = 0x696060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69605Cu;
    // 0x696060: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x69605Cu, 0x696064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696064u;
label_696064:
    // 0x696064: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x696064u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x696068: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x696068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x69606c: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x69606cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x696070: 0x240701c2  addiu       $a3, $zero, 0x1C2
    ctx->pc = 0x696070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x696074: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x696074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x696078: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x696078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69607c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x69607cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696080: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x696080u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x696084: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x696084u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696088: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x696088u;
    {
        const bool branch_taken_0x696088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696088u;
        // 0x69608c: 0x671818  mult        $v1, $v1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x696088) {
            ctx->pc = 0x696168u;
            goto label_696168;
        }
    }
    ctx->pc = 0x696090u;
label_696090:
    // 0x696090: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x696090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696094: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x696094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696098: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x696098u;
    SET_GPR_U32(ctx, 31, 0x6960A0u);
    ctx->pc = 0x69609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696098u;
    // 0x69609c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x696098u, 0x6960A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6960A0u;
label_6960a0:
    // 0x6960a0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6960a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6960a4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6960a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6960a8: 0x90433120  lbu         $v1, 0x3120($v0)
    ctx->pc = 0x6960a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x933120u));
    // 0x6960ac: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6960ACu;
    {
        const bool branch_taken_0x6960ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6960B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6960ACu;
        // 0x6960b0: 0x24503120  addiu       $s0, $v0, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6960ac) {
            ctx->pc = 0x6960E0u;
            goto label_6960e0;
        }
    }
    ctx->pc = 0x6960B4u;
    // 0x6960b4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6960B4u;
    {
        const bool branch_taken_0x6960b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6960b4) {
            ctx->pc = 0x696130u;
            goto label_696130;
        }
    }
    ctx->pc = 0x6960BCu;
label_6960bc:
    // 0x6960bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6960bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6960c0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6960c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6960c4: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6960C4u;
    SET_GPR_U32(ctx, 31, 0x6960CCu);
    ctx->pc = 0x6960C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6960C4u;
    // 0x6960c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6960C4u, 0x6960CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6960CCu;
label_6960cc:
    // 0x6960cc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6960ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6960d0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6960d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6960d4: 0x90433120  lbu         $v1, 0x3120($v0)
    ctx->pc = 0x6960d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x933120u));
    // 0x6960d8: 0x14830015  bne         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6960D8u;
    {
        const bool branch_taken_0x6960d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6960DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6960D8u;
        // 0x6960dc: 0x24503120  addiu       $s0, $v0, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6960d8) {
            ctx->pc = 0x696130u;
            goto label_696130;
        }
    }
    ctx->pc = 0x6960E0u;
label_6960e0:
    // 0x6960e0: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x6960E0u;
    SET_GPR_U32(ctx, 31, 0x6960E8u);
    ctx->pc = 0x6960E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6960E0u;
    // 0x6960e4: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x6960E0u, 0x6960E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6960E8u;
label_6960e8:
    // 0x6960e8: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x6960e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x6960ec: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x6960ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6960f0: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x6960f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6960f4: 0x240701c2  addiu       $a3, $zero, 0x1C2
    ctx->pc = 0x6960f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x6960f8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6960f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6960fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6960fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x696100: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x696100u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x696104: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x696104u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x696108: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x696108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x69610c: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x69610cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696110: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x696110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x696114: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x696114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_696118:
    // 0x696118: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x696118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x69611c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x69611cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x696120: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x696120u;
    SET_GPR_U32(ctx, 31, 0x696128u);
    ctx->pc = 0x696124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696120u;
    // 0x696124: 0x8444000e  lh          $a0, 0xE($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x696120u, 0x696128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696128u;
label_696128:
    // 0x696128: 0x100001ab  b           . + 4 + (0x1AB << 2)
    ctx->pc = 0x696128u;
    {
        const bool branch_taken_0x696128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696128u;
        // 0x69612c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696128) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696130u;
label_696130:
    // 0x696130: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x696130u;
    SET_GPR_U32(ctx, 31, 0x696138u);
    ctx->pc = 0x696134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696130u;
    // 0x696134: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x696130u, 0x696138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696138u;
label_696138:
    // 0x696138: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x696138u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x69613c: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x69613cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x696140: 0x92040007  lbu         $a0, 0x7($s0)
    ctx->pc = 0x696140u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x696144: 0x240701c2  addiu       $a3, $zero, 0x1C2
    ctx->pc = 0x696144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 450));
    // 0x696148: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x696148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69614c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x69614cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x696150: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x696150u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x696154: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x696154u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x696158: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x696158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x69615c: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x69615cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x696160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696164: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x696164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_696168:
    // 0x696168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x696168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x69616c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x69616cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x696170: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x696170u;
    SET_GPR_U32(ctx, 31, 0x696178u);
    ctx->pc = 0x696174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696170u;
    // 0x696174: 0x84440392  lh          $a0, 0x392($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 914)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x696170u, 0x696178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696178u;
label_696178:
    // 0x696178: 0x10000197  b           . + 4 + (0x197 << 2)
    ctx->pc = 0x696178u;
    {
        const bool branch_taken_0x696178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696178u;
        // 0x69617c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696178) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696180u;
label_696180:
    // 0x696180: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x696180u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696184: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x696184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x696188: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x696188u;
    {
        const bool branch_taken_0x696188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696188u;
        // 0x69618c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696188) {
            ctx->pc = 0x696364u;
            goto label_696364;
        }
    }
    ctx->pc = 0x696190u;
label_696190:
    // 0x696190: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x696190u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696194: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x696194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x696198: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x696198u;
    {
        const bool branch_taken_0x696198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69619Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696198u;
        // 0x69619c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696198) {
            ctx->pc = 0x696364u;
            goto label_696364;
        }
    }
    ctx->pc = 0x6961A0u;
label_6961a0:
    // 0x6961a0: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x6961A0u;
    SET_GPR_U32(ctx, 31, 0x6961A8u);
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x6961A0u, 0x6961A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6961A8u;
label_6961a8:
    // 0x6961a8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6961a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6961ac: 0x1082018a  beq         $a0, $v0, . + 4 + (0x18A << 2)
    ctx->pc = 0x6961ACu;
    {
        const bool branch_taken_0x6961ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6961B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6961ACu;
        // 0x6961b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6961ac) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6961B4u;
    // 0x6961b4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x6961b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6961b8: 0xc157bee  jal         func_55EFB8
    ctx->pc = 0x6961B8u;
    SET_GPR_U32(ctx, 31, 0x6961C0u);
    ctx->pc = 0x6961BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6961B8u;
    // 0x6961bc: 0x8e260008  lw          $a2, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55EFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55EFB8u, 0x6961B8u, 0x6961C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6961C0u;
label_6961c0:
    // 0x6961c0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6961C0u;
    SET_GPR_U32(ctx, 31, 0x6961C8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6961C0u, 0x6961C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6961C8u;
label_6961c8:
    // 0x6961c8: 0x10400183  beqz        $v0, . + 4 + (0x183 << 2)
    ctx->pc = 0x6961C8u;
    {
        const bool branch_taken_0x6961c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6961CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6961C8u;
        // 0x6961cc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6961c8) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6961D0u;
    // 0x6961d0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6961D0u;
    SET_GPR_U32(ctx, 31, 0x6961D8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6961D0u, 0x6961D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6961D8u;
label_6961d8:
    // 0x6961d8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6961d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6961dc: 0x1043017e  beq         $v0, $v1, . + 4 + (0x17E << 2)
    ctx->pc = 0x6961DCu;
    {
        const bool branch_taken_0x6961dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6961E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6961DCu;
        // 0x6961e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6961dc) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6961E4u;
    // 0x6961e4: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x6961E4u;
    SET_GPR_U32(ctx, 31, 0x6961ECu);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x6961E4u, 0x6961ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6961ECu;
label_6961ec:
    // 0x6961ec: 0x1440017a  bnez        $v0, . + 4 + (0x17A << 2)
    ctx->pc = 0x6961ECu;
    {
        const bool branch_taken_0x6961ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6961F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6961ECu;
        // 0x6961f0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6961ec) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6961F4u;
    // 0x6961f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6961F4u;
    SET_GPR_U32(ctx, 31, 0x6961FCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6961F4u, 0x6961FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6961FCu;
label_6961fc:
    // 0x6961fc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6961FCu;
    SET_GPR_U32(ctx, 31, 0x696204u);
    ctx->pc = 0x696200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6961FCu;
    // 0x696200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6961FCu, 0x696204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696204u;
label_696204:
    // 0x696204: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x696204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x696208: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x696208u;
    {
        const bool branch_taken_0x696208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x696208) {
            ctx->pc = 0x696280u;
            goto label_696280;
        }
    }
    ctx->pc = 0x696210u;
    // 0x696210: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x696210u;
    SET_GPR_U32(ctx, 31, 0x696218u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x696210u, 0x696218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696218u;
label_696218:
    // 0x696218: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x696218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69621c: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x69621Cu;
    {
        const bool branch_taken_0x69621c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x696220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69621Cu;
        // 0x696220: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69621c) {
            ctx->pc = 0x696280u;
            goto label_696280;
        }
    }
    ctx->pc = 0x696224u;
    // 0x696224: 0x24523120  addiu       $s2, $v0, 0x3120
    ctx->pc = 0x696224u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
    // 0x696228: 0x90443120  lbu         $a0, 0x3120($v0)
    ctx->pc = 0x696228u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12576)));
    // 0x69622c: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x69622Cu;
    SET_GPR_U32(ctx, 31, 0x696234u);
    ctx->pc = 0x696230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69622Cu;
    // 0x696230: 0x92500004  lbu         $s0, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x69622Cu, 0x696234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696234u;
label_696234:
    // 0x696234: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x696234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x696238: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x696238u;
    {
        const bool branch_taken_0x696238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x696238) {
            ctx->pc = 0x696280u;
            goto label_696280;
        }
    }
    ctx->pc = 0x696240u;
    // 0x696240: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x696240u;
    SET_GPR_U32(ctx, 31, 0x696248u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x696240u, 0x696248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696248u;
label_696248:
    // 0x696248: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x696248u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x69624c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x69624cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x696250: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x696250u;
    SET_GPR_U32(ctx, 31, 0x696258u);
    ctx->pc = 0x696254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696250u;
    // 0x696254: 0xa0430716  sb          $v1, 0x716($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1814), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x696250u, 0x696258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696258u;
label_696258:
    // 0x696258: 0x92430005  lbu         $v1, 0x5($s2)
    ctx->pc = 0x696258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x69625c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x69625cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x696260: 0xa0430718  sb          $v1, 0x718($v0)
    ctx->pc = 0x696260u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1816), (uint8_t)GPR_U32(ctx, 3));
    // 0x696264: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x696264u;
    SET_GPR_U32(ctx, 31, 0x69626Cu);
    ctx->pc = 0x696268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696264u;
    // 0x696268: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x696264u, 0x69626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69626Cu;
label_69626c:
    // 0x69626c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x69626Cu;
    SET_GPR_U32(ctx, 31, 0x696274u);
    ctx->pc = 0x696270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69626Cu;
    // 0x696270: 0xa2420006  sb          $v0, 0x6($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x69626Cu, 0x696274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696274u;
label_696274:
    // 0x696274: 0x92430006  lbu         $v1, 0x6($s2)
    ctx->pc = 0x696274u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x696278: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x696278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x69627c: 0xa043071a  sb          $v1, 0x71A($v0)
    ctx->pc = 0x69627cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1818), (uint8_t)GPR_U32(ctx, 3));
label_696280:
    // 0x696280: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x696280u;
    SET_GPR_U32(ctx, 31, 0x696288u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x696280u, 0x696288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696288u;
label_696288:
    // 0x696288: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x696288u;
    SET_GPR_U32(ctx, 31, 0x696290u);
    ctx->pc = 0x69628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696288u;
    // 0x69628c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x696288u, 0x696290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696290u;
label_696290:
    // 0x696290: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x696290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x696294: 0x10430150  beq         $v0, $v1, . + 4 + (0x150 << 2)
    ctx->pc = 0x696294u;
    {
        const bool branch_taken_0x696294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x696298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696294u;
        // 0x696298: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696294) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x69629Cu;
    // 0x69629c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69629Cu;
    SET_GPR_U32(ctx, 31, 0x6962A4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69629Cu, 0x6962A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6962A4u;
label_6962a4:
    // 0x6962a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6962a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6962a8: 0x1462014b  bne         $v1, $v0, . + 4 + (0x14B << 2)
    ctx->pc = 0x6962A8u;
    {
        const bool branch_taken_0x6962a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6962ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6962A8u;
        // 0x6962ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6962a8) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6962B0u;
    // 0x6962b0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6962b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6962b4: 0x24523120  addiu       $s2, $v0, 0x3120
    ctx->pc = 0x6962b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
    // 0x6962b8: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x6962b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x933121u));
    // 0x6962bc: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x6962BCu;
    SET_GPR_U32(ctx, 31, 0x6962C4u);
    ctx->pc = 0x6962C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6962BCu;
    // 0x6962c0: 0x92500007  lbu         $s0, 0x7($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x6962BCu, 0x6962C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6962C4u;
label_6962c4:
    // 0x6962c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6962c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6962c8: 0x12020143  beq         $s0, $v0, . + 4 + (0x143 << 2)
    ctx->pc = 0x6962C8u;
    {
        const bool branch_taken_0x6962c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6962CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6962C8u;
        // 0x6962cc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6962c8) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6962D0u;
    // 0x6962d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6962D0u;
    SET_GPR_U32(ctx, 31, 0x6962D8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6962D0u, 0x6962D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6962D8u;
label_6962d8:
    // 0x6962d8: 0x92430007  lbu         $v1, 0x7($s2)
    ctx->pc = 0x6962d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 7)));
    // 0x6962dc: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x6962dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6962e0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6962E0u;
    SET_GPR_U32(ctx, 31, 0x6962E8u);
    ctx->pc = 0x6962E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6962E0u;
    // 0x6962e4: 0xa043071c  sb          $v1, 0x71C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1820), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6962E0u, 0x6962E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6962E8u;
label_6962e8:
    // 0x6962e8: 0x92430008  lbu         $v1, 0x8($s2)
    ctx->pc = 0x6962e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x6962ec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x6962ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6962f0: 0xa043071e  sb          $v1, 0x71E($v0)
    ctx->pc = 0x6962f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1822), (uint8_t)GPR_U32(ctx, 3));
    // 0x6962f4: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x6962F4u;
    SET_GPR_U32(ctx, 31, 0x6962FCu);
    ctx->pc = 0x6962F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6962F4u;
    // 0x6962f8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x6962F4u, 0x6962FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6962FCu;
label_6962fc:
    // 0x6962fc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6962FCu;
    SET_GPR_U32(ctx, 31, 0x696304u);
    ctx->pc = 0x696300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6962FCu;
    // 0x696300: 0xa2420009  sb          $v0, 0x9($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 9), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6962FCu, 0x696304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696304u;
label_696304:
    // 0x696304: 0x92430009  lbu         $v1, 0x9($s2)
    ctx->pc = 0x696304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 9)));
    // 0x696308: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x696308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x69630c: 0x10000131  b           . + 4 + (0x131 << 2)
    ctx->pc = 0x69630Cu;
    {
        const bool branch_taken_0x69630c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69630Cu;
        // 0x696310: 0xa0430720  sb          $v1, 0x720($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 1824), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69630c) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696314u;
label_696314:
    // 0x696314: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x696314u;
    SET_GPR_U32(ctx, 31, 0x69631Cu);
    ctx->pc = 0x696318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696314u;
    // 0x696318: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x696314u, 0x69631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69631Cu;
label_69631c:
    // 0x69631c: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x69631Cu;
    {
        const bool branch_taken_0x69631c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69631Cu;
        // 0x696320: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69631c) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696324u;
label_696324:
    // 0x696324: 0xc16a794  jal         func_5A9E50
    ctx->pc = 0x696324u;
    SET_GPR_U32(ctx, 31, 0x69632Cu);
    ctx->pc = 0x696328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696324u;
    // 0x696328: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E50u, 0x696324u, 0x69632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69632Cu;
label_69632c:
    // 0x69632c: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x69632Cu;
    {
        const bool branch_taken_0x69632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69632Cu;
        // 0x696330: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69632c) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696334u;
label_696334:
    // 0x696334: 0xc16af26  jal         func_5ABC98
    ctx->pc = 0x696334u;
    SET_GPR_U32(ctx, 31, 0x69633Cu);
    ctx->pc = 0x696338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696334u;
    // 0x696338: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABC98u, 0x696334u, 0x69633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69633Cu;
label_69633c:
    // 0x69633c: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x69633Cu;
    {
        const bool branch_taken_0x69633c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69633Cu;
        // 0x696340: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69633c) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696344u;
label_696344:
    // 0x696344: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x696344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696348: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x696348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69634c: 0xc157c78  jal         func_55F1E0
    ctx->pc = 0x69634Cu;
    SET_GPR_U32(ctx, 31, 0x696354u);
    ctx->pc = 0x696350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69634Cu;
    // 0x696350: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F1E0u, 0x69634Cu, 0x696354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696354u;
label_696354:
    // 0x696354: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x696354u;
    {
        const bool branch_taken_0x696354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696354u;
        // 0x696358: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696354) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x69635Cu;
label_69635c:
    // 0x69635c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x69635cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x696360: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x696360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_696364:
    // 0x696364: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x696364u;
    SET_GPR_U32(ctx, 31, 0x69636Cu);
    ctx->pc = 0x696368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696364u;
    // 0x696368: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x696364u, 0x69636Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69636Cu;
label_69636c:
    // 0x69636c: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x69636Cu;
    {
        const bool branch_taken_0x69636c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69636Cu;
        // 0x696370: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69636c) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696374u;
label_696374:
    // 0x696374: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x696374u;
    SET_GPR_U32(ctx, 31, 0x69637Cu);
    ctx->pc = 0x696378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696374u;
    // 0x696378: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x696374u, 0x69637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69637Cu;
label_69637c:
    // 0x69637c: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x69637Cu;
    {
        const bool branch_taken_0x69637c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69637Cu;
        // 0x696380: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69637c) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696384u;
label_696384:
    // 0x696384: 0xc157d1a  jal         func_55F468
    ctx->pc = 0x696384u;
    SET_GPR_U32(ctx, 31, 0x69638Cu);
    ctx->pc = 0x55F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F468u, 0x696384u, 0x69638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69638Cu;
label_69638c:
    // 0x69638c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x69638cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696390: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x696390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x696394: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x696394u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x696398: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x696398u;
    {
        const bool branch_taken_0x696398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696398u;
        // 0x69639c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696398) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x6963A0u;
label_6963a0:
    // 0x6963a0: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x6963A0u;
    {
        const bool branch_taken_0x6963a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6963A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6963A0u;
        // 0x6963a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6963a0) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x6963A8u;
label_6963a8:
    // 0x6963a8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6963a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6963ac: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6963acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6963b0: 0x90433120  lbu         $v1, 0x3120($v0)
    ctx->pc = 0x6963b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x933120u));
    // 0x6963b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6963b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6963b8: 0x14830022  bne         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x6963B8u;
    {
        const bool branch_taken_0x6963b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6963BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6963B8u;
        // 0x6963bc: 0x24503120  addiu       $s0, $v0, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6963b8) {
            ctx->pc = 0x696444u;
            goto label_696444;
        }
    }
    ctx->pc = 0x6963C0u;
    // 0x6963c0: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x6963C0u;
    SET_GPR_U32(ctx, 31, 0x6963C8u);
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x6963C0u, 0x6963C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6963C8u;
label_6963c8:
    // 0x6963c8: 0x92443120  lbu         $a0, 0x3120($s2)
    ctx->pc = 0x6963c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
    // 0x6963cc: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x6963CCu;
    SET_GPR_U32(ctx, 31, 0x6963D4u);
    ctx->pc = 0x6963D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6963CCu;
    // 0x6963d0: 0xa2020004  sb          $v0, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x6963CCu, 0x6963D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6963D4u;
label_6963d4:
    // 0x6963d4: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x6963d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x6963d8: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x6963d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6963dc: 0xa2130722  sb          $s3, 0x722($s0)
    ctx->pc = 0x6963dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1826), (uint8_t)GPR_U32(ctx, 19));
    // 0x6963e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6963e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6963e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6963e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6963e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6963e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6963ec: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x6963ECu;
    SET_GPR_U32(ctx, 31, 0x6963F4u);
    ctx->pc = 0x6963F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6963ECu;
    // 0x6963f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x6963ECu, 0x6963F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6963F4u;
label_6963f4:
    // 0x6963f4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6963f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6963f8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6963F8u;
    {
        const bool branch_taken_0x6963f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6963f8) {
            ctx->pc = 0x696414u;
            goto label_696414;
        }
    }
    ctx->pc = 0x696400u;
    // 0x696400: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x696400u;
    SET_GPR_U32(ctx, 31, 0x696408u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x696400u, 0x696408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696408u;
label_696408:
    // 0x696408: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x696408u;
    {
        const bool branch_taken_0x696408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x696408) {
            ctx->pc = 0x69640Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x696408u;
            // 0x69640c: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x696430u;
            goto label_696430;
        }
    }
    ctx->pc = 0x696410u;
    // 0x696410: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x696410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_696414:
    // 0x696414: 0x1453002b  bne         $v0, $s3, . + 4 + (0x2B << 2)
    ctx->pc = 0x696414u;
    {
        const bool branch_taken_0x696414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x696418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696414u;
        // 0x696418: 0x92423120  lbu         $v0, 0x3120($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696414) {
            ctx->pc = 0x6964C4u;
            goto label_6964c4;
        }
    }
    ctx->pc = 0x69641Cu;
    // 0x69641c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x69641Cu;
    SET_GPR_U32(ctx, 31, 0x696424u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x69641Cu, 0x696424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696424u;
label_696424:
    // 0x696424: 0x14530027  bne         $v0, $s3, . + 4 + (0x27 << 2)
    ctx->pc = 0x696424u;
    {
        const bool branch_taken_0x696424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x696428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696424u;
        // 0x696428: 0x92423120  lbu         $v0, 0x3120($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696424) {
            ctx->pc = 0x6964C4u;
            goto label_6964c4;
        }
    }
    ctx->pc = 0x69642Cu;
    // 0x69642c: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x69642cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_696430:
    // 0x696430: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x696430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x696434: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x696434u;
    SET_GPR_U32(ctx, 31, 0x69643Cu);
    ctx->pc = 0x696438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696434u;
    // 0x696438: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x696434u, 0x69643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69643Cu;
label_69643c:
    // 0x69643c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x69643Cu;
    {
        const bool branch_taken_0x69643c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69643Cu;
        // 0x696440: 0x92423120  lbu         $v0, 0x3120($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69643c) {
            ctx->pc = 0x6964C4u;
            goto label_6964c4;
        }
    }
    ctx->pc = 0x696444u;
label_696444:
    // 0x696444: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x696444u;
    SET_GPR_U32(ctx, 31, 0x69644Cu);
    ctx->pc = 0x696448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696444u;
    // 0x696448: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x696444u, 0x69644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69644Cu;
label_69644c:
    // 0x69644c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x69644cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x696450: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x696450u;
    SET_GPR_U32(ctx, 31, 0x696458u);
    ctx->pc = 0x696454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696450u;
    // 0x696454: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x696450u, 0x696458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696458u;
label_696458:
    // 0x696458: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x696458u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x69645c: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x69645cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x696460: 0xa2130723  sb          $s3, 0x723($s0)
    ctx->pc = 0x696460u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1827), (uint8_t)GPR_U32(ctx, 19));
    // 0x696464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x696464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696468: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x696468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69646c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x69646cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696470: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x696470u;
    SET_GPR_U32(ctx, 31, 0x696478u);
    ctx->pc = 0x696474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696470u;
    // 0x696474: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x696470u, 0x696478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696478u;
label_696478:
    // 0x696478: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x696478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69647c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69647Cu;
    {
        const bool branch_taken_0x69647c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69647c) {
            ctx->pc = 0x696498u;
            goto label_696498;
        }
    }
    ctx->pc = 0x696484u;
    // 0x696484: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x696484u;
    SET_GPR_U32(ctx, 31, 0x69648Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x696484u, 0x69648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69648Cu;
label_69648c:
    // 0x69648c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x69648Cu;
    {
        const bool branch_taken_0x69648c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x696490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69648Cu;
        // 0x696490: 0x92423120  lbu         $v0, 0x3120($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69648c) {
            ctx->pc = 0x6964C4u;
            goto label_6964c4;
        }
    }
    ctx->pc = 0x696494u;
    // 0x696494: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x696494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_696498:
    // 0x696498: 0x54530006  bnel        $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x696498u;
    {
        const bool branch_taken_0x696498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x696498) {
            ctx->pc = 0x69649Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x696498u;
            // 0x69649c: 0x92260000  lbu         $a2, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6964B4u;
            goto label_6964b4;
        }
    }
    ctx->pc = 0x6964A0u;
    // 0x6964a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6964A0u;
    SET_GPR_U32(ctx, 31, 0x6964A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6964A0u, 0x6964A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6964A8u;
label_6964a8:
    // 0x6964a8: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x6964A8u;
    {
        const bool branch_taken_0x6964a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x6964ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6964A8u;
        // 0x6964ac: 0x92423120  lbu         $v0, 0x3120($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6964a8) {
            ctx->pc = 0x6964C4u;
            goto label_6964c4;
        }
    }
    ctx->pc = 0x6964B0u;
    // 0x6964b0: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x6964b0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_6964b4:
    // 0x6964b4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6964b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6964b8: 0xc16b286  jal         func_5ACA18
    ctx->pc = 0x6964B8u;
    SET_GPR_U32(ctx, 31, 0x6964C0u);
    ctx->pc = 0x6964BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6964B8u;
    // 0x6964bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACA18u, 0x6964B8u, 0x6964C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6964C0u;
label_6964c0:
    // 0x6964c0: 0x92423120  lbu         $v0, 0x3120($s2)
    ctx->pc = 0x6964c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
label_6964c4:
    // 0x6964c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6964c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6964c8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x6964c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6964cc: 0xa22826  xor         $a1, $a1, $v0
    ctx->pc = 0x6964ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x6964d0: 0xc157d86  jal         func_55F618
    ctx->pc = 0x6964D0u;
    SET_GPR_U32(ctx, 31, 0x6964D8u);
    ctx->pc = 0x6964D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6964D0u;
    // 0x6964d4: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F618u, 0x6964D0u, 0x6964D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6964D8u;
label_6964d8:
    // 0x6964d8: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x6964D8u;
    {
        const bool branch_taken_0x6964d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6964DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6964D8u;
        // 0x6964dc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6964d8) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6964E0u;
label_6964e0:
    // 0x6964e0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6964E0u;
    SET_GPR_U32(ctx, 31, 0x6964E8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6964E0u, 0x6964E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6964E8u;
label_6964e8:
    // 0x6964e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6964e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6964ec: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x6964ECu;
    {
        const bool branch_taken_0x6964ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6964F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6964ECu;
        // 0x6964f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6964ec) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x6964F4u;
label_6964f4:
    // 0x6964f4: 0xc1a533c  jal         func_694CF0
    ctx->pc = 0x6964F4u;
    SET_GPR_U32(ctx, 31, 0x6964FCu);
    ctx->pc = 0x6964F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6964F4u;
    // 0x6964f8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694CF0u, 0x6964F4u, 0x6964FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6964FCu;
label_6964fc:
    // 0x6964fc: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x6964FCu;
    {
        const bool branch_taken_0x6964fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6964FCu;
        // 0x696500: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6964fc) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696504u;
label_696504:
    // 0x696504: 0xc1a51ee  jal         func_6947B8
    ctx->pc = 0x696504u;
    SET_GPR_U32(ctx, 31, 0x69650Cu);
    ctx->pc = 0x6947B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6947B8u, 0x696504u, 0x69650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69650Cu;
label_69650c:
    // 0x69650c: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x69650Cu;
    {
        const bool branch_taken_0x69650c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69650Cu;
        // 0x696510: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69650c) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696514u;
label_696514:
    // 0x696514: 0xc1a54a2  jal         func_695288
    ctx->pc = 0x696514u;
    SET_GPR_U32(ctx, 31, 0x69651Cu);
    ctx->pc = 0x696518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696514u;
    // 0x696518: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695288u, 0x696514u, 0x69651Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69651Cu;
label_69651c:
    // 0x69651c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x69651Cu;
    {
        const bool branch_taken_0x69651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69651Cu;
        // 0x696520: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69651c) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696524u;
label_696524:
    // 0x696524: 0xc1a54c2  jal         func_695308
    ctx->pc = 0x696524u;
    SET_GPR_U32(ctx, 31, 0x69652Cu);
    ctx->pc = 0x695308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695308u, 0x696524u, 0x69652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69652Cu;
label_69652c:
    // 0x69652c: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x69652Cu;
    {
        const bool branch_taken_0x69652c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69652Cu;
        // 0x696530: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69652c) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696534u;
label_696534:
    // 0x696534: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x696534u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x696538: 0xc1a5358  jal         func_694D60
    ctx->pc = 0x696538u;
    SET_GPR_U32(ctx, 31, 0x696540u);
    ctx->pc = 0x69653Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696538u;
    // 0x69653c: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694D60u, 0x696538u, 0x696540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696540u;
label_696540:
    // 0x696540: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x696540u;
    {
        const bool branch_taken_0x696540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696540u;
        // 0x696544: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696540) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696548u;
label_696548:
    // 0x696548: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x696548u;
    SET_GPR_U32(ctx, 31, 0x696550u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x696548u, 0x696550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696550u;
label_696550:
    // 0x696550: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x696550u;
    {
        const bool branch_taken_0x696550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696550u;
        // 0x696554: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696550) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696558u;
label_696558:
    // 0x696558: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x696558u;
    SET_GPR_U32(ctx, 31, 0x696560u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x696558u, 0x696560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696560u;
label_696560:
    // 0x696560: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x696560u;
    {
        const bool branch_taken_0x696560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696560u;
        // 0x696564: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696560) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696568u;
label_696568:
    // 0x696568: 0xc1a56b0  jal         func_695AC0
    ctx->pc = 0x696568u;
    SET_GPR_U32(ctx, 31, 0x696570u);
    ctx->pc = 0x69656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696568u;
    // 0x69656c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695AC0u, 0x696568u, 0x696570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696570u;
label_696570:
    // 0x696570: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x696570u;
    {
        const bool branch_taken_0x696570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696570u;
        // 0x696574: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696570) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696578u;
label_696578:
    // 0x696578: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x696578u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69657c: 0xc1a5364  jal         func_694D90
    ctx->pc = 0x69657Cu;
    SET_GPR_U32(ctx, 31, 0x696584u);
    ctx->pc = 0x696580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69657Cu;
    // 0x696580: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694D90u, 0x69657Cu, 0x696584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696584u;
label_696584:
    // 0x696584: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x696584u;
    {
        const bool branch_taken_0x696584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696584u;
        // 0x696588: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696584) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x69658Cu;
label_69658c:
    // 0x69658c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x69658cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696590: 0x92423120  lbu         $v0, 0x3120($s2)
    ctx->pc = 0x696590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
    // 0x696594: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x696594u;
    {
        const bool branch_taken_0x696594 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x696598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696594u;
        // 0x696598: 0x26503120  addiu       $s0, $s2, 0x3120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 12576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696594) {
            ctx->pc = 0x696600u;
            goto label_696600;
        }
    }
    ctx->pc = 0x69659Cu;
    // 0x69659c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69659cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6965a0: 0xc157d86  jal         func_55F618
    ctx->pc = 0x6965A0u;
    SET_GPR_U32(ctx, 31, 0x6965A8u);
    ctx->pc = 0x6965A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6965A0u;
    // 0x6965a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F618u, 0x6965A0u, 0x6965A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6965A8u;
label_6965a8:
    // 0x6965a8: 0x92443120  lbu         $a0, 0x3120($s2)
    ctx->pc = 0x6965a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
    // 0x6965ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6965acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6965b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6965b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6965b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6965b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6965b8: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6965B8u;
    SET_GPR_U32(ctx, 31, 0x6965C0u);
    ctx->pc = 0x6965BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6965B8u;
    // 0x6965bc: 0xa2000722  sb          $zero, 0x722($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1826), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6965B8u, 0x6965C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6965C0u;
label_6965c0:
    // 0x6965c0: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x6965C0u;
    SET_GPR_U32(ctx, 31, 0x6965C8u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x6965C0u, 0x6965C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6965C8u;
label_6965c8:
    // 0x6965c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6965C8u;
    {
        const bool branch_taken_0x6965c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6965CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6965C8u;
        // 0x6965cc: 0x92443120  lbu         $a0, 0x3120($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6965c8) {
            ctx->pc = 0x6965E8u;
            goto label_6965e8;
        }
    }
    ctx->pc = 0x6965D0u;
    // 0x6965d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6965d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6965d4: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x6965d4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6965d8: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x6965D8u;
    SET_GPR_U32(ctx, 31, 0x6965E0u);
    ctx->pc = 0x6965DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6965D8u;
    // 0x6965dc: 0x92050004  lbu         $a1, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x6965D8u, 0x6965E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6965E0u;
label_6965e0:
    // 0x6965e0: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x6965E0u;
    {
        const bool branch_taken_0x6965e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6965E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6965E0u;
        // 0x6965e4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6965e0) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6965E8u;
label_6965e8:
    // 0x6965e8: 0x92070006  lbu         $a3, 0x6($s0)
    ctx->pc = 0x6965e8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x6965ec: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x6965ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6965f0: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x6965F0u;
    SET_GPR_U32(ctx, 31, 0x6965F8u);
    ctx->pc = 0x6965F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6965F0u;
    // 0x6965f4: 0x92060005  lbu         $a2, 0x5($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x6965F0u, 0x6965F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6965F8u;
label_6965f8:
    // 0x6965f8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x6965F8u;
    {
        const bool branch_taken_0x6965f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6965FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6965F8u;
        // 0x6965fc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6965f8) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696600u;
label_696600:
    // 0x696600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x696600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696604: 0xc157d86  jal         func_55F618
    ctx->pc = 0x696604u;
    SET_GPR_U32(ctx, 31, 0x69660Cu);
    ctx->pc = 0x696608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696604u;
    // 0x696608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F618u, 0x696604u, 0x69660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69660Cu;
label_69660c:
    // 0x69660c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69660Cu;
    SET_GPR_U32(ctx, 31, 0x696614u);
    ctx->pc = 0x696610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69660Cu;
    // 0x696610: 0xa2000723  sb          $zero, 0x723($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1827), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69660Cu, 0x696614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696614u;
label_696614:
    // 0x696614: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x696614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696618: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x696618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69661c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x69661cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696620: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x696620u;
    SET_GPR_U32(ctx, 31, 0x696628u);
    ctx->pc = 0x696624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696620u;
    // 0x696624: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x696620u, 0x696628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696628u;
label_696628:
    // 0x696628: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x696628u;
    SET_GPR_U32(ctx, 31, 0x696630u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x696628u, 0x696630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696630u;
label_696630:
    // 0x696630: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x696630u;
    {
        const bool branch_taken_0x696630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x696630) {
            ctx->pc = 0x69665Cu;
            goto label_69665c;
        }
    }
    ctx->pc = 0x696638u;
    // 0x696638: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x696638u;
    SET_GPR_U32(ctx, 31, 0x696640u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x696638u, 0x696640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696640u;
label_696640:
    // 0x696640: 0x92060008  lbu         $a2, 0x8($s0)
    ctx->pc = 0x696640u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x696644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x696644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696648: 0x92050007  lbu         $a1, 0x7($s0)
    ctx->pc = 0x696648u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x69664c: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x69664Cu;
    SET_GPR_U32(ctx, 31, 0x696654u);
    ctx->pc = 0x696650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69664Cu;
    // 0x696650: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x69664Cu, 0x696654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696654u;
label_696654:
    // 0x696654: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x696654u;
    {
        const bool branch_taken_0x696654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696654u;
        // 0x696658: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696654) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x69665Cu;
label_69665c:
    // 0x69665c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x69665Cu;
    SET_GPR_U32(ctx, 31, 0x696664u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x69665Cu, 0x696664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696664u;
label_696664:
    // 0x696664: 0x92070009  lbu         $a3, 0x9($s0)
    ctx->pc = 0x696664u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x696668: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x696668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69666c: 0x92050007  lbu         $a1, 0x7($s0)
    ctx->pc = 0x69666cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x696670: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x696670u;
    SET_GPR_U32(ctx, 31, 0x696678u);
    ctx->pc = 0x696674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696670u;
    // 0x696674: 0x92060008  lbu         $a2, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x696670u, 0x696678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696678u;
label_696678:
    // 0x696678: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x696678u;
    {
        const bool branch_taken_0x696678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696678u;
        // 0x69667c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696678) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x696680u;
label_696680:
    // 0x696680: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x696680u;
    {
        const bool branch_taken_0x696680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x696684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696680u;
        // 0x696684: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696680) {
            ctx->pc = 0x696690u;
            goto label_696690;
        }
    }
    ctx->pc = 0x696688u;
    // 0x696688: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x696688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x69668c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x69668cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_696690:
    // 0x696690: 0x50400050  beql        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x696690u;
    {
        const bool branch_taken_0x696690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x696690) {
            ctx->pc = 0x696694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x696690u;
            // 0x696694: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696698u;
    // 0x696698: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x696698u;
    SET_GPR_U32(ctx, 31, 0x6966A0u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x696698u, 0x6966A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6966A0u;
label_6966a0:
    // 0x6966a0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x6966A0u;
    {
        const bool branch_taken_0x6966a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6966A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6966A0u;
        // 0x6966a4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6966a0) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x6966A8u;
label_6966a8:
    // 0x6966a8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6966A8u;
    SET_GPR_U32(ctx, 31, 0x6966B0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6966A8u, 0x6966B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6966B0u;
label_6966b0:
    // 0x6966b0: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x6966B0u;
    {
        const bool branch_taken_0x6966b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6966b0) {
            ctx->pc = 0x6966B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6966B0u;
            // 0x6966b4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x6966B8u;
    // 0x6966b8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6966B8u;
    {
        const bool branch_taken_0x6966b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6966BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6966B8u;
        // 0x6966bc: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6966b8) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x6966C0u;
label_6966c0:
    // 0x6966c0: 0xc1a53f2  jal         func_694FC8
    ctx->pc = 0x6966C0u;
    SET_GPR_U32(ctx, 31, 0x6966C8u);
    ctx->pc = 0x6966C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6966C0u;
    // 0x6966c4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694FC8u, 0x6966C0u, 0x6966C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6966C8u;
label_6966c8:
    // 0x6966c8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6966C8u;
    {
        const bool branch_taken_0x6966c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6966CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6966C8u;
        // 0x6966cc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6966c8) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6966D0u;
label_6966d0:
    // 0x6966d0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6966D0u;
    SET_GPR_U32(ctx, 31, 0x6966D8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6966D0u, 0x6966D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6966D8u;
label_6966d8:
    // 0x6966d8: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x6966D8u;
    {
        const bool branch_taken_0x6966d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6966DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6966D8u;
        // 0x6966dc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6966d8) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6966E0u;
    // 0x6966e0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6966e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6966e4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6966e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6966e8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6966e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6966ec: 0xc1a544c  jal         func_695130
    ctx->pc = 0x6966ECu;
    SET_GPR_U32(ctx, 31, 0x6966F4u);
    ctx->pc = 0x6966F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6966ECu;
    // 0x6966f0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695130u, 0x6966ECu, 0x6966F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6966F4u;
label_6966f4:
    // 0x6966f4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6966F4u;
    {
        const bool branch_taken_0x6966f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6966F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6966F4u;
        // 0x6966f8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6966f4) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6966FCu;
label_6966fc:
    // 0x6966fc: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x6966fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696700: 0xc157d66  jal         func_55F598
    ctx->pc = 0x696700u;
    SET_GPR_U32(ctx, 31, 0x696708u);
    ctx->pc = 0x696704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696700u;
    // 0x696704: 0x92250004  lbu         $a1, 0x4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F598u, 0x696700u, 0x696708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696708u;
label_696708:
    // 0x696708: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x696708u;
    {
        const bool branch_taken_0x696708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696708u;
        // 0x69670c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696708) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696710u;
label_696710:
    // 0x696710: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x696710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x696714: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x696714u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x696718: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x696718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69671c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x69671cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x696720: 0xc1a548c  jal         func_695230
    ctx->pc = 0x696720u;
    SET_GPR_U32(ctx, 31, 0x696728u);
    ctx->pc = 0x696724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696720u;
    // 0x696724: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695230u, 0x696720u, 0x696728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696728u;
label_696728:
    // 0x696728: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x696728u;
    {
        const bool branch_taken_0x696728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696728u;
        // 0x69672c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696728) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696730u;
label_696730:
    // 0x696730: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x696730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x696734: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x696734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x696738: 0x8e28000c  lw          $t0, 0xC($s1)
    ctx->pc = 0x696738u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x69673c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x69673cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x696740: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x696740u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x696744: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x696744u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x696748: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x696748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x69674c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x69674cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x696750: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x696750u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x696754: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x696754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x696758: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x696758u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x69675c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x69675cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x696760: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x696760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x696764: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x696764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x696768: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x696768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x69676c: 0xc1a56cc  jal         func_695B30
    ctx->pc = 0x69676Cu;
    SET_GPR_U32(ctx, 31, 0x696774u);
    ctx->pc = 0x696770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69676Cu;
    // 0x696770: 0x1073821  addu        $a3, $t0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695B30u, 0x69676Cu, 0x696774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696774u;
label_696774:
    // 0x696774: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x696774u;
    {
        const bool branch_taken_0x696774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696774u;
        // 0x696778: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696774) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x69677Cu;
label_69677c:
    // 0x69677c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x69677cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x696780: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x696780u;
    {
        const bool branch_taken_0x696780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696780u;
        // 0x696784: 0xa380b150  sb          $zero, -0x4EB0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947152), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696780) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696788u;
label_696788:
    // 0x696788: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x696788u;
    {
        const bool branch_taken_0x696788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696788u;
        // 0x69678c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696788) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x696790u;
label_696790:
    // 0x696790: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x696790u;
    SET_GPR_U32(ctx, 31, 0x696798u);
    ctx->pc = 0x696794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696790u;
    // 0x696794: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x696790u, 0x696798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696798u;
label_696798:
    // 0x696798: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x696798u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69679c: 0x26103120  addiu       $s0, $s0, 0x3120
    ctx->pc = 0x69679cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12576));
    // 0x6967a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6967a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6967a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6967A4u;
    SET_GPR_U32(ctx, 31, 0x6967ACu);
    ctx->pc = 0x6967A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6967A4u;
    // 0x6967a8: 0xa0430724  sb          $v1, 0x724($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 1828), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6967A4u, 0x6967ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6967ACu;
label_6967ac:
    // 0x6967ac: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x6967acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6967b0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6967b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6967b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6967B4u;
    {
        const bool branch_taken_0x6967b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6967B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6967B4u;
        // 0x6967b8: 0xa2030726  sb          $v1, 0x726($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1830), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6967b4) {
            ctx->pc = 0x6967D4u;
            goto label_6967d4;
        }
    }
    ctx->pc = 0x6967BCu;
label_6967bc:
    // 0x6967bc: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x6967bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6967c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6967c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6967c4: 0xc1a541c  jal         func_695070
    ctx->pc = 0x6967C4u;
    SET_GPR_U32(ctx, 31, 0x6967CCu);
    ctx->pc = 0x6967C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6967C4u;
    // 0x6967c8: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695070u, 0x6967C4u, 0x6967CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6967CCu;
label_6967cc:
    // 0x6967cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6967CCu;
    {
        const bool branch_taken_0x6967cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6967D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6967CCu;
        // 0x6967d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6967cc) {
            ctx->pc = 0x6967D8u;
            goto label_6967d8;
        }
    }
    ctx->pc = 0x6967D4u;
label_6967d4:
    // 0x6967d4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6967d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6967d8:
    // 0x6967d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6967d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6967dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6967dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6967e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6967e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6967e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6967e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6967e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6967e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6967ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6967ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6967F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6967ECu;
        // 0x6967f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6967ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6967F4u;
    // 0x6967f4: 0x0  nop
    ctx->pc = 0x6967f4u;
    // NOP
}
