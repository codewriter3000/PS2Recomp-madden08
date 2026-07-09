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

// Function: FUN_001c81e8
// Address: 0x1c81e8 - 0x1c8358
void FUN_001c81e8_0x1c81e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c81e8_0x1c81e8");
#endif

    switch (ctx->pc) {
        case 0x1c81e8u: goto label_1c81e8;
        case 0x1c81ecu: goto label_1c81ec;
        case 0x1c81f0u: goto label_1c81f0;
        case 0x1c81f4u: goto label_1c81f4;
        case 0x1c81f8u: goto label_1c81f8;
        case 0x1c81fcu: goto label_1c81fc;
        case 0x1c8200u: goto label_1c8200;
        case 0x1c8204u: goto label_1c8204;
        case 0x1c8208u: goto label_1c8208;
        case 0x1c820cu: goto label_1c820c;
        case 0x1c8210u: goto label_1c8210;
        case 0x1c8214u: goto label_1c8214;
        case 0x1c8218u: goto label_1c8218;
        case 0x1c821cu: goto label_1c821c;
        case 0x1c8220u: goto label_1c8220;
        case 0x1c8224u: goto label_1c8224;
        case 0x1c8228u: goto label_1c8228;
        case 0x1c822cu: goto label_1c822c;
        case 0x1c8230u: goto label_1c8230;
        case 0x1c8234u: goto label_1c8234;
        case 0x1c8238u: goto label_1c8238;
        case 0x1c823cu: goto label_1c823c;
        case 0x1c8240u: goto label_1c8240;
        case 0x1c8244u: goto label_1c8244;
        case 0x1c8248u: goto label_1c8248;
        case 0x1c824cu: goto label_1c824c;
        case 0x1c8250u: goto label_1c8250;
        case 0x1c8254u: goto label_1c8254;
        case 0x1c8258u: goto label_1c8258;
        case 0x1c825cu: goto label_1c825c;
        case 0x1c8260u: goto label_1c8260;
        case 0x1c8264u: goto label_1c8264;
        case 0x1c8268u: goto label_1c8268;
        case 0x1c826cu: goto label_1c826c;
        case 0x1c8270u: goto label_1c8270;
        case 0x1c8274u: goto label_1c8274;
        case 0x1c8278u: goto label_1c8278;
        case 0x1c827cu: goto label_1c827c;
        case 0x1c8280u: goto label_1c8280;
        case 0x1c8284u: goto label_1c8284;
        case 0x1c8288u: goto label_1c8288;
        case 0x1c828cu: goto label_1c828c;
        case 0x1c8290u: goto label_1c8290;
        case 0x1c8294u: goto label_1c8294;
        case 0x1c8298u: goto label_1c8298;
        case 0x1c829cu: goto label_1c829c;
        case 0x1c82a0u: goto label_1c82a0;
        case 0x1c82a4u: goto label_1c82a4;
        case 0x1c82a8u: goto label_1c82a8;
        case 0x1c82acu: goto label_1c82ac;
        case 0x1c82b0u: goto label_1c82b0;
        case 0x1c82b4u: goto label_1c82b4;
        case 0x1c82b8u: goto label_1c82b8;
        case 0x1c82bcu: goto label_1c82bc;
        case 0x1c82c0u: goto label_1c82c0;
        case 0x1c82c4u: goto label_1c82c4;
        case 0x1c82c8u: goto label_1c82c8;
        case 0x1c82ccu: goto label_1c82cc;
        case 0x1c82d0u: goto label_1c82d0;
        case 0x1c82d4u: goto label_1c82d4;
        case 0x1c82d8u: goto label_1c82d8;
        case 0x1c82dcu: goto label_1c82dc;
        case 0x1c82e0u: goto label_1c82e0;
        case 0x1c82e4u: goto label_1c82e4;
        case 0x1c82e8u: goto label_1c82e8;
        case 0x1c82ecu: goto label_1c82ec;
        case 0x1c82f0u: goto label_1c82f0;
        case 0x1c82f4u: goto label_1c82f4;
        case 0x1c82f8u: goto label_1c82f8;
        case 0x1c82fcu: goto label_1c82fc;
        case 0x1c8300u: goto label_1c8300;
        case 0x1c8304u: goto label_1c8304;
        case 0x1c8308u: goto label_1c8308;
        case 0x1c830cu: goto label_1c830c;
        case 0x1c8310u: goto label_1c8310;
        case 0x1c8314u: goto label_1c8314;
        case 0x1c8318u: goto label_1c8318;
        case 0x1c831cu: goto label_1c831c;
        case 0x1c8320u: goto label_1c8320;
        case 0x1c8324u: goto label_1c8324;
        case 0x1c8328u: goto label_1c8328;
        case 0x1c832cu: goto label_1c832c;
        case 0x1c8330u: goto label_1c8330;
        case 0x1c8334u: goto label_1c8334;
        case 0x1c8338u: goto label_1c8338;
        case 0x1c833cu: goto label_1c833c;
        case 0x1c8340u: goto label_1c8340;
        case 0x1c8344u: goto label_1c8344;
        case 0x1c8348u: goto label_1c8348;
        case 0x1c834cu: goto label_1c834c;
        case 0x1c8350u: goto label_1c8350;
        case 0x1c8354u: goto label_1c8354;
        default: break;
    }

    ctx->pc = 0x1c81e8u;

