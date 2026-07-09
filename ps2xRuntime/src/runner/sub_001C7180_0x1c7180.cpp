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

// Function: sub_001C7180
// Address: 0x1c7180 - 0x1c7990
void sub_001C7180_0x1c7180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C7180_0x1c7180");
#endif

    switch (ctx->pc) {
        case 0x1c71f4u: goto label_1c71f4;
        case 0x1c7208u: goto label_1c7208;
        case 0x1c7230u: goto label_1c7230;
        case 0x1c7288u: goto label_1c7288;
        case 0x1c72b0u: goto label_1c72b0;
        case 0x1c72f4u: goto label_1c72f4;
        case 0x1c7328u: goto label_1c7328;
        case 0x1c733cu: goto label_1c733c;
        case 0x1c738cu: goto label_1c738c;
        case 0x1c73a4u: goto label_1c73a4;
        case 0x1c73d4u: goto label_1c73d4;
        case 0x1c760cu: goto label_1c760c;
        case 0x1c7668u: goto label_1c7668;
        case 0x1c7674u: goto label_1c7674;
        case 0x1c7694u: goto label_1c7694;
        case 0x1c76b8u: goto label_1c76b8;
        case 0x1c7710u: goto label_1c7710;
        case 0x1c7764u: goto label_1c7764;
        case 0x1c7790u: goto label_1c7790;
        case 0x1c77e4u: goto label_1c77e4;
        case 0x1c7844u: goto label_1c7844;
        case 0x1c78a0u: goto label_1c78a0;
        default: break;
    }

    ctx->pc = 0x1c7180u;

    // 0x1c7180: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1c7180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1c7184: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c7184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c7188: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x1c7188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x1c718c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c718cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c7190: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x1c7190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x1c7194: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1c7194u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7198: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x1c7198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x1c719c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1c719cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71a0: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x1c71a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x1c71a4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1c71a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71a8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x1c71a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x1c71ac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c71acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c71b0: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1c71b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1c71b4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1c71b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71b8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x1c71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x1c71bc: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1c71bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71c0: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x1c71c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x1c71c4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x1c71c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71c8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x1c71c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x1c71cc: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1c71ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    // 0x1c71d0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c71d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c71d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c71d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71d8: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x1c71d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x1c71dc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c71dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c71e0: 0xafab007c  sw          $t3, 0x7C($sp)
    ctx->pc = 0x1c71e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 11));
    // 0x1c71e4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1c71e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c71e8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1c71e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1c71ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C71ECu;
    SET_GPR_U32(ctx, 31, 0x1C71F4u);
    ctx->pc = 0x1C71F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C71ECu;
    // 0x1c71f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C71ECu, 0x1C71F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C71F4u;
label_1c71f4:
    // 0x1c71f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c71f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c71f8: 0x160001cf  bnez        $s0, . + 4 + (0x1CF << 2)
    ctx->pc = 0x1C71F8u;
    {
        const bool branch_taken_0x1c71f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C71FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C71F8u;
        // 0x1c71fc: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c71f8) {
            ctx->pc = 0x1C7938u;
            goto label_1c7938;
        }
    }
    ctx->pc = 0x1C7200u;
    // 0x1c7200: 0xc071990  jal         func_1C6640
    ctx->pc = 0x1C7200u;
    SET_GPR_U32(ctx, 31, 0x1C7208u);
    ctx->pc = 0x1C7204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7200u;
    // 0x1c7204: 0x27a40011  addiu       $a0, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6640u, 0x1C7200u, 0x1C7208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7208u;
label_1c7208:
    // 0x1c7208: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c720c: 0x160001cb  bnez        $s0, . + 4 + (0x1CB << 2)
    ctx->pc = 0x1C720Cu;
    {
        const bool branch_taken_0x1c720c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C720Cu;
        // 0x1c7210: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c720c) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C7214u;
    // 0x1c7214: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1c7214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c7218: 0x1642017a  bne         $s2, $v0, . + 4 + (0x17A << 2)
    ctx->pc = 0x1C7218u;
    {
        const bool branch_taken_0x1c7218 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7218u;
        // 0x1c721c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7218) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C7220u;
    // 0x1c7220: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7224: 0x24a52960  addiu       $a1, $a1, 0x2960
    ctx->pc = 0x1c7224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10592));
    // 0x1c7228: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C7228u;
    SET_GPR_U32(ctx, 31, 0x1C7230u);
    ctx->pc = 0x1C722Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7228u;
    // 0x1c722c: 0x27a60012  addiu       $a2, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7228u, 0x1C7230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7230u;
label_1c7230:
    // 0x1c7230: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x1c7230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c7234: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c7234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c7238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c723c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x1c723cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x1c7240: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1c7240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1c7244: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x1c7244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x1c7248: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1c7248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1c724c: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C724Cu;
    {
        const bool branch_taken_0x1c724c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C724Cu;
        // 0x1c7250: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c724c) {
            ctx->pc = 0x1C728Cu;
            goto label_1c728c;
        }
    }
    ctx->pc = 0x1C7254u;
    // 0x1c7254: 0x27a20034  addiu       $v0, $sp, 0x34
    ctx->pc = 0x1c7254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1c7258: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c725c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c725cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c7260: 0x24a52988  addiu       $a1, $a1, 0x2988
    ctx->pc = 0x1c7260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10632));
    // 0x1c7264: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x1c7264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    // 0x1c7268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c726c: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x1c726cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1c7270: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1c7270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c7274: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1c7274u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1c7278: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1c7278u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1c727c: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x1c727cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1c7280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C7280u;
    SET_GPR_U32(ctx, 31, 0x1C7288u);
    ctx->pc = 0x1C7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7280u;
    // 0x1c7284: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7280u, 0x1C7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7288u;
