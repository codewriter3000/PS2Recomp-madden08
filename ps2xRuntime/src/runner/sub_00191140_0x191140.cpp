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

// Function: sub_00191140
// Address: 0x191140 - 0x191458
void sub_00191140_0x191140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191140_0x191140");
#endif

    switch (ctx->pc) {
        case 0x191188u: goto label_191188;
        case 0x1911acu: goto label_1911ac;
        case 0x1911ccu: goto label_1911cc;
        case 0x1911dcu: goto label_1911dc;
        case 0x1911f8u: goto label_1911f8;
        case 0x191268u: goto label_191268;
        case 0x1913d8u: goto label_1913d8;
        case 0x1913f0u: goto label_1913f0;
        case 0x191410u: goto label_191410;
        case 0x191440u: goto label_191440;
        default: break;
    }

    ctx->pc = 0x191140u;

    // 0x191140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x191140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x191144: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x191144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x191148: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x191148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19114c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19114cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191150: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x191150u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x191154: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x191154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x191158: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x191158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19115c: 0x24a54a00  addiu       $a1, $a1, 0x4A00
    ctx->pc = 0x19115cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18944));
    // 0x191160: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x191160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x191164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x191164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191168: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x191168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x19116c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19116cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191170: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x191170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x191174: 0x24070072  addiu       $a3, $zero, 0x72
    ctx->pc = 0x191174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x191178: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x191178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19117c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x19117cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191180u;
    SET_GPR_U32(ctx, 31, 0x191188u);
    ctx->pc = 0x191184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191180u;
    // 0x191184: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191180u, 0x191188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191188u;
label_191188:
    // 0x191188: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x191188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19118c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x19118cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x191190: 0x10400099  beqz        $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x191190u;
    {
        const bool branch_taken_0x191190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191190u;
        // 0x191194: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191190) {
            ctx->pc = 0x1913F8u;
            goto label_1913f8;
        }
    }
    ctx->pc = 0x191198u;
    // 0x191198: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x191198u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x19119c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19119cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1911a0: 0x24a54c08  addiu       $a1, $a1, 0x4C08
    ctx->pc = 0x1911a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19464));
    // 0x1911a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1911A4u;
    SET_GPR_U32(ctx, 31, 0x1911ACu);
    ctx->pc = 0x1911A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911A4u;
    // 0x1911a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1911A4u, 0x1911ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911ACu;
label_1911ac:
    // 0x1911ac: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1911acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1911b0: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1911b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1911b4: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x1911b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1911b8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1911b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1911bc: 0x24e7000e  addiu       $a3, $a3, 0xE
    ctx->pc = 0x1911bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14));
    // 0x1911c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1911c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1911c4: 0xc08835a  jal         func_220D68
    ctx->pc = 0x1911C4u;
    SET_GPR_U32(ctx, 31, 0x1911CCu);
    ctx->pc = 0x1911C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911C4u;
    // 0x1911c8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x1911C4u, 0x1911CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911CCu;
label_1911cc:
    // 0x1911cc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x1911ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1911d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1911d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1911d4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x1911D4u;
    SET_GPR_U32(ctx, 31, 0x1911DCu);
    ctx->pc = 0x1911D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911D4u;
    // 0x1911d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x1911D4u, 0x1911DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911DCu;
label_1911dc:
    // 0x1911dc: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x1911dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1911e0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1911e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1911e4: 0x24a54c30  addiu       $a1, $a1, 0x4C30
    ctx->pc = 0x1911e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19504));
    // 0x1911e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1911e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1911ec: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1911ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1911f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1911F0u;
    SET_GPR_U32(ctx, 31, 0x1911F8u);
    ctx->pc = 0x1911F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1911F0u;
    // 0x1911f4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1911F0u, 0x1911F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1911F8u;