label_1c81e8:
    // 0x1c81e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c81e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1c81ec:
    // 0x1c81ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c81ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_1c81f0:
    // 0x1c81f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c81f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c81f4:
    // 0x1c81f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c81f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_1c81f8:
    // 0x1c81f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c81f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c81fc:
    // 0x1c81fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c81fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c8200:
    // 0x1c8200: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c8204:
    // 0x1c8204: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c8204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_1c8208:
    // 0x1c8208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c8208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c820c:
    // 0x1c820c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c820cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1c8210:
    // 0x1c8210: 0xc1ff91c  jal         func_7FE470
label_1c8214:
    if (ctx->pc == 0x1C8214u) {
        ctx->pc = 0x1C8214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8210u;
        // 0x1c8214: 0x24a51958  addiu       $a1, $a1, 0x1958 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8218u;
        goto label_1c8218;
    }
    ctx->pc = 0x1C8210u;
    SET_GPR_U32(ctx, 31, 0x1C8218u);
    ctx->pc = 0x1C8214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8210u;
    // 0x1c8214: 0x24a51958  addiu       $a1, $a1, 0x1958 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C8210u, 0x1C8218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8218u;
label_1c8218:
    // 0x1c8218: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1c821c:
    if (ctx->pc == 0x1C821Cu) {
        ctx->pc = 0x1C821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8218u;
        // 0x1c821c: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8220u;
        goto label_1c8220;
    }
    ctx->pc = 0x1C8218u;
    {
        const bool branch_taken_0x1c8218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8218u;
        // 0x1c821c: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8218) {
            ctx->pc = 0x1C8228u;
            goto label_1c8228;
        }
    }
    ctx->pc = 0x1C8220u;
label_1c8220:
    // 0x1c8220: 0xc071990  jal         func_1C6640
label_1c8224:
    if (ctx->pc == 0x1C8224u) {
        ctx->pc = 0x1C8224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8220u;
        // 0x1c8224: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8228u;
        goto label_1c8228;
    }
    ctx->pc = 0x1C8220u;
    SET_GPR_U32(ctx, 31, 0x1C8228u);
    ctx->pc = 0x1C8224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8220u;
    // 0x1c8224: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6640u, 0x1C8220u, 0x1C8228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8228u;
label_1c8228:
    // 0x1c8228: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c8228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c822c:
    // 0x1c822c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c822cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8230:
    // 0x1c8230: 0x24a52c90  addiu       $a1, $a1, 0x2C90
    ctx->pc = 0x1c8230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11408));
label_1c8234:
    // 0x1c8234: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1c8234u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_1c8238:
    // 0x1c8238: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c8238u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c823c:
    // 0x1c823c: 0xc1ff91c  jal         func_7FE470
label_1c8240:
    if (ctx->pc == 0x1C8240u) {
        ctx->pc = 0x1C8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C823Cu;
        // 0x1c8240: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8244u;
        goto label_1c8244;
    }
    ctx->pc = 0x1C823Cu;
    SET_GPR_U32(ctx, 31, 0x1C8244u);
    ctx->pc = 0x1C8240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C823Cu;
    // 0x1c8240: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C823Cu, 0x1C8244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8244u;
label_1c8244:
    // 0x1c8244: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1c8244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1c8248:
    // 0x1c8248: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