label_1c7288:
    // 0x1c7288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c728c:
    // 0x1c728c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C728Cu;
    {
        const bool branch_taken_0x1c728c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C728Cu;
        // 0x1c7290: 0xa3a00013  sb          $zero, 0x13($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c728c) {
            ctx->pc = 0x1C72B4u;
            goto label_1c72b4;
        }
    }
    ctx->pc = 0x1C7294u;
    // 0x1c7294: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7294u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c7298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c729c: 0x24a52a30  addiu       $a1, $a1, 0x2A30
    ctx->pc = 0x1c729cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10800));
    // 0x1c72a0: 0x27a60013  addiu       $a2, $sp, 0x13
    ctx->pc = 0x1c72a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 19));
    // 0x1c72a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c72a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C72A8u;
    SET_GPR_U32(ctx, 31, 0x1C72B0u);
    ctx->pc = 0x1C72ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C72A8u;
    // 0x1c72ac: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C72A8u, 0x1C72B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C72B0u;
label_1c72b0:
    // 0x1c72b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c72b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c72b4:
    // 0x1c72b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c72b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72b8: 0x270880a  movz        $s1, $s3, $s0
    ctx->pc = 0x1c72b8u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
    // 0x1c72bc: 0x16330151  bne         $s1, $s3, . + 4 + (0x151 << 2)
    ctx->pc = 0x1C72BCu;
    {
        const bool branch_taken_0x1c72bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x1C72C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C72BCu;
        // 0x1c72c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c72bc) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C72C4u;
    // 0x1c72c4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1c72c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1c72c8: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1c72c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1c72cc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C72CCu;
    {
        const bool branch_taken_0x1c72cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c72cc) {
            ctx->pc = 0x1C72DCu;
            goto label_1c72dc;
        }
    }
    ctx->pc = 0x1C72D4u;
    // 0x1c72d4: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x1c72d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c72d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c72d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c72dc:
    // 0x1c72dc: 0x16240149  bne         $s1, $a0, . + 4 + (0x149 << 2)
    ctx->pc = 0x1C72DCu;
    {
        const bool branch_taken_0x1c72dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C72E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C72DCu;
        // 0x1c72e0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c72dc) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C72E4u;
    // 0x1c72e4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1c72e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1c72e8: 0x24a52a78  addiu       $a1, $a1, 0x2A78
    ctx->pc = 0x1c72e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10872));
    // 0x1c72ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C72ECu;
    SET_GPR_U32(ctx, 31, 0x1C72F4u);
    ctx->pc = 0x1C72F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C72ECu;
    // 0x1c72f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C72ECu, 0x1C72F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C72F4u;
label_1c72f4:
    // 0x1c72f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c72f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c72f8: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C72F8u;
    {
        const bool branch_taken_0x1c72f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c72f8) {
            ctx->pc = 0x1C72FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C72F8u;
            // 0x1c72fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7314u;
            goto label_1c7314;
        }
    }
    ctx->pc = 0x1C7300u;
    // 0x1c7300: 0x93a20014  lbu         $v0, 0x14($sp)
    ctx->pc = 0x1c7300u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c7304: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7304u;
    {
        const bool branch_taken_0x1c7304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7304u;
        // 0x1c7308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7304) {
            ctx->pc = 0x1C7318u;
            goto label_1c7318;
        }
    }
    ctx->pc = 0x1C730Cu;
    // 0x1c730c: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x1c730cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c7310: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7314:
    // 0x1c7314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c7314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c7318:
    // 0x1c7318: 0x1622013a  bne         $s1, $v0, . + 4 + (0x13A << 2)
    ctx->pc = 0x1C7318u;
    {
        const bool branch_taken_0x1c7318 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c7318) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C7320u;
    // 0x1c7320: 0xc199292  jal         func_664A48
    ctx->pc = 0x1C7320u;
    SET_GPR_U32(ctx, 31, 0x1C7328u);
    ctx->pc = 0x1C7324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7320u;
    // 0x1c7324: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x1C7320u, 0x1C7328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7328u;
label_1c7328:
    // 0x1c7328: 0x1451000e  bne         $v0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x1C7328u;
    {
        const bool branch_taken_0x1c7328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7328u;
        // 0x1c732c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7328) {
            ctx->pc = 0x1C7364u;
            goto label_1c7364;
        }
    }
    ctx->pc = 0x1C7330u;
    // 0x1c7330: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1c7330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7334: 0xc1993d8  jal         func_664F60
    ctx->pc = 0x1C7334u;
    SET_GPR_U32(ctx, 31, 0x1C733Cu);
    ctx->pc = 0x1C7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7334u;
    // 0x1c7338: 0x27a50016  addiu       $a1, $sp, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664F60u, 0x1C7334u, 0x1C733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C733Cu;
label_1c733c:
    // 0x1c733c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c733cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7340: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7340u;
    {
        const bool branch_taken_0x1c7340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7340) {
            ctx->pc = 0x1C7344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7340u;
            // 0x1c7344: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7360u;
            goto label_1c7360;
        }
    }
    ctx->pc = 0x1C7348u;
    // 0x1c7348: 0x97a20016  lhu         $v0, 0x16($sp)
    ctx->pc = 0x1c7348u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 22)));
    // 0x1c734c: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x1c734cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c7350: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7350u;
    {
        const bool branch_taken_0x1c7350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7350u;
        // 0x1c7354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7350) {
            ctx->pc = 0x1C7364u;
            goto label_1c7364;
        }
    }
    ctx->pc = 0x1C7358u;
    // 0x1c7358: 0x24130013  addiu       $s3, $zero, 0x13
    ctx->pc = 0x1c7358u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1c735c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c735cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7360:
    // 0x1c7360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c7360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c7364:
    // 0x1c7364: 0x16220127  bne         $s1, $v0, . + 4 + (0x127 << 2)
    ctx->pc = 0x1C7364u;
    {
        const bool branch_taken_0x1c7364 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7364u;
        // 0x1c7368: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7364) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C736Cu;
    // 0x1c736c: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C736Cu;
    {
        const bool branch_taken_0x1c736c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C736Cu;
        // 0x1c7370: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c736c) {
            ctx->pc = 0x1C737Cu;
            goto label_1c737c;
        }
    }
    ctx->pc = 0x1C7374u;
    // 0x1c7374: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x1C7374u;
    {
        const bool branch_taken_0x1c7374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7374u;
        // 0x1c7378: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7374) {
            ctx->pc = 0x1C7644u;
            goto label_1c7644;
        }
    }
    ctx->pc = 0x1C737Cu;