label_1911f8:
    // 0x1911f8: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x1911f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x1911fc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1911fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x191200: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x191200u;
    {
        const bool branch_taken_0x191200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x191204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191200u;
        // 0x191204: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191200) {
            ctx->pc = 0x191248u;
            goto label_191248;
        }
    }
    ctx->pc = 0x191208u;
    // 0x191208: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x191208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19120c: 0x2c820051  sltiu       $v0, $a0, 0x51
    ctx->pc = 0x19120cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
    // 0x191210: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191210u;
    {
        const bool branch_taken_0x191210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191210u;
        // 0x191214: 0x2c820057  sltiu       $v0, $a0, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191210) {
            ctx->pc = 0x191220u;
            goto label_191220;
        }
    }
    ctx->pc = 0x191218u;
    // 0x191218: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x191218u;
    {
        const bool branch_taken_0x191218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19121Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191218u;
        // 0x19121c: 0x241000c8  addiu       $s0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191218) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191220u;
label_191220:
    // 0x191220: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191220u;
    {
        const bool branch_taken_0x191220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191220u;
        // 0x191224: 0x2c82005b  sltiu       $v0, $a0, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191220) {
            ctx->pc = 0x191230u;
            goto label_191230;
        }
    }
    ctx->pc = 0x191228u;
    // 0x191228: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x191228u;
    {
        const bool branch_taken_0x191228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191228u;
        // 0x19122c: 0x241000c9  addiu       $s0, $zero, 0xC9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191228) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191230u;
label_191230:
    // 0x191230: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191230u;
    {
        const bool branch_taken_0x191230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191230u;
        // 0x191234: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191230) {
            ctx->pc = 0x191240u;
            goto label_191240;
        }
    }
    ctx->pc = 0x191238u;
    // 0x191238: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x191238u;
    {
        const bool branch_taken_0x191238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191238u;
        // 0x19123c: 0x241000ca  addiu       $s0, $zero, 0xCA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191238) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191240u;
label_191240:
    // 0x191240: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x191240u;
    {
        const bool branch_taken_0x191240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191240u;
        // 0x191244: 0x240300cb  addiu       $v1, $zero, 0xCB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191240) {
            ctx->pc = 0x1912B0u;
            goto label_1912b0;
        }
    }
    ctx->pc = 0x191248u;
label_191248:
    // 0x191248: 0x1462005f  bne         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x191248u;
    {
        const bool branch_taken_0x191248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191248u;
        // 0x19124c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191248) {
            ctx->pc = 0x1913C8u;
            goto label_1913c8;
        }
    }
    ctx->pc = 0x191250u;
    // 0x191250: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191254: 0xafb10014  sw          $s1, 0x14($sp)
    ctx->pc = 0x191254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
    // 0x191258: 0x24a54c78  addiu       $a1, $a1, 0x4C78
    ctx->pc = 0x191258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19576));
    // 0x19125c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19125cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191260u;
    SET_GPR_U32(ctx, 31, 0x191268u);
    ctx->pc = 0x191264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191260u;
    // 0x191264: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191260u, 0x191268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191268u;