label_1c824c:
    if (ctx->pc == 0x1C824Cu) {
        ctx->pc = 0x1C824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8248u;
        // 0x1c824c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8250u;
        goto label_1c8250;
    }
    ctx->pc = 0x1C8248u;
    {
        const bool branch_taken_0x1c8248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8248u;
        // 0x1c824c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8248) {
            ctx->pc = 0x1C8308u;
            goto label_1c8308;
        }
    }
    ctx->pc = 0x1C8250u;
label_1c8250:
    // 0x1c8250: 0x8f82d7b0  lw          $v0, -0x2850($gp)
    ctx->pc = 0x1c8250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956976)));
label_1c8254:
    // 0x1c8254: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1c8258:
    if (ctx->pc == 0x1C8258u) {
        ctx->pc = 0x1C8258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8254u;
        // 0x1c8258: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C825Cu;
        goto label_1c825c;
    }
    ctx->pc = 0x1C8254u;
    {
        const bool branch_taken_0x1c8254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8254u;
        // 0x1c8258: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8254) {
            ctx->pc = 0x1C826Cu;
            goto label_1c826c;
        }
    }
    ctx->pc = 0x1C825Cu;
label_1c825c:
    // 0x1c825c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c825cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c8260:
    // 0x1c8260: 0x40f809  jalr        $v0
label_1c8264:
    if (ctx->pc == 0x1C8264u) {
        ctx->pc = 0x1C8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8260u;
        // 0x1c8264: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8268u;
        goto label_1c8268;
    }
    ctx->pc = 0x1C8260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C8268u);
        ctx->pc = 0x1C8264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8260u;
        // 0x1c8264: 0x2406001b  addiu       $a2, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8260u, 0x1C8268u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8268u;
label_1c8268:
    // 0x1c8268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c8268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c826c:
    // 0x1c826c: 0x54800034  bnel        $a0, $zero, . + 4 + (0x34 << 2)
label_1c8270:
    if (ctx->pc == 0x1C8270u) {
        ctx->pc = 0x1C8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C826Cu;
        // 0x1c8270: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8274u;
        goto label_1c8274;
    }
    ctx->pc = 0x1C826Cu;
    {
        const bool branch_taken_0x1c826c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c826c) {
            ctx->pc = 0x1C8270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C826Cu;
            // 0x1c8270: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C8274u;
label_1c8274:
    // 0x1c8274: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1c8274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_1c8278:
    // 0x1c8278: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1c8278u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c827c:
    // 0x1c827c: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
label_1c8280:
    if (ctx->pc == 0x1C8280u) {
        ctx->pc = 0x1C8284u;
        goto label_1c8284;
    }
    ctx->pc = 0x1C827Cu;
    {
        const bool branch_taken_0x1c827c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1c827c) {
            ctx->pc = 0x1C8290u;
            goto label_1c8290;
        }
    }
    ctx->pc = 0x1C8284u;
label_1c8284:
    // 0x1c8284: 0xc070fac  jal         func_1C3EB0
label_1c8288:
    if (ctx->pc == 0x1C8288u) {
        ctx->pc = 0x1C8288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8284u;
        // 0x1c8288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C828Cu;
        goto label_1c828c;
    }
    ctx->pc = 0x1C8284u;
    SET_GPR_U32(ctx, 31, 0x1C828Cu);
    ctx->pc = 0x1C8288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8284u;
    // 0x1c8288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x1C8284u, 0x1C828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C828Cu;
label_1c828c:
    // 0x1c828c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c828cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8290:
    // 0x1c8290: 0x5480002b  bnel        $a0, $zero, . + 4 + (0x2B << 2)
label_1c8294:
    if (ctx->pc == 0x1C8294u) {
        ctx->pc = 0x1C8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8290u;
        // 0x1c8294: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8298u;
        goto label_1c8298;
    }
    ctx->pc = 0x1C8290u;
    {
        const bool branch_taken_0x1c8290 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8290) {
            ctx->pc = 0x1C8294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8290u;
            // 0x1c8294: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C8298u;
label_1c8298:
    // 0x1c8298: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x1c8298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_1c829c:
    // 0x1c829c: 0x14520007  bne         $v0, $s2, . + 4 + (0x7 << 2)
label_1c82a0:
    if (ctx->pc == 0x1C82A0u) {
        ctx->pc = 0x1C82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C829Cu;
        // 0x1c82a0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C82A4u;
        goto label_1c82a4;
    }
    ctx->pc = 0x1C829Cu;
    {
        const bool branch_taken_0x1c829c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1C82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C829Cu;
        // 0x1c82a0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c829c) {
            ctx->pc = 0x1C82BCu;
            goto label_1c82bc;
        }
    }
    ctx->pc = 0x1C82A4u;