label_1c737c:
    // 0x1c737c: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1c737cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1c7380: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1c7380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7384: 0xc08508c  jal         func_214230
    ctx->pc = 0x1C7384u;
    SET_GPR_U32(ctx, 31, 0x1C738Cu);
    ctx->pc = 0x1C7388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7384u;
    // 0x1c7388: 0x27a7003c  addiu       $a3, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214230u, 0x1C7384u, 0x1C738Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C738Cu;
label_1c738c:
    // 0x1c738c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1c738cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1c7390: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x1c7390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c7394: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1c7394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c7398: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x1c7398u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1c739c: 0xc070fce  jal         func_1C3F38
    ctx->pc = 0x1C739Cu;
    SET_GPR_U32(ctx, 31, 0x1C73A4u);
    ctx->pc = 0x1C73A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C739Cu;
    // 0x1c73a0: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F38u, 0x1C739Cu, 0x1C73A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C73A4u;
label_1c73a4:
    // 0x1c73a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c73a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73a8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C73A8u;
    {
        const bool branch_taken_0x1c73a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C73ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C73A8u;
        // 0x1c73ac: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c73a8) {
            ctx->pc = 0x1C73D8u;
            goto label_1c73d8;
        }
    }
    ctx->pc = 0x1C73B0u;
    // 0x1c73b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c73b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73b4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1c73b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73b8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1c73b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c73bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c73c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c73c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73c4: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x1c73c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1c73c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c73c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73cc: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x1C73CCu;
    SET_GPR_U32(ctx, 31, 0x1C73D4u);
    ctx->pc = 0x1C73D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C73CCu;
    // 0x1c73d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x1C73CCu, 0x1C73D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C73D4u;
label_1c73d4:
    // 0x1c73d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c73d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c73d8:
    // 0x1c73d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c73d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73dc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c73dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73e0: 0x16000095  bnez        $s0, . + 4 + (0x95 << 2)
    ctx->pc = 0x1C73E0u;
    {
        const bool branch_taken_0x1c73e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C73E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C73E0u;
        // 0x1c73e4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c73e0) {
            ctx->pc = 0x1C7638u;
            goto label_1c7638;
        }
    }
    ctx->pc = 0x1C73E8u;
    // 0x1c73e8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1c73e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c73ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1c73ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c73f0: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x1c73f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c73f4: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1C73F4u;
    {
        const bool branch_taken_0x1c73f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C73F4u;
        // 0x1c73f8: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c73f4) {
            ctx->pc = 0x1C7574u;
            goto label_1c7574;
        }
    }
    ctx->pc = 0x1C73FCu;
    // 0x1c73fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c73fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7400: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x1c7400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c7404: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1C7404u;
    {
        const bool branch_taken_0x1c7404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7404u;
        // 0x1c7408: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7404) {
            ctx->pc = 0x1C74B4u;
            goto label_1c74b4;
        }
    }
    ctx->pc = 0x1C740Cu;
    // 0x1c740c: 0x14910007  bne         $a0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C740Cu;
    {
        const bool branch_taken_0x1c740c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C740Cu;
        // 0x1c7410: 0xa4102b  sltu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c740c) {
            ctx->pc = 0x1C742Cu;
            goto label_1c742c;
        }
    }
    ctx->pc = 0x1C7414u;
    // 0x1c7414: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1c7414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1c7418: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c7418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c741c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C741Cu;
    {
        const bool branch_taken_0x1c741c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C741Cu;
        // 0x1c7420: 0xa4102b  sltu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c741c) {
            ctx->pc = 0x1C742Cu;
            goto label_1c742c;
        }
    }
    ctx->pc = 0x1C7424u;
    // 0x1c7424: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1C7424u;
    {
        const bool branch_taken_0x1c7424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7424u;
        // 0x1c7428: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7424) {
            ctx->pc = 0x1C74B0u;
            goto label_1c74b0;
        }
    }
    ctx->pc = 0x1C742Cu;
label_1c742c:
    // 0x1c742c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C742Cu;
    {
        const bool branch_taken_0x1c742c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C742Cu;
        // 0x1c7430: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c742c) {
            ctx->pc = 0x1C744Cu;
            goto label_1c744c;
        }
    }
    ctx->pc = 0x1C7434u;
    // 0x1c7434: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1c7434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1c7438: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c7438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c743c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c743cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c7440: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c7440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c7444: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C7444u;
    {
        const bool branch_taken_0x1c7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7444u;
        // 0x1c7448: 0x80660000  lb          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7444) {
            ctx->pc = 0x1C74B0u;
            goto label_1c74b0;
        }
    }
    ctx->pc = 0x1C744Cu;
label_1c744c:
    // 0x1c744c: 0xb2102b  sltu        $v0, $a1, $s2
    ctx->pc = 0x1c744cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1c7450: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7450u;
    {
        const bool branch_taken_0x1c7450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7450u;
        // 0x1c7454: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7450) {
            ctx->pc = 0x1C746Cu;
            goto label_1c746c;
        }
    }
    ctx->pc = 0x1C7458u;
    // 0x1c7458: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c7458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c745c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c745cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c7460: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7464: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1C7464u;
    {
        const bool branch_taken_0x1c7464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7464u;
        // 0x1c7468: 0x80460001  lb          $a2, 0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7464) {
            ctx->pc = 0x1C74B0u;
            goto label_1c74b0;
        }
    }
    ctx->pc = 0x1C746Cu;
label_1c746c:
    // 0x1c746c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x1c746cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1c7470: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1c7470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c7474: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7474u;
    {
        const bool branch_taken_0x1c7474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7474u;
        // 0x1c7478: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7474) {
            ctx->pc = 0x1C7494u;
            goto label_1c7494;
        }
    }
    ctx->pc = 0x1C747Cu;
    // 0x1c747c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1c747cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1c7480: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c7480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c7484: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c7484u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c7488: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c748c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C748Cu;
    {
        const bool branch_taken_0x1c748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C748Cu;
        // 0x1c7490: 0x80460003  lb          $a2, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c748c) {
            ctx->pc = 0x1C74B0u;
            goto label_1c74b0;
        }
    }
    ctx->pc = 0x1C7494u;
