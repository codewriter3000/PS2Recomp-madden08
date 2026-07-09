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

// Function: FUN_00244410
// Address: 0x244410 - 0x2445c0
void FUN_00244410_0x244410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00244410_0x244410");
#endif

    switch (ctx->pc) {
        case 0x24446cu: goto label_24446c;
        case 0x2444a4u: goto label_2444a4;
        case 0x2444e0u: goto label_2444e0;
        case 0x244540u: goto label_244540;
        case 0x24457cu: goto label_24457c;
        case 0x244598u: goto label_244598;
        case 0x2445a8u: goto label_2445a8;
        default: break;
    }

    ctx->pc = 0x244410u;

    // 0x244410: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x244410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x244414: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x244414u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244418: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x244418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24441c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24441cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x244420: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x244420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x244424: 0x2442fb00  addiu       $v0, $v0, -0x500
    ctx->pc = 0x244424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966016));
    // 0x244428: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x244428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24442c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x24442cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x244430: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x244430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x244434: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x244434u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x244438: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x244438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24443c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24443cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x244440: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x244440u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x244444: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x244444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x244448: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x244448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24444c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x24444cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244450: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x244450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x244454: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x244454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x244458: 0x15000006  bnez        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x244458u;
    {
        const bool branch_taken_0x244458 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x24445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244458u;
        // 0x24445c: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244458) {
            ctx->pc = 0x244474u;
            goto label_244474;
        }
    }
    ctx->pc = 0x244460u;
    // 0x244460: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x244460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244464: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x244464u;
    SET_GPR_U32(ctx, 31, 0x24446Cu);
    ctx->pc = 0x244468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244464u;
    // 0x244468: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x244464u, 0x24446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24446Cu;
label_24446c:
    // 0x24446c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x24446Cu;
    {
        const bool branch_taken_0x24446c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24446Cu;
        // 0x244470: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24446c) {
            ctx->pc = 0x2445ACu;
            goto label_2445ac;
        }
    }
    ctx->pc = 0x244474u;
label_244474:
    // 0x244474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x244474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244478: 0x15020049  bne         $t0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x244478u;
    {
        const bool branch_taken_0x244478 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x24447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244478u;
        // 0x24447c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244478) {
            ctx->pc = 0x2445A0u;
            goto label_2445a0;
        }
    }
    ctx->pc = 0x244480u;
    // 0x244480: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x244480u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244484: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x244488: 0x24a5f140  addiu       $a1, $a1, -0xEC0
    ctx->pc = 0x244488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963520));
    // 0x24448c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24448cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244490: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x244490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244494: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x244494u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x244498: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x244498u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x24449c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24449Cu;
    SET_GPR_U32(ctx, 31, 0x2444A4u);
    ctx->pc = 0x2444A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24449Cu;
    // 0x2444a0: 0x240a0007  addiu       $t2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24449Cu, 0x2444A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444A4u;
label_2444a4:
    // 0x2444a4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x2444a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2444a8: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2444a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2444ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2444ACu;
    {
        const bool branch_taken_0x2444ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2444B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444ACu;
        // 0x2444b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444ac) {
            ctx->pc = 0x2444C0u;
            goto label_2444c0;
        }
    }
    ctx->pc = 0x2444B4u;
    // 0x2444b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2444b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2444b8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2444B8u;
    {
        const bool branch_taken_0x2444b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2444BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444B8u;
        // 0x2444bc: 0x24a5b9c8  addiu       $a1, $a1, -0x4638 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444b8) {
            ctx->pc = 0x244590u;
            goto label_244590;
        }
    }
    ctx->pc = 0x2444C0u;
label_2444c0:
    // 0x2444c0: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x2444c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2444c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2444C4u;
    {
        const bool branch_taken_0x2444c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2444C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444C4u;
        // 0x2444c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444c4) {
            ctx->pc = 0x2444D8u;
            goto label_2444d8;
        }
    }
    ctx->pc = 0x2444CCu;
    // 0x2444cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2444ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2444d0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2444D0u;
    {
        const bool branch_taken_0x2444d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2444D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444D0u;
        // 0x2444d4: 0x24a5b9d0  addiu       $a1, $a1, -0x4630 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444d0) {
            ctx->pc = 0x244590u;
            goto label_244590;
        }
    }
    ctx->pc = 0x2444D8u;