label_191268:
    // 0x191268: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x191268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x19126c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x19126cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x191270: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x191270u;
    {
        const bool branch_taken_0x191270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191270u;
        // 0x191274: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191270) {
            ctx->pc = 0x1912BCu;
            goto label_1912bc;
        }
    }
    ctx->pc = 0x191278u;
    // 0x191278: 0x2c820051  sltiu       $v0, $a0, 0x51
    ctx->pc = 0x191278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
    // 0x19127c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19127Cu;
    {
        const bool branch_taken_0x19127c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19127Cu;
        // 0x191280: 0x2c820057  sltiu       $v0, $a0, 0x57 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)87) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19127c) {
            ctx->pc = 0x19128Cu;
            goto label_19128c;
        }
    }
    ctx->pc = 0x191284u;
    // 0x191284: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x191284u;
    {
        const bool branch_taken_0x191284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191284u;
        // 0x191288: 0x241000cc  addiu       $s0, $zero, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191284) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x19128Cu;
label_19128c:
    // 0x19128c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19128Cu;
    {
        const bool branch_taken_0x19128c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19128Cu;
        // 0x191290: 0x2c82005b  sltiu       $v0, $a0, 0x5B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19128c) {
            ctx->pc = 0x19129Cu;
            goto label_19129c;
        }
    }
    ctx->pc = 0x191294u;
    // 0x191294: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x191294u;
    {
        const bool branch_taken_0x191294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191294u;
        // 0x191298: 0x241000cd  addiu       $s0, $zero, 0xCD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191294) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x19129Cu;
label_19129c:
    // 0x19129c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19129Cu;
    {
        const bool branch_taken_0x19129c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19129Cu;
        // 0x1912a0: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19129c) {
            ctx->pc = 0x1912ACu;
            goto label_1912ac;
        }
    }
    ctx->pc = 0x1912A4u;
    // 0x1912a4: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1912A4u;
    {
        const bool branch_taken_0x1912a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912A4u;
        // 0x1912a8: 0x241000ce  addiu       $s0, $zero, 0xCE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912a4) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x1912ACu;
label_1912ac:
    // 0x1912ac: 0x240300cf  addiu       $v1, $zero, 0xCF
    ctx->pc = 0x1912acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
label_1912b0:
    // 0x1912b0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1912b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1912b4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1912B4u;
    {
        const bool branch_taken_0x1912b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912B4u;
        // 0x1912b8: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912b4) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x1912BCu;
label_1912bc:
    // 0x1912bc: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x1912bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1912c0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1912C0u;
    {
        const bool branch_taken_0x1912c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912C0u;
        // 0x1912c4: 0x2c62000f  sltiu       $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912c0) {
            ctx->pc = 0x191318u;
            goto label_191318;
        }
    }
    ctx->pc = 0x1912C8u;
    // 0x1912c8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1912c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1912cc: 0x2c6200fb  sltiu       $v0, $v1, 0xFB
    ctx->pc = 0x1912ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)251) ? 1 : 0);
    // 0x1912d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1912D0u;
    {
        const bool branch_taken_0x1912d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912D0u;
        // 0x1912d4: 0x2c620191  sltiu       $v0, $v1, 0x191 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)401) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912d0) {
            ctx->pc = 0x1912E0u;
            goto label_1912e0;
        }
    }
    ctx->pc = 0x1912D8u;
    // 0x1912d8: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1912D8u;
    {
        const bool branch_taken_0x1912d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912D8u;
        // 0x1912dc: 0x241000d2  addiu       $s0, $zero, 0xD2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912d8) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x1912E0u;
label_1912e0:
    // 0x1912e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1912E0u;
    {
        const bool branch_taken_0x1912e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912E0u;
        // 0x1912e4: 0x2c6201f5  sltiu       $v0, $v1, 0x1F5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912e0) {
            ctx->pc = 0x1912F0u;
            goto label_1912f0;
        }
    }
    ctx->pc = 0x1912E8u;
    // 0x1912e8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1912E8u;
    {
        const bool branch_taken_0x1912e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912E8u;
        // 0x1912ec: 0x241000d3  addiu       $s0, $zero, 0xD3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912e8) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x1912F0u;
label_1912f0:
    // 0x1912f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1912F0u;
    {
        const bool branch_taken_0x1912f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912F0u;
        // 0x1912f4: 0x2c620259  sltiu       $v0, $v1, 0x259 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)601) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912f0) {
            ctx->pc = 0x191300u;
            goto label_191300;
        }
    }
    ctx->pc = 0x1912F8u;
    // 0x1912f8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1912F8u;
    {
        const bool branch_taken_0x1912f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1912FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1912F8u;
        // 0x1912fc: 0x241000d4  addiu       $s0, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1912f8) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191300u;
label_191300:
    // 0x191300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191300u;
    {
        const bool branch_taken_0x191300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191300u;
        // 0x191304: 0x2c63025a  sltiu       $v1, $v1, 0x25A (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)602) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191300) {
            ctx->pc = 0x191310u;
            goto label_191310;
        }
    }
    ctx->pc = 0x191308u;
    // 0x191308: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x191308u;
    {
        const bool branch_taken_0x191308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191308u;
        // 0x19130c: 0x241000d5  addiu       $s0, $zero, 0xD5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191308) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191310u;
label_191310:
    // 0x191310: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x191310u;
    {
        const bool branch_taken_0x191310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191310u;
        // 0x191314: 0x240200d6  addiu       $v0, $zero, 0xD6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191310) {
            ctx->pc = 0x1913C0u;
            goto label_1913c0;
        }
    }
    ctx->pc = 0x191318u;