label_1c7494:
    // 0x1c7494: 0x245102b  sltu        $v0, $s2, $a1
    ctx->pc = 0x1c7494u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1c7498: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C7498u;
    {
        const bool branch_taken_0x1c7498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7498u;
        // 0x1c749c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7498) {
            ctx->pc = 0x1C74B0u;
            goto label_1c74b0;
        }
    }
    ctx->pc = 0x1C74A0u;
    // 0x1c74a0: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c74a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c74a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c74a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c74a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c74a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c74ac: 0x80460002  lb          $a2, 0x2($v0)
    ctx->pc = 0x1c74acu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1c74b0:
    // 0x1c74b0: 0x28c90000  slti        $t1, $a2, 0x0
    ctx->pc = 0x1c74b0u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c74b4:
    // 0x1c74b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c74b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c74b8: 0x12a2002e  beq         $s5, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1C74B8u;
    {
        const bool branch_taken_0x1c74b8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C74BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74B8u;
        // 0x1c74bc: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c74b8) {
            ctx->pc = 0x1C7574u;
            goto label_1c7574;
        }
    }
    ctx->pc = 0x1C74C0u;
    // 0x1c74c0: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C74C0u;
    {
        const bool branch_taken_0x1c74c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74C0u;
        // 0x1c74c4: 0x26a3ffff  addiu       $v1, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c74c0) {
            ctx->pc = 0x1C74E0u;
            goto label_1c74e0;
        }
    }
    ctx->pc = 0x1C74C8u;
    // 0x1c74c8: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1c74c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1c74cc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c74ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c74d0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C74D0u;
    {
        const bool branch_taken_0x1c74d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74D0u;
        // 0x1c74d4: 0x26a3ffff  addiu       $v1, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c74d0) {
            ctx->pc = 0x1C74E0u;
            goto label_1c74e0;
        }
    }
    ctx->pc = 0x1C74D8u;
    // 0x1c74d8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1C74D8u;
    {
        const bool branch_taken_0x1c74d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74D8u;
        // 0x1c74dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c74d8) {
            ctx->pc = 0x1C7570u;
            goto label_1c7570;
        }
    }
    ctx->pc = 0x1C74E0u;
label_1c74e0:
    // 0x1c74e0: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x1c74e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c74e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C74E4u;
    {
        const bool branch_taken_0x1c74e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C74E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74E4u;
        // 0x1c74e8: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c74e4) {
            ctx->pc = 0x1C7504u;
            goto label_1c7504;
        }
    }
    ctx->pc = 0x1C74ECu;
    // 0x1c74ec: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1c74ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c74f0: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c74f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c74f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c74f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c74f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c74f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c74fc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C74FCu;
    {
        const bool branch_taken_0x1c74fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C74FCu;
        // 0x1c7500: 0x80660000  lb          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c74fc) {
            ctx->pc = 0x1C7570u;
            goto label_1c7570;
        }
    }
    ctx->pc = 0x1C7504u;
label_1c7504:
    // 0x1c7504: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x1c7504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1c7508: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7508u;
    {
        const bool branch_taken_0x1c7508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7508u;
        // 0x1c750c: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7508) {
            ctx->pc = 0x1C7528u;
            goto label_1c7528;
        }
    }
    ctx->pc = 0x1C7510u;
    // 0x1c7510: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1c7510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7514: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c7514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c7518: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c7518u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c751c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c751cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7520: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7520u;
    {
        const bool branch_taken_0x1c7520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7520u;
        // 0x1c7524: 0x80460001  lb          $a2, 0x1($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7520) {
            ctx->pc = 0x1C7570u;
            goto label_1c7570;
        }
    }
    ctx->pc = 0x1C7528u;
label_1c7528:
    // 0x1c7528: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x1c7528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1c752c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c752cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c7530: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7530u;
    {
        const bool branch_taken_0x1c7530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7530u;
        // 0x1c7534: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7530) {
            ctx->pc = 0x1C7550u;
            goto label_1c7550;
        }
    }
    ctx->pc = 0x1C7538u;
    // 0x1c7538: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1c7538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c753c: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c7540: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c7540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c7544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c7548: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C7548u;
    {
        const bool branch_taken_0x1c7548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7548u;
        // 0x1c754c: 0x80460003  lb          $a2, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7548) {
            ctx->pc = 0x1C7570u;
            goto label_1c7570;
        }
    }
    ctx->pc = 0x1C7550u;
label_1c7550:
    // 0x1c7550: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x1c7550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c7554: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C7554u;
    {
        const bool branch_taken_0x1c7554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7554u;
        // 0x1c7558: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7554) {
            ctx->pc = 0x1C7570u;
            goto label_1c7570;
        }
    }
    ctx->pc = 0x1C755Cu;
    // 0x1c755c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1c755cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1c7560: 0x2442a4e8  addiu       $v0, $v0, -0x5B18
    ctx->pc = 0x1c7560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943976));
    // 0x1c7564: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c7564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c7568: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c7568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c756c: 0x80460002  lb          $a2, 0x2($v0)
    ctx->pc = 0x1c756cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_1c7570:
    // 0x1c7570: 0x28c80000  slti        $t0, $a2, 0x0
    ctx->pc = 0x1c7570u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