label_1c82a4:
    // 0x1c82a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1c82a8:
    if (ctx->pc == 0x1C82A8u) {
        ctx->pc = 0x1C82ACu;
        goto label_1c82ac;
    }
    ctx->pc = 0x1C82A4u;
    {
        const bool branch_taken_0x1c82a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c82a4) {
            ctx->pc = 0x1C82BCu;
            goto label_1c82bc;
        }
    }
    ctx->pc = 0x1C82ACu;
label_1c82ac:
    // 0x1c82ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c82acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c82b0:
    // 0x1c82b0: 0xc0853a0  jal         func_214E80
label_1c82b4:
    if (ctx->pc == 0x1C82B4u) {
        ctx->pc = 0x1C82B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82B0u;
        // 0x1c82b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C82B8u;
        goto label_1c82b8;
    }
    ctx->pc = 0x1C82B0u;
    SET_GPR_U32(ctx, 31, 0x1C82B8u);
    ctx->pc = 0x1C82B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C82B0u;
    // 0x1c82b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E80u, 0x1C82B0u, 0x1C82B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82B8u;
label_1c82b8:
    // 0x1c82b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c82b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c82bc:
    // 0x1c82bc: 0x54800020  bnel        $a0, $zero, . + 4 + (0x20 << 2)
label_1c82c0:
    if (ctx->pc == 0x1C82C0u) {
        ctx->pc = 0x1C82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82BCu;
        // 0x1c82c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C82C4u;
        goto label_1c82c4;
    }
    ctx->pc = 0x1C82BCu;
    {
        const bool branch_taken_0x1c82bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c82bc) {
            ctx->pc = 0x1C82C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C82BCu;
            // 0x1c82c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C82C4u;
label_1c82c4:
    // 0x1c82c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c82c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c82c8:
    // 0x1c82c8: 0xc070ffa  jal         func_1C3FE8
label_1c82cc:
    if (ctx->pc == 0x1C82CCu) {
        ctx->pc = 0x1C82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82C8u;
        // 0x1c82cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C82D0u;
        goto label_1c82d0;
    }
    ctx->pc = 0x1C82C8u;
    SET_GPR_U32(ctx, 31, 0x1C82D0u);
    ctx->pc = 0x1C82CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C82C8u;
    // 0x1c82cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3FE8u, 0x1C82C8u, 0x1C82D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C82D0u;
label_1c82d0:
    // 0x1c82d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c82d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c82d4:
    // 0x1c82d4: 0x5480001a  bnel        $a0, $zero, . + 4 + (0x1A << 2)
label_1c82d8:
    if (ctx->pc == 0x1C82D8u) {
        ctx->pc = 0x1C82D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82D4u;
        // 0x1c82d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C82DCu;
        goto label_1c82dc;
    }
    ctx->pc = 0x1C82D4u;
    {
        const bool branch_taken_0x1c82d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c82d4) {
            ctx->pc = 0x1C82D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C82D4u;
            // 0x1c82d8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C82DCu;
label_1c82dc:
    // 0x1c82dc: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x1c82dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_1c82e0:
    // 0x1c82e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c82e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c82e4:
    // 0x1c82e4: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
label_1c82e8:
    if (ctx->pc == 0x1C82E8u) {
        ctx->pc = 0x1C82E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82E4u;
        // 0x1c82e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C82ECu;
        goto label_1c82ec;
    }
    ctx->pc = 0x1C82E4u;
    {
        const bool branch_taken_0x1c82e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c82e4) {
            ctx->pc = 0x1C82E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C82E4u;
            // 0x1c82e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C82ECu;
label_1c82ec:
    // 0x1c82ec: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1c82ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1c82f0:
    // 0x1c82f0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
label_1c82f4:
    if (ctx->pc == 0x1C82F4u) {
        ctx->pc = 0x1C82F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82F0u;
        // 0x1c82f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C82F8u;
        goto label_1c82f8;
    }
    ctx->pc = 0x1C82F0u;
    {
        const bool branch_taken_0x1c82f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c82f0) {
            ctx->pc = 0x1C82F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C82F0u;
            // 0x1c82f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C82F8u;
label_1c82f8:
    // 0x1c82f8: 0xc071006  jal         func_1C4018
label_1c82fc:
    if (ctx->pc == 0x1C82FCu) {
        ctx->pc = 0x1C82FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C82F8u;
        // 0x1c82fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8300u;
        goto label_1c8300;
    }
    ctx->pc = 0x1C82F8u;
    SET_GPR_U32(ctx, 31, 0x1C8300u);
    ctx->pc = 0x1C82FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C82F8u;
    // 0x1c82fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4018u, 0x1C82F8u, 0x1C8300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8300u;
label_1c8300:
    // 0x1c8300: 0x1000000e  b           . + 4 + (0xE << 2)
label_1c8304:
    if (ctx->pc == 0x1C8304u) {
        ctx->pc = 0x1C8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8300u;
        // 0x1c8304: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8308u;
        goto label_1c8308;
    }
    ctx->pc = 0x1C8300u;
    {
        const bool branch_taken_0x1c8300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8300u;
        // 0x1c8304: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8300) {
            ctx->pc = 0x1C833Cu;
            goto label_1c833c;
        }
    }
    ctx->pc = 0x1C8308u;
label_1c8308:
    // 0x1c8308: 0x5480000d  bnel        $a0, $zero, . + 4 + (0xD << 2)
label_1c830c:
    if (ctx->pc == 0x1C830Cu) {
        ctx->pc = 0x1C830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8308u;
        // 0x1c830c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8310u;
        goto label_1c8310;
    }
    ctx->pc = 0x1C8308u;
    {
        const bool branch_taken_0x1c8308 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8308) {
            ctx->pc = 0x1C830Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8308u;
            // 0x1c830c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C8310u;
label_1c8310:
    // 0x1c8310: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x1c8310u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_1c8314:
    // 0x1c8314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c8314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c8318:
    // 0x1c8318: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
label_1c831c:
    if (ctx->pc == 0x1C831Cu) {
        ctx->pc = 0x1C831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8318u;
        // 0x1c831c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8320u;
        goto label_1c8320;
    }
    ctx->pc = 0x1C8318u;
    {
        const bool branch_taken_0x1c8318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8318) {
            ctx->pc = 0x1C831Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8318u;
            // 0x1c831c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C8320u;
label_1c8320:
    // 0x1c8320: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1c8320u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1c8324:
    // 0x1c8324: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_1c8328:
    if (ctx->pc == 0x1C8328u) {
        ctx->pc = 0x1C8328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8324u;
        // 0x1c8328: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C832Cu;
        goto label_1c832c;
    }
    ctx->pc = 0x1C8324u;
    {
        const bool branch_taken_0x1c8324 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8324) {
            ctx->pc = 0x1C8328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8324u;
            // 0x1c8328: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8340u;
            goto label_1c8340;
        }
    }
    ctx->pc = 0x1C832Cu;
label_1c832c:
    // 0x1c832c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c832cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c8330:
    // 0x1c8330: 0xc0853a0  jal         func_214E80
label_1c8334:
    if (ctx->pc == 0x1C8334u) {
        ctx->pc = 0x1C8334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8330u;
        // 0x1c8334: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8338u;
        goto label_1c8338;
    }
    ctx->pc = 0x1C8330u;
    SET_GPR_U32(ctx, 31, 0x1C8338u);
    ctx->pc = 0x1C8334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8330u;
    // 0x1c8334: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214E80u, 0x1C8330u, 0x1C8338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8338u;
label_1c8338:
    // 0x1c8338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c8338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c833c:
    // 0x1c833c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c833cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c8340:
    // 0x1c8340: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c8340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c8344:
    // 0x1c8344: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c8344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c8348:
    // 0x1c8348: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c8348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c834c:
    // 0x1c834c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c834cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c8350:
    // 0x1c8350: 0x3e00008  jr          $ra
label_1c8354:
    if (ctx->pc == 0x1C8354u) {
        ctx->pc = 0x1C8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8350u;
        // 0x1c8354: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C8358u;
        goto label_fallthrough_0x1c8350;
    }
    ctx->pc = 0x1C8350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8350u;
        // 0x1c8354: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8350:
    ctx->pc = 0x1C8358u;
}