label_2444d8:
    // 0x2444d8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2444D8u;
    SET_GPR_U32(ctx, 31, 0x2444E0u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2444D8u, 0x2444E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2444E0u;
label_2444e0:
    // 0x2444e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x2444e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2444e4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2444e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2444e8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2444e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2444ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2444ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2444f0: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x2444f0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2444f4: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2444F4u;
    {
        const bool branch_taken_0x2444f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2444F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2444F4u;
        // 0x2444f8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2444f4) {
            ctx->pc = 0x24450Cu;
            goto label_24450c;
        }
    }
    ctx->pc = 0x2444FCu;
    // 0x2444fc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2444fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x244500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244504: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x244504u;
    {
        const bool branch_taken_0x244504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244504u;
        // 0x244508: 0x24a5f1b0  addiu       $a1, $a1, -0xE50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244504) {
            ctx->pc = 0x244590u;
            goto label_244590;
        }
    }
    ctx->pc = 0x24450Cu;
label_24450c:
    // 0x24450c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x24450cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x244510: 0x1464000d  bne         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x244510u;
    {
        const bool branch_taken_0x244510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x244510) {
            ctx->pc = 0x244548u;
            goto label_244548;
        }
    }
    ctx->pc = 0x244518u;
    // 0x244518: 0x1092001a  beq         $a0, $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x244518u;
    {
        const bool branch_taken_0x244518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x24451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244518u;
        // 0x24451c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244518) {
            ctx->pc = 0x244584u;
            goto label_244584;
        }
    }
    ctx->pc = 0x244520u;
    // 0x244520: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x244520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x244524: 0x24424c48  addiu       $v0, $v0, 0x4C48
    ctx->pc = 0x244524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19528));
    // 0x244528: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24452c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24452cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x244530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244534: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x244534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x244538: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244538u;
    SET_GPR_U32(ctx, 31, 0x244540u);
    ctx->pc = 0x24453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244538u;
    // 0x24453c: 0x24a5b9d8  addiu       $a1, $a1, -0x4628 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244538u, 0x244540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244540u;
label_244540:
    // 0x244540: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x244540u;
    {
        const bool branch_taken_0x244540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244540u;
        // 0x244544: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244540) {
            ctx->pc = 0x2445ACu;
            goto label_2445ac;
        }
    }
    ctx->pc = 0x244548u;
label_244548:
    // 0x244548: 0x1072000e  beq         $v1, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x244548u;
    {
        const bool branch_taken_0x244548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x24454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244548u;
        // 0x24454c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244548) {
            ctx->pc = 0x244584u;
            goto label_244584;
        }
    }
    ctx->pc = 0x244550u;
    // 0x244550: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x244550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x244554: 0x24424c48  addiu       $v0, $v0, 0x4C48
    ctx->pc = 0x244554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19528));
    // 0x244558: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x244558u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x24455c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x244560: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x244560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x244564: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244568: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x244568u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24456c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x24456cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x244570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244574: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244574u;
    SET_GPR_U32(ctx, 31, 0x24457Cu);
    ctx->pc = 0x244578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244574u;
    // 0x244578: 0x24a5b8f0  addiu       $a1, $a1, -0x4710 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244574u, 0x24457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24457Cu;
label_24457c:
    // 0x24457c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24457Cu;
    {
        const bool branch_taken_0x24457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24457Cu;
        // 0x244580: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24457c) {
            ctx->pc = 0x2445ACu;
            goto label_2445ac;
        }
    }
    ctx->pc = 0x244584u;
label_244584:
    // 0x244584: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x244588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24458c: 0x24a5b9e0  addiu       $a1, $a1, -0x4620
    ctx->pc = 0x24458cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949344));
label_244590:
    // 0x244590: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x244590u;
    SET_GPR_U32(ctx, 31, 0x244598u);
    ctx->pc = 0x244594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244590u;
    // 0x244594: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x244590u, 0x244598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244598u;
label_244598:
    // 0x244598: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x244598u;
    {
        const bool branch_taken_0x244598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244598u;
        // 0x24459c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244598) {
            ctx->pc = 0x2445ACu;
            goto label_2445ac;
        }
    }
    ctx->pc = 0x2445A0u;
label_2445a0:
    // 0x2445a0: 0xc09117e  jal         func_2445F8
    ctx->pc = 0x2445A0u;
    SET_GPR_U32(ctx, 31, 0x2445A8u);
    ctx->pc = 0x2445A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2445A0u;
    // 0x2445a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2445F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2445F8u, 0x2445A0u, 0x2445A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2445A8u;
label_2445a8:
    // 0x2445a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2445a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2445ac:
    // 0x2445ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2445acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2445b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2445b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2445b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2445b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2445b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2445B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2445BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2445B8u;
        // 0x2445bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2445B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2445C0u;
}