label_1c7574:
    // 0x1c7574: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C7574u;
    {
        const bool branch_taken_0x1c7574 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7574u;
        // 0x1c7578: 0x2662fff9  addiu       $v0, $s3, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7574) {
            ctx->pc = 0x1C763Cu;
            goto label_1c763c;
        }
    }
    ctx->pc = 0x1C757Cu;
    // 0x1c757c: 0x2c7102b  sltu        $v0, $s6, $a3
    ctx->pc = 0x1c757cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1c7580: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7580u;
    {
        const bool branch_taken_0x1c7580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7580u;
        // 0x1c7584: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7580) {
            ctx->pc = 0x1C75A0u;
            goto label_1c75a0;
        }
    }
    ctx->pc = 0x1C7588u;
    // 0x1c7588: 0x11220009  beq         $t1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C7588u;
    {
        const bool branch_taken_0x1c7588 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C758Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7588u;
        // 0x1c758c: 0x2413000d  addiu       $s3, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7588) {
            ctx->pc = 0x1C75B0u;
            goto label_1c75b0;
        }
    }
    ctx->pc = 0x1C7590u;
    // 0x1c7590: 0x15020004  bne         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7590u;
    {
        const bool branch_taken_0x1c7590 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7590u;
        // 0x1c7594: 0x2c7182b  sltu        $v1, $s6, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7590) {
            ctx->pc = 0x1C75A4u;
            goto label_1c75a4;
        }
    }
    ctx->pc = 0x1C7598u;
    // 0x1c7598: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C7598u;
    {
        const bool branch_taken_0x1c7598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7598u;
        // 0x1c759c: 0x2413000e  addiu       $s3, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7598) {
            ctx->pc = 0x1C75B0u;
            goto label_1c75b0;
        }
    }
    ctx->pc = 0x1C75A0u;
label_1c75a0:
    // 0x1c75a0: 0x2c7182b  sltu        $v1, $s6, $a3
    ctx->pc = 0x1c75a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
label_1c75a4:
    // 0x1c75a4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1c75a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c75a8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c75a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c75ac: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x1c75acu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_1c75b0:
    // 0x1c75b0: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C75B0u;
    {
        const bool branch_taken_0x1c75b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C75B0u;
        // 0x1c75b4: 0x2662fff9  addiu       $v0, $s3, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c75b0) {
            ctx->pc = 0x1C763Cu;
            goto label_1c763c;
        }
    }
    ctx->pc = 0x1C75B8u;
    // 0x1c75b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c75b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c75bc: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C75BCu;
    {
        const bool branch_taken_0x1c75bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C75C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C75BCu;
        // 0x1c75c0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c75bc) {
            ctx->pc = 0x1C75DCu;
            goto label_1c75dc;
        }
    }
    ctx->pc = 0x1C75C4u;
    // 0x1c75c4: 0x16820005  bne         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C75C4u;
    {
        const bool branch_taken_0x1c75c4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C75C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C75C4u;
        // 0x1c75c8: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c75c4) {
            ctx->pc = 0x1C75DCu;
            goto label_1c75dc;
        }
    }
    ctx->pc = 0x1C75CCu;
    // 0x1c75cc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x1c75ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c75d0: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1c75d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c75d4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c75d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c75d8: 0x82980b  movn        $s3, $a0, $v0
    ctx->pc = 0x1c75d8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
label_1c75dc:
    // 0x1c75dc: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C75DCu;
    {
        const bool branch_taken_0x1c75dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C75E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C75DCu;
        // 0x1c75e0: 0x2662fff9  addiu       $v0, $s3, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c75dc) {
            ctx->pc = 0x1C763Cu;
            goto label_1c763c;
        }
    }
    ctx->pc = 0x1C75E4u;
    // 0x1c75e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c75e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c75e8: 0x16620014  bne         $s3, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C75E8u;
    {
        const bool branch_taken_0x1c75e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C75ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C75E8u;
        // 0x1c75ec: 0x2662fff9  addiu       $v0, $s3, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c75e8) {
            ctx->pc = 0x1C763Cu;
            goto label_1c763c;
        }
    }
    ctx->pc = 0x1C75F0u;
    // 0x1c75f0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c75f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c75f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75f8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c75f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c75fc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1c75fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7600: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c7600u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7604: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x1C7604u;
    SET_GPR_U32(ctx, 31, 0x1C760Cu);
    ctx->pc = 0x1C7608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7604u;
    // 0x1c7608: 0x27a9004c  addiu       $t1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x1C7604u, 0x1C760Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C760Cu;
label_1c760c:
    // 0x1c760c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c760cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7610: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C7610u;
    {
        const bool branch_taken_0x1c7610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7610u;
        // 0x1c7614: 0x2662fff9  addiu       $v0, $s3, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7610) {
            ctx->pc = 0x1C763Cu;
            goto label_1c763c;
        }
    }
    ctx->pc = 0x1C7618u;
    // 0x1c7618: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x1c7618u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x1c761c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C761Cu;
    {
        const bool branch_taken_0x1c761c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C761Cu;
        // 0x1c7620: 0x2662fff9  addiu       $v0, $s3, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c761c) {
            ctx->pc = 0x1C763Cu;
            goto label_1c763c;
        }
    }
    ctx->pc = 0x1C7624u;
    // 0x1c7624: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1c7624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1c7628: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1c7628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1c762c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1c762cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1c7630: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c7630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c7634: 0x82980b  movn        $s3, $a0, $v0
    ctx->pc = 0x1c7634u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
label_1c7638:
    // 0x1c7638: 0x2662fff9  addiu       $v0, $s3, -0x7
    ctx->pc = 0x1c7638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967289));