label_191318:
    // 0x191318: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x191318u;
    {
        const bool branch_taken_0x191318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191318u;
        // 0x19131c: 0x2c620012  sltiu       $v0, $v1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191318) {
            ctx->pc = 0x191370u;
            goto label_191370;
        }
    }
    ctx->pc = 0x191320u;
    // 0x191320: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x191320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x191324: 0x2c6200fb  sltiu       $v0, $v1, 0xFB
    ctx->pc = 0x191324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)251) ? 1 : 0);
    // 0x191328: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191328u;
    {
        const bool branch_taken_0x191328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191328u;
        // 0x19132c: 0x2c620191  sltiu       $v0, $v1, 0x191 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)401) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191328) {
            ctx->pc = 0x191338u;
            goto label_191338;
        }
    }
    ctx->pc = 0x191330u;
    // 0x191330: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x191330u;
    {
        const bool branch_taken_0x191330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191330u;
        // 0x191334: 0x241000dc  addiu       $s0, $zero, 0xDC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191330) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191338u;
label_191338:
    // 0x191338: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191338u;
    {
        const bool branch_taken_0x191338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191338u;
        // 0x19133c: 0x2c6201f5  sltiu       $v0, $v1, 0x1F5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191338) {
            ctx->pc = 0x191348u;
            goto label_191348;
        }
    }
    ctx->pc = 0x191340u;
    // 0x191340: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x191340u;
    {
        const bool branch_taken_0x191340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191340u;
        // 0x191344: 0x241000dd  addiu       $s0, $zero, 0xDD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191340) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191348u;
label_191348:
    // 0x191348: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191348u;
    {
        const bool branch_taken_0x191348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191348u;
        // 0x19134c: 0x2c620259  sltiu       $v0, $v1, 0x259 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)601) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191348) {
            ctx->pc = 0x191358u;
            goto label_191358;
        }
    }
    ctx->pc = 0x191350u;
    // 0x191350: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x191350u;
    {
        const bool branch_taken_0x191350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191350u;
        // 0x191354: 0x241000de  addiu       $s0, $zero, 0xDE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 222));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191350) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191358u;
label_191358:
    // 0x191358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x191358u;
    {
        const bool branch_taken_0x191358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191358u;
        // 0x19135c: 0x2c63025a  sltiu       $v1, $v1, 0x25A (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)602) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191358) {
            ctx->pc = 0x191368u;
            goto label_191368;
        }
    }
    ctx->pc = 0x191360u;
    // 0x191360: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x191360u;
    {
        const bool branch_taken_0x191360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191360u;
        // 0x191364: 0x241000df  addiu       $s0, $zero, 0xDF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191360) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191368u;
label_191368:
    // 0x191368: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x191368u;
    {
        const bool branch_taken_0x191368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191368u;
        // 0x19136c: 0x240200e0  addiu       $v0, $zero, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191368) {
            ctx->pc = 0x1913C0u;
            goto label_1913c0;
        }
    }
    ctx->pc = 0x191370u;
label_191370:
    // 0x191370: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x191370u;
    {
        const bool branch_taken_0x191370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191370u;
        // 0x191374: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191370) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x191378u;
    // 0x191378: 0x2c6200fb  sltiu       $v0, $v1, 0xFB
    ctx->pc = 0x191378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)251) ? 1 : 0);
    // 0x19137c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19137Cu;
    {
        const bool branch_taken_0x19137c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19137Cu;
        // 0x191380: 0x2c620191  sltiu       $v0, $v1, 0x191 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)401) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19137c) {
            ctx->pc = 0x19138Cu;
            goto label_19138c;
        }
    }
    ctx->pc = 0x191384u;
    // 0x191384: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x191384u;
    {
        const bool branch_taken_0x191384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191384u;
        // 0x191388: 0x241000e6  addiu       $s0, $zero, 0xE6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191384) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x19138Cu;
label_19138c:
    // 0x19138c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19138Cu;
    {
        const bool branch_taken_0x19138c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19138Cu;
        // 0x191390: 0x2c6201f5  sltiu       $v0, $v1, 0x1F5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)501) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19138c) {
            ctx->pc = 0x19139Cu;
            goto label_19139c;
        }
    }
    ctx->pc = 0x191394u;
    // 0x191394: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x191394u;
    {
        const bool branch_taken_0x191394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191394u;
        // 0x191398: 0x241000e7  addiu       $s0, $zero, 0xE7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191394) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x19139Cu;
label_19139c:
    // 0x19139c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19139Cu;
    {
        const bool branch_taken_0x19139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19139Cu;
        // 0x1913a0: 0x2c620259  sltiu       $v0, $v1, 0x259 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)601) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19139c) {
            ctx->pc = 0x1913ACu;
            goto label_1913ac;
        }
    }
    ctx->pc = 0x1913A4u;
    // 0x1913a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1913A4u;
    {
        const bool branch_taken_0x1913a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913A4u;
        // 0x1913a8: 0x241000e8  addiu       $s0, $zero, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913a4) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x1913ACu;
label_1913ac:
    // 0x1913ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1913ACu;
    {
        const bool branch_taken_0x1913ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913ACu;
        // 0x1913b0: 0x2c63025a  sltiu       $v1, $v1, 0x25A (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)602) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913ac) {
            ctx->pc = 0x1913BCu;
            goto label_1913bc;
        }
    }
    ctx->pc = 0x1913B4u;
    // 0x1913b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1913B4u;
    {
        const bool branch_taken_0x1913b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913B4u;
        // 0x1913b8: 0x241000e9  addiu       $s0, $zero, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913b4) {
            ctx->pc = 0x1913C4u;
            goto label_1913c4;
        }
    }
    ctx->pc = 0x1913BCu;