label_1c763c:
    // 0x1c763c: 0x2c420013  sltiu       $v0, $v0, 0x13
    ctx->pc = 0x1c763cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x1c7640: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1c7640u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1c7644:
    // 0x1c7644: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x1c7644u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x1c7648: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c7648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c764c: 0x1622006d  bne         $s1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1C764Cu;
    {
        const bool branch_taken_0x1c764c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C764Cu;
        // 0x1c7650: 0x8fa8002c  lw          $t0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c764c) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C7654u;
    // 0x1c7654: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c7654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7658: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1c7658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c765c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1c765cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7660: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x1C7660u;
    SET_GPR_U32(ctx, 31, 0x1C7668u);
    ctx->pc = 0x1C7664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7660u;
    // 0x1c7664: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1C7660u, 0x1C7668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7668u;
label_1c7668:
    // 0x1c7668: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1c7668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c766c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1C766Cu;
    SET_GPR_U32(ctx, 31, 0x1C7674u);
    ctx->pc = 0x1C7670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C766Cu;
    // 0x1c7670: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1C766Cu, 0x1C7674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7674u;
label_1c7674:
    // 0x1c7674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7678: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C7678u;
    {
        const bool branch_taken_0x1c7678 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7678u;
        // 0x1c767c: 0xa3a00018  sb          $zero, 0x18($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7678) {
            ctx->pc = 0x1C7698u;
            goto label_1c7698;
        }
    }
    ctx->pc = 0x1C7680u;
    // 0x1c7680: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c7680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c7684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7688: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x1c7688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x1c768c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C768Cu;
    SET_GPR_U32(ctx, 31, 0x1C7694u);
    ctx->pc = 0x1C7690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C768Cu;
    // 0x1c7690: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C768Cu, 0x1C7694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7694u;
label_1c7694:
    // 0x1c7694: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c7698:
    // 0x1c7698: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C7698u;
    {
        const bool branch_taken_0x1c7698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7698u;
        // 0x1c769c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7698) {
            ctx->pc = 0x1C76ECu;
            goto label_1c76ec;
        }
    }
    ctx->pc = 0x1C76A0u;
    // 0x1c76a0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c76a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c76a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c76a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76a8: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1c76a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1c76ac: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x1c76acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1c76b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C76B0u;
    SET_GPR_U32(ctx, 31, 0x1C76B8u);
    ctx->pc = 0x1C76B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C76B0u;
    // 0x1c76b4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C76B0u, 0x1C76B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C76B8u;
label_1c76b8:
    // 0x1c76b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c76b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c76bc: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C76BCu;
    {
        const bool branch_taken_0x1c76bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c76bc) {
            ctx->pc = 0x1C76C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C76BCu;
            // 0x1c76c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C76F0u;
            goto label_1c76f0;
        }
    }
    ctx->pc = 0x1C76C4u;
    // 0x1c76c4: 0x93a20018  lbu         $v0, 0x18($sp)
    ctx->pc = 0x1c76c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c76c8: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C76C8u;
    {
        const bool branch_taken_0x1c76c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C76CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C76C8u;
        // 0x1c76cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c76c8) {
            ctx->pc = 0x1C76F4u;
            goto label_1c76f4;
        }
    }
    ctx->pc = 0x1C76D0u;
    // 0x1c76d0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x1c76d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1c76d4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1c76d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c76d8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1c76d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1c76dc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1c76dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1c76e0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C76E0u;
    {
        const bool branch_taken_0x1c76e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C76E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C76E0u;
        // 0x1c76e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c76e0) {
            ctx->pc = 0x1C76F4u;
            goto label_1c76f4;
        }
    }
    ctx->pc = 0x1C76E8u;
    // 0x1c76e8: 0x24130011  addiu       $s3, $zero, 0x11
    ctx->pc = 0x1c76e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1c76ec:
    // 0x1c76ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c76ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c76f0:
    // 0x1c76f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c76f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c76f4:
    // 0x1c76f4: 0x16220043  bne         $s1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1C76F4u;
    {
        const bool branch_taken_0x1c76f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C76F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C76F4u;
        // 0x1c76f8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c76f4) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C76FCu;
    // 0x1c76fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c76fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7700: 0x24a59ae0  addiu       $a1, $a1, -0x6520
    ctx->pc = 0x1c7700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941408));
    // 0x1c7704: 0x27a6001a  addiu       $a2, $sp, 0x1A
    ctx->pc = 0x1c7704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 26));
    // 0x1c7708: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C7708u;
    SET_GPR_U32(ctx, 31, 0x1C7710u);
    ctx->pc = 0x1C770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7708u;
    // 0x1c770c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C7708u, 0x1C7710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7710u;
label_1c7710:
    // 0x1c7710: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7714: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C7714u;
    {
        const bool branch_taken_0x1c7714 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7714) {
            ctx->pc = 0x1C7718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7714u;
            // 0x1c7718: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7738u;
            goto label_1c7738;
        }
    }
    ctx->pc = 0x1C771Cu;
    // 0x1c771c: 0x97a2001a  lhu         $v0, 0x1A($sp)
    ctx->pc = 0x1c771cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 26)));
    // 0x1c7720: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c7720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c7724: 0x28420038  slti        $v0, $v0, 0x38
    ctx->pc = 0x1c7724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1c7728: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7728u;
    {
        const bool branch_taken_0x1c7728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7728u;
        // 0x1c772c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7728) {
            ctx->pc = 0x1C773Cu;
            goto label_1c773c;
        }
    }
    ctx->pc = 0x1C7730u;
    // 0x1c7730: 0x24130012  addiu       $s3, $zero, 0x12
    ctx->pc = 0x1c7730u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c7734: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7738:
    // 0x1c7738: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c7738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c773c:
    // 0x1c773c: 0x16220031  bne         $s1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C773Cu;
    {
        const bool branch_taken_0x1c773c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C773Cu;
        // 0x1c7740: 0x93a20012  lbu         $v0, 0x12($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c773c) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C7744u;
    // 0x1c7744: 0x1451002f  bne         $v0, $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x1C7744u;
    {
        const bool branch_taken_0x1c7744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C7748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7744u;
        // 0x1c7748: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7744) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C774Cu;
    // 0x1c774c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c774cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7750: 0x24a5abd0  addiu       $a1, $a1, -0x5430
    ctx->pc = 0x1c7750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945744));
    // 0x1c7754: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x1c7754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1c7758: 0x27a7005c  addiu       $a3, $sp, 0x5C
    ctx->pc = 0x1c7758u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1c775c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C775Cu;
    SET_GPR_U32(ctx, 31, 0x1C7764u);
    ctx->pc = 0x1C7760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C775Cu;
    // 0x1c7760: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C775Cu, 0x1C7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7764u;
label_1c7764:
    // 0x1c7764: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7768: 0x56000015  bnel        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C7768u;
    {
        const bool branch_taken_0x1c7768 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7768) {
            ctx->pc = 0x1C776Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7768u;
            // 0x1c776c: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
            if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C77C0u;
            goto label_1c77c0;
        }
    }
    ctx->pc = 0x1C7770u;
    // 0x1c7770: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1c7770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1c7774: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x1c7774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x1c7778: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C7778u;
    {
        const bool branch_taken_0x1c7778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7778u;
        // 0x1c777c: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7778) {
            ctx->pc = 0x1C77BCu;
            goto label_1c77bc;
        }
    }
    ctx->pc = 0x1C7780u;
    // 0x1c7780: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c7780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7784: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1c7784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c7788: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x1C7788u;
    SET_GPR_U32(ctx, 31, 0x1C7790u);
    ctx->pc = 0x1C778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7788u;
    // 0x1c778c: 0x27a70060  addiu       $a3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x1C7788u, 0x1C7790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7790u;
label_1c7790:
    // 0x1c7790: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7794: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C7794u;
    {
        const bool branch_taken_0x1c7794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7794u;
        // 0x1c7798: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7794) {
            ctx->pc = 0x1C77BCu;
            goto label_1c77bc;
        }
    }
    ctx->pc = 0x1C779Cu;
    // 0x1c779c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1c779cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c77a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1c77a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c77a4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C77A4u;
    {
        const bool branch_taken_0x1c77a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C77A4u;
        // 0x1c77a8: 0x2462fffe  addiu       $v0, $v1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c77a4) {
            ctx->pc = 0x1C77B8u;
            goto label_1c77b8;
        }
    }
    ctx->pc = 0x1C77ACu;
    // 0x1c77ac: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1c77acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c77b0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C77B0u;
    {
        const bool branch_taken_0x1c77b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c77b0) {
            ctx->pc = 0x1C77B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C77B0u;
            // 0x1c77b4: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
            if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C77C0u;
            goto label_1c77c0;
        }
    }
    ctx->pc = 0x1C77B8u;
label_1c77b8:
    // 0x1c77b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c77b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c77bc:
    // 0x1c77bc: 0x10880b  movn        $s1, $zero, $s0
    ctx->pc = 0x1c77bcu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1c77c0:
    // 0x1c77c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c77c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c77c4: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C77C4u;
    {
        const bool branch_taken_0x1c77c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c77c4) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C77CCu;
    // 0x1c77cc: 0x1651000d  bne         $s2, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C77CCu;
    {
        const bool branch_taken_0x1c77cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C77D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C77CCu;
        // 0x1c77d0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c77cc) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C77D4u;
    // 0x1c77d4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1c77d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1c77d8: 0x24a52aa0  addiu       $a1, $a1, 0x2AA0
    ctx->pc = 0x1c77d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10912));
    // 0x1c77dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C77DCu;
    SET_GPR_U32(ctx, 31, 0x1C77E4u);
    ctx->pc = 0x1C77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C77DCu;
    // 0x1c77e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C77DCu, 0x1C77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C77E4u;