label_1913bc:
    // 0x1913bc: 0x240200ea  addiu       $v0, $zero, 0xEA
    ctx->pc = 0x1913bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
label_1913c0:
    // 0x1913c0: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x1913c0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_1913c4:
    // 0x1913c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1913c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1913c8:
    // 0x1913c8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1913C8u;
    {
        const bool branch_taken_0x1913c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1913CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913C8u;
        // 0x1913cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913c8) {
            ctx->pc = 0x1913D8u;
            goto label_1913d8;
        }
    }
    ctx->pc = 0x1913D0u;
    // 0x1913d0: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x1913D0u;
    SET_GPR_U32(ctx, 31, 0x1913D8u);
    ctx->pc = 0x1913D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1913D0u;
    // 0x1913d4: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x1913D0u, 0x1913D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1913D8u;
label_1913d8:
    // 0x1913d8: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x1913d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x1913dc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1913dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1913e0: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0
    ctx->pc = 0x1913e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    // 0x1913e4: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x1913e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1913e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1913E8u;
    SET_GPR_U32(ctx, 31, 0x1913F0u);
    ctx->pc = 0x1913ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1913E8u;
    // 0x1913ec: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1913E8u, 0x1913F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1913F0u;
label_1913f0:
    // 0x1913f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1913F0u;
    {
        const bool branch_taken_0x1913f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1913F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1913F0u;
        // 0x1913f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1913f0) {
            ctx->pc = 0x191414u;
            goto label_191414;
        }
    }
    ctx->pc = 0x1913F8u;
label_1913f8:
    // 0x1913f8: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x1913f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x1913fc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1913fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x191400: 0x24a54cc8  addiu       $a1, $a1, 0x4CC8
    ctx->pc = 0x191400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19656));
    // 0x191404: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x191404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x191408: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x191408u;
    SET_GPR_U32(ctx, 31, 0x191410u);
    ctx->pc = 0x19140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191408u;
    // 0x19140c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x191408u, 0x191410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191410u;
label_191410:
    // 0x191410: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x191410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_191414:
    // 0x191414: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x191414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x191418: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x191418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19141c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19141cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191420: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x191420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x191424: 0x24a54a38  addiu       $a1, $a1, 0x4A38
    ctx->pc = 0x191424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19000));
    // 0x191428: 0x2c460005  sltiu       $a2, $v0, 0x5
    ctx->pc = 0x191428u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x19142c: 0x24070072  addiu       $a3, $zero, 0x72
    ctx->pc = 0x19142cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x191430: 0x46180b  movn        $v1, $v0, $a2
    ctx->pc = 0x191430u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x191434: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x191434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x191438u;
    SET_GPR_U32(ctx, 31, 0x191440u);
    ctx->pc = 0x19143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191438u;
    // 0x19143c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x191438u, 0x191440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191440u;
label_191440:
    // 0x191440: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x191440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x191444: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x191444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x191448: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x191448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19144c: 0x3e00008  jr          $ra
    ctx->pc = 0x19144Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19144Cu;
        // 0x191450: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19144Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191454u;
    // 0x191454: 0x0  nop
    ctx->pc = 0x191454u;
    // NOP
}