label_1c77e4:
    // 0x1c77e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c77e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c77e8: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C77E8u;
    {
        const bool branch_taken_0x1c77e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c77e8) {
            ctx->pc = 0x1C77ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C77E8u;
            // 0x1c77ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C77F0u;
    // 0x1c77f0: 0x93a20014  lbu         $v0, 0x14($sp)
    ctx->pc = 0x1c77f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c77f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C77F4u;
    {
        const bool branch_taken_0x1c77f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c77f4) {
            ctx->pc = 0x1C7804u;
            goto label_1c7804;
        }
    }
    ctx->pc = 0x1C77FCu;
    // 0x1c77fc: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x1c77fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c7800: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c7800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c7804:
    // 0x1c7804: 0x1600004d  bnez        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1C7804u;
    {
        const bool branch_taken_0x1c7804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7804u;
        // 0x1c7808: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7804) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C780Cu;
    // 0x1c780c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c780cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c7810: 0x16220037  bne         $s1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C7810u;
    {
        const bool branch_taken_0x1c7810 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7810u;
        // 0x1c7814: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7810) {
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C7818u;
    // 0x1c7818: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C7818u;
    {
        const bool branch_taken_0x1c7818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7818u;
        // 0x1c781c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7818) {
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C7820u;
    // 0x1c7820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c7820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7824: 0x24a52ac8  addiu       $a1, $a1, 0x2AC8
    ctx->pc = 0x1c7824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10952));
    // 0x1c7828: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1c7828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1c782c: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x1c782cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1c7830: 0x27a8006c  addiu       $t0, $sp, 0x6C
    ctx->pc = 0x1c7830u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1c7834: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x1c7834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1c7838: 0x27aa0074  addiu       $t2, $sp, 0x74
    ctx->pc = 0x1c7838u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1c783c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C783Cu;
    SET_GPR_U32(ctx, 31, 0x1C7844u);
    ctx->pc = 0x1C7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C783Cu;
    // 0x1c7840: 0x2e0582d  daddu       $t3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C783Cu, 0x1C7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7844u;
label_1c7844:
    // 0x1c7844: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c7844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7848: 0x1600003c  bnez        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1C7848u;
    {
        const bool branch_taken_0x1c7848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7848u;
        // 0x1c784c: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7848) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C7850u;
    // 0x1c7850: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1c7850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1c7854: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1c7854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7858: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x1c7858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x1c785c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x1c785cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x1c7860: 0x14710023  bne         $v1, $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C7860u;
    {
        const bool branch_taken_0x1c7860 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C7864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7860u;
        // 0x1c7864: 0x93a20011  lbu         $v0, 0x11($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7860) {
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C7868u;
    // 0x1c7868: 0x54510021  bnel        $v0, $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C7868u;
    {
        const bool branch_taken_0x1c7868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1c7868) {
            ctx->pc = 0x1C786Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7868u;
            // 0x1c786c: 0x24130010  addiu       $s3, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C7870u;
    // 0x1c7870: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c7870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c7874: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1c7874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1c7878: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c787c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C787Cu;
    {
        const bool branch_taken_0x1c787c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C787Cu;
        // 0x1c7880: 0x8fa20078  lw          $v0, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c787c) {
            ctx->pc = 0x1C78A8u;
            goto label_1c78a8;
        }
    }
    ctx->pc = 0x1C7884u;
    // 0x1c7884: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c7884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7888: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c7888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c788c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1c788cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7890: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c7890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7894: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1c7894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7898: 0xc0850b4  jal         func_2142D0
    ctx->pc = 0x1C7898u;
    SET_GPR_U32(ctx, 31, 0x1C78A0u);
    ctx->pc = 0x1C789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C7898u;
    // 0x1c789c: 0x27a9004c  addiu       $t1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2142D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2142D0u, 0x1C7898u, 0x1C78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C78A0u;
label_1c78a0:
    // 0x1c78a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C78A0u;
    {
        const bool branch_taken_0x1c78a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C78A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C78A0u;
        // 0x1c78a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c78a0) {
            ctx->pc = 0x1C78ACu;
            goto label_1c78ac;
        }
    }
    ctx->pc = 0x1C78A8u;
label_1c78a8:
    // 0x1c78a8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1c78a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1c78ac:
    // 0x1c78ac: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C78ACu;
    {
        const bool branch_taken_0x1c78ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C78ACu;
        // 0x1c78b0: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c78ac) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C78B4u;
    // 0x1c78b4: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1c78b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1c78b8: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1c78b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1c78bc: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x1c78bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c78c0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C78C0u;
    {
        const bool branch_taken_0x1c78c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C78C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C78C0u;
        // 0x1c78c4: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c78c0) {
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C78C8u;
    // 0x1c78c8: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C78C8u;
    {
        const bool branch_taken_0x1c78c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C78C8u;
        // 0x1c78cc: 0x2413000f  addiu       $s3, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c78c8) {
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C78D0u;
    // 0x1c78d0: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1c78d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c78d4: 0x56102b  sltu        $v0, $v0, $s6
    ctx->pc = 0x1c78d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1c78d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C78D8u;
    {
        const bool branch_taken_0x1c78d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C78D8u;
        // 0x1c78dc: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c78d8) {
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C78E0u;
    // 0x1c78e0: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x1c78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1c78e4: 0x5e102b  sltu        $v0, $v0, $fp
    ctx->pc = 0x1c78e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x1c78e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C78E8u;
    {
        const bool branch_taken_0x1c78e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c78e8) {
            ctx->pc = 0x1C78ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C78E8u;
            // 0x1c78ec: 0x2413000f  addiu       $s3, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C78F0u;
            goto label_1c78f0;
        }
    }
    ctx->pc = 0x1C78F0u;
label_1c78f0:
    // 0x1c78f0: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C78F0u;
    {
        const bool branch_taken_0x1c78f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C78F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C78F0u;
        // 0x1c78f4: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c78f0) {
            ctx->pc = 0x1C793Cu;
            goto label_1c793c;
        }
    }
    ctx->pc = 0x1C78F8u;
    // 0x1c78f8: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1c78f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1c78fc: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C78FCu;
    {
        const bool branch_taken_0x1c78fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c78fc) {
            ctx->pc = 0x1C7900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C78FCu;
            // 0x1c7900: 0xac730000  sw          $s3, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7904u;
            goto label_1c7904;
        }
    }
    ctx->pc = 0x1C7904u;
label_1c7904:
    // 0x1c7904: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1c7904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c7908: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C7908u;
    {
        const bool branch_taken_0x1c7908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7908u;
        // 0x1c790c: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7908) {
            ctx->pc = 0x1C7958u;
            goto label_1c7958;
        }
    }
    ctx->pc = 0x1C7910u;
    // 0x1c7910: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c7910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c7914: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c7914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c7918: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C7918u;
    {
        const bool branch_taken_0x1c7918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7918u;
        // 0x1c791c: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7918) {
            ctx->pc = 0x1C7930u;
            goto label_1c7930;
        }
    }
    ctx->pc = 0x1C7920u;
    // 0x1c7920: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1c7920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1c7924: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x1c7924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c7928: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1C7928u;
    {
        const bool branch_taken_0x1c7928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7928u;
        // 0x1c792c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7928) {
            ctx->pc = 0x1C7958u;
            goto label_1c7958;
        }
    }
    ctx->pc = 0x1C7930u;
label_1c7930:
    // 0x1c7930: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1C7930u;
    {
        const bool branch_taken_0x1c7930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7930u;
        // 0x1c7934: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7930) {
            ctx->pc = 0x1C7958u;
            goto label_1c7958;
        }
    }
    ctx->pc = 0x1C7938u;
label_1c7938:
    // 0x1c7938: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1c7938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1c793c:
    // 0x1c793c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C793Cu;
    {
        const bool branch_taken_0x1c793c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C793Cu;
        // 0x1c7940: 0x8fa3007c  lw          $v1, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c793c) {
            ctx->pc = 0x1C794Cu;
            goto label_1c794c;
        }
    }
    ctx->pc = 0x1C7944u;
    // 0x1c7944: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1c7944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c7948: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c7948u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1c794c:
    // 0x1c794c: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x1c794cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c7950: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C7950u;
    {
        const bool branch_taken_0x1c7950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7950) {
            ctx->pc = 0x1C7954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C7950u;
            // 0x1c7954: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C7958u;
            goto label_1c7958;
        }
    }
    ctx->pc = 0x1C7958u;
label_1c7958:
    // 0x1c7958: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c7958u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c795c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x1c795cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c7960: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x1c7960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c7964: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x1c7964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c7968: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x1c7968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c796c: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x1c796cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c7970: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x1c7970u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c7974: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x1c7974u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c7978: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x1c7978u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c797c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1c797cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c7980: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c7980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c7984: 0x3e00008  jr          $ra
    ctx->pc = 0x1C7984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7984u;
        // 0x1c7988: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C7984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C798Cu;
    // 0x1c798c: 0x0  nop
    ctx->pc = 0x1c798cu;
    // NOP
}
