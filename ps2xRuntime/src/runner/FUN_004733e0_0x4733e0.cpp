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

// Function: FUN_004733e0
// Address: 0x4733e0 - 0x473c40
void FUN_004733e0_0x4733e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004733e0_0x4733e0");
#endif

    switch (ctx->pc) {
        case 0x473424u: goto label_473424;
        case 0x473458u: goto label_473458;
        case 0x473470u: goto label_473470;
        case 0x473498u: goto label_473498;
        case 0x4734ecu: goto label_4734ec;
        case 0x473500u: goto label_473500;
        case 0x473508u: goto label_473508;
        case 0x473540u: goto label_473540;
        case 0x473564u: goto label_473564;
        case 0x47357cu: goto label_47357c;
        case 0x4735a8u: goto label_4735a8;
        case 0x4735bcu: goto label_4735bc;
        case 0x4735e0u: goto label_4735e0;
        case 0x473614u: goto label_473614;
        case 0x473628u: goto label_473628;
        case 0x473654u: goto label_473654;
        case 0x473668u: goto label_473668;
        case 0x473694u: goto label_473694;
        case 0x4736a8u: goto label_4736a8;
        case 0x4736d4u: goto label_4736d4;
        case 0x473718u: goto label_473718;
        case 0x47375cu: goto label_47375c;
        case 0x473780u: goto label_473780;
        case 0x4737acu: goto label_4737ac;
        case 0x4737c0u: goto label_4737c0;
        case 0x4737ecu: goto label_4737ec;
        case 0x473824u: goto label_473824;
        case 0x473838u: goto label_473838;
        case 0x473854u: goto label_473854;
        case 0x473868u: goto label_473868;
        case 0x473894u: goto label_473894;
        case 0x4738b8u: goto label_4738b8;
        case 0x4738e4u: goto label_4738e4;
        case 0x4738f8u: goto label_4738f8;
        case 0x473924u: goto label_473924;
        case 0x473938u: goto label_473938;
        case 0x47396cu: goto label_47396c;
        case 0x473980u: goto label_473980;
        case 0x4739bcu: goto label_4739bc;
        case 0x4739d0u: goto label_4739d0;
        case 0x4739f4u: goto label_4739f4;
        case 0x473a20u: goto label_473a20;
        case 0x473a34u: goto label_473a34;
        case 0x473a60u: goto label_473a60;
        case 0x473a74u: goto label_473a74;
        case 0x473aa0u: goto label_473aa0;
        case 0x473ab4u: goto label_473ab4;
        case 0x473ad8u: goto label_473ad8;
        case 0x473afcu: goto label_473afc;
        case 0x473b10u: goto label_473b10;
        case 0x473b2cu: goto label_473b2c;
        case 0x473b5cu: goto label_473b5c;
        case 0x473b70u: goto label_473b70;
        case 0x473b9cu: goto label_473b9c;
        case 0x473bb0u: goto label_473bb0;
        case 0x473bd0u: goto label_473bd0;
        case 0x473bdcu: goto label_473bdc;
        case 0x473be8u: goto label_473be8;
        case 0x473bf4u: goto label_473bf4;
        case 0x473c00u: goto label_473c00;
        case 0x473c0cu: goto label_473c0c;
        case 0x473c18u: goto label_473c18;
        case 0x473c20u: goto label_473c20;
        default: break;
    }

    ctx->pc = 0x4733e0u;

    // 0x4733e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4733e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4733e4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x4733e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4733e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4733e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4733ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4733ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4733f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4733f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4733f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4733f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4733f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4733f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4733fc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4733fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x473400: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x473400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x473404: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x473404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x473408: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x473408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x47340c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x47340cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x473410: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x473410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x473414: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x473414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x473418: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x473418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x47341c: 0xc11c9de  jal         func_472778
    ctx->pc = 0x47341Cu;
    SET_GPR_U32(ctx, 31, 0x473424u);
    ctx->pc = 0x473420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47341Cu;
    // 0x473420: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x47341Cu, 0x473424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473424u;
label_473424:
    // 0x473424: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x473424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473428: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x473428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x47342c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x47342cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x473430: 0x122201fd  beq         $s1, $v0, . + 4 + (0x1FD << 2)
    ctx->pc = 0x473430u;
    {
        const bool branch_taken_0x473430 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x473434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473430u;
        // 0x473434: 0x938282d2  lbu         $v0, -0x7D2E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935250)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473430) {
            ctx->pc = 0x473C28u;
            goto label_473c28;
        }
    }
    ctx->pc = 0x473438u;
    // 0x473438: 0x144001fc  bnez        $v0, . + 4 + (0x1FC << 2)
    ctx->pc = 0x473438u;
    {
        const bool branch_taken_0x473438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473438u;
        // 0x47343c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473438) {
            ctx->pc = 0x473C2Cu;
            goto label_473c2c;
        }
    }
    ctx->pc = 0x473440u;
    // 0x473440: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x473440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473444: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x473444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473448: 0x24a553c0  addiu       $a1, $a1, 0x53C0
    ctx->pc = 0x473448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21440));
    // 0x47344c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47344cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473450u;
    SET_GPR_U32(ctx, 31, 0x473458u);
    ctx->pc = 0x473454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473450u;
    // 0x473454: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473450u, 0x473458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473458u;
label_473458:
    // 0x473458: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x473458u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47345c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47345cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473460: 0x24a56a50  addiu       $a1, $a1, 0x6A50
    ctx->pc = 0x473460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27216));
    // 0x473464: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x473464u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x473468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473468u;
    SET_GPR_U32(ctx, 31, 0x473470u);
    ctx->pc = 0x47346Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473468u;
    // 0x47346c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473468u, 0x473470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473470u;
label_473470:
    // 0x473470: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x473470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x473474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473478: 0x24a56a88  addiu       $a1, $a1, 0x6A88
    ctx->pc = 0x473478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27272));
    // 0x47347c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x47347cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x473480: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x473480u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x473484: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x473484u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x473488: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x473488u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x47348c: 0x27aa0018  addiu       $t2, $sp, 0x18
    ctx->pc = 0x47348cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x473490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473490u;
    SET_GPR_U32(ctx, 31, 0x473498u);
    ctx->pc = 0x473494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473490u;
    // 0x473494: 0x27ab001c  addiu       $t3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473490u, 0x473498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473498u;
label_473498:
    // 0x473498: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x473498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47349c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x47349cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4734a0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4734A0u;
    {
        const bool branch_taken_0x4734a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4734A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4734A0u;
        // 0x4734a4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4734a0) {
            ctx->pc = 0x4734C8u;
            goto label_4734c8;
        }
    }
    ctx->pc = 0x4734A8u;
    // 0x4734a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4734a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4734ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x4734acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4734b0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4734b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4734b4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x4734b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x4734b8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x4734b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x4734bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4734bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4734c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4734C0u;
    {
        const bool branch_taken_0x4734c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4734C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4734C0u;
        // 0x4734c4: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4734c0) {
            ctx->pc = 0x4734D0u;
            goto label_4734d0;
        }
    }
    ctx->pc = 0x4734C8u;
label_4734c8:
    // 0x4734c8: 0x146201d8  bne         $v1, $v0, . + 4 + (0x1D8 << 2)
    ctx->pc = 0x4734C8u;
    {
        const bool branch_taken_0x4734c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4734CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4734C8u;
        // 0x4734cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4734c8) {
            ctx->pc = 0x473C2Cu;
            goto label_473c2c;
        }
    }
    ctx->pc = 0x4734D0u;
label_4734d0:
    // 0x4734d0: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x4734d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
    // 0x4734d4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x4734d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4734d8: 0x26106b08  addiu       $s0, $s0, 0x6B08
    ctx->pc = 0x4734d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 27400));
    // 0x4734dc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x4734dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4734e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4734e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4734e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4734E4u;
    SET_GPR_U32(ctx, 31, 0x4734ECu);
    ctx->pc = 0x4734E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4734E4u;
    // 0x4734e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4734E4u, 0x4734ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4734ECu;
label_4734ec:
    // 0x4734ec: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x4734ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4734f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4734f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4734f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4734f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4734f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4734F8u;
    SET_GPR_U32(ctx, 31, 0x473500u);
    ctx->pc = 0x4734FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4734F8u;
    // 0x4734fc: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4734F8u, 0x473500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473500u;
label_473500:
    // 0x473500: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x473500u;
    SET_GPR_U32(ctx, 31, 0x473508u);
    ctx->pc = 0x473504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473500u;
    // 0x473504: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x473500u, 0x473508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473508u;
label_473508:
    // 0x473508: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x473508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x47350c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x47350cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x473510: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x473510u;
    {
        const bool branch_taken_0x473510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x473510) {
            ctx->pc = 0x473514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x473510u;
            // 0x473514: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x473518u;
            goto label_473518;
        }
    }
    ctx->pc = 0x473518u;
label_473518:
    // 0x473518: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x473518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x47351c: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x47351cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473520: 0x8012  mflo        $s0
    ctx->pc = 0x473520u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x473524: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x473524u;
    {
        const bool branch_taken_0x473524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473524u;
        // 0x473528: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473524) {
            ctx->pc = 0x473540u;
            goto label_473540;
        }
    }
    ctx->pc = 0x47352Cu;
    // 0x47352c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47352Cu;
    {
        const bool branch_taken_0x47352c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47352Cu;
        // 0x473530: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47352c) {
            ctx->pc = 0x473544u;
            goto label_473544;
        }
    }
    ctx->pc = 0x473534u;
    // 0x473534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473538: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473538u;
    SET_GPR_U32(ctx, 31, 0x473540u);
    ctx->pc = 0x47353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473538u;
    // 0x47353c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473538u, 0x473540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473540u;
label_473540:
    // 0x473540: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x473540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_473544:
    // 0x473544: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x473544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x473548: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473548u;
    {
        const bool branch_taken_0x473548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473548u;
        // 0x47354c: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473548) {
            ctx->pc = 0x473568u;
            goto label_473568;
        }
    }
    ctx->pc = 0x473550u;
    // 0x473550: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473550u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473554: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473554u;
    {
        const bool branch_taken_0x473554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473554u;
        // 0x473558: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473554) {
            ctx->pc = 0x473568u;
            goto label_473568;
        }
    }
    ctx->pc = 0x47355Cu;
    // 0x47355c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47355Cu;
    SET_GPR_U32(ctx, 31, 0x473564u);
    ctx->pc = 0x473560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47355Cu;
    // 0x473560: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47355Cu, 0x473564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473564u;
label_473564:
    // 0x473564: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x473564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_473568:
    // 0x473568: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x473568u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
    // 0x47356c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x47356cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473570: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x473570u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473574: 0xc190256  jal         func_640958
    ctx->pc = 0x473574u;
    SET_GPR_U32(ctx, 31, 0x47357Cu);
    ctx->pc = 0x473578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473574u;
    // 0x473578: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473574u, 0x47357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47357Cu;
label_47357c:
    // 0x47357c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x47357Cu;
    {
        const bool branch_taken_0x47357c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47357Cu;
        // 0x473580: 0x3c056170  lui         $a1, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47357c) {
            ctx->pc = 0x4735ACu;
            goto label_4735ac;
        }
    }
    ctx->pc = 0x473584u;
    // 0x473584: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473588: 0x284200c8  slti        $v0, $v0, 0xC8
    ctx->pc = 0x473588u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x47358c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47358Cu;
    {
        const bool branch_taken_0x47358c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47358Cu;
        // 0x473590: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47358c) {
            ctx->pc = 0x4735B0u;
            goto label_4735b0;
        }
    }
    ctx->pc = 0x473594u;
    // 0x473594: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473598: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473598u;
    {
        const bool branch_taken_0x473598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473598u;
        // 0x47359c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473598) {
            ctx->pc = 0x4735ACu;
            goto label_4735ac;
        }
    }
    ctx->pc = 0x4735A0u;
    // 0x4735a0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4735A0u;
    SET_GPR_U32(ctx, 31, 0x4735A8u);
    ctx->pc = 0x4735A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4735A0u;
    // 0x4735a4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4735A0u, 0x4735A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4735A8u;
label_4735a8:
    // 0x4735a8: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x4735a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
label_4735ac:
    // 0x4735ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4735acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4735b0:
    // 0x4735b0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x4735b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x4735b4: 0xc190256  jal         func_640958
    ctx->pc = 0x4735B4u;
    SET_GPR_U32(ctx, 31, 0x4735BCu);
    ctx->pc = 0x4735B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4735B4u;
    // 0x4735b8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4735B4u, 0x4735BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4735BCu;
label_4735bc:
    // 0x4735bc: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4735BCu;
    {
        const bool branch_taken_0x4735bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4735C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4735BCu;
        // 0x4735c0: 0x3c057566  lui         $a1, 0x7566 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4735bc) {
            ctx->pc = 0x473618u;
            goto label_473618;
        }
    }
    ctx->pc = 0x4735C4u;
    // 0x4735c4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4735c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4735c8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x4735c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4735cc: 0x24a56b40  addiu       $a1, $a1, 0x6B40
    ctx->pc = 0x4735ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27456));
    // 0x4735d0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x4735d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x4735d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4735d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4735d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4735D8u;
    SET_GPR_U32(ctx, 31, 0x4735E0u);
    ctx->pc = 0x4735DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4735D8u;
    // 0x4735dc: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4735D8u, 0x4735E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4735E0u;
label_4735e0:
    // 0x4735e0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4735E0u;
    {
        const bool branch_taken_0x4735e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4735E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4735E0u;
        // 0x4735e4: 0x3c057566  lui         $a1, 0x7566 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4735e0) {
            ctx->pc = 0x473618u;
            goto label_473618;
        }
    }
    ctx->pc = 0x4735E8u;
    // 0x4735e8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x4735e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4735ec: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4735ECu;
    {
        const bool branch_taken_0x4735ec = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x4735F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4735ECu;
        // 0x4735f0: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4735ec) {
            ctx->pc = 0x473618u;
            goto label_473618;
        }
    }
    ctx->pc = 0x4735F4u;
    // 0x4735f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4735F4u;
    {
        const bool branch_taken_0x4735f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4735F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4735F4u;
        // 0x4735f8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4735f4) {
            ctx->pc = 0x47361Cu;
            goto label_47361c;
        }
    }
    ctx->pc = 0x4735FCu;
    // 0x4735fc: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x4735fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x473600: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473600u;
    {
        const bool branch_taken_0x473600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473600u;
        // 0x473604: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473600) {
            ctx->pc = 0x473620u;
            goto label_473620;
        }
    }
    ctx->pc = 0x473608u;
    // 0x473608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47360c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47360Cu;
    SET_GPR_U32(ctx, 31, 0x473614u);
    ctx->pc = 0x473610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47360Cu;
    // 0x473610: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47360Cu, 0x473614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473614u;
label_473614:
    // 0x473614: 0x3c057566  lui         $a1, 0x7566
    ctx->pc = 0x473614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30054 << 16));
label_473618:
    // 0x473618: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47361c:
    // 0x47361c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47361cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_473620:
    // 0x473620: 0xc190256  jal         func_640958
    ctx->pc = 0x473620u;
    SET_GPR_U32(ctx, 31, 0x473628u);
    ctx->pc = 0x473624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473620u;
    // 0x473624: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473620u, 0x473628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473628u;
label_473628:
    // 0x473628: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x473628u;
    {
        const bool branch_taken_0x473628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473628u;
        // 0x47362c: 0x3c056970  lui         $a1, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473628) {
            ctx->pc = 0x473658u;
            goto label_473658;
        }
    }
    ctx->pc = 0x473630u;
    // 0x473630: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473634: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473634u;
    {
        const bool branch_taken_0x473634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473634u;
        // 0x473638: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473634) {
            ctx->pc = 0x47365Cu;
            goto label_47365c;
        }
    }
    ctx->pc = 0x47363Cu;
    // 0x47363c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x47363cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x473640: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473640u;
    {
        const bool branch_taken_0x473640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473640u;
        // 0x473644: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473640) {
            ctx->pc = 0x473660u;
            goto label_473660;
        }
    }
    ctx->pc = 0x473648u;
    // 0x473648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47364c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47364Cu;
    SET_GPR_U32(ctx, 31, 0x473654u);
    ctx->pc = 0x473650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47364Cu;
    // 0x473650: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47364Cu, 0x473654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473654u;
label_473654:
    // 0x473654: 0x3c056970  lui         $a1, 0x6970
    ctx->pc = 0x473654u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26992 << 16));
label_473658:
    // 0x473658: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47365c:
    // 0x47365c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47365cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_473660:
    // 0x473660: 0xc190256  jal         func_640958
    ctx->pc = 0x473660u;
    SET_GPR_U32(ctx, 31, 0x473668u);
    ctx->pc = 0x473664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473660u;
    // 0x473664: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473660u, 0x473668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473668u;
label_473668:
    // 0x473668: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x473668u;
    {
        const bool branch_taken_0x473668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473668u;
        // 0x47366c: 0x3c056b73  lui         $a1, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473668) {
            ctx->pc = 0x473698u;
            goto label_473698;
        }
    }
    ctx->pc = 0x473670u;
    // 0x473670: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473674: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473674u;
    {
        const bool branch_taken_0x473674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473674u;
        // 0x473678: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473674) {
            ctx->pc = 0x47369Cu;
            goto label_47369c;
        }
    }
    ctx->pc = 0x47367Cu;
    // 0x47367c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x47367cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x473680: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473680u;
    {
        const bool branch_taken_0x473680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473680u;
        // 0x473684: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473680) {
            ctx->pc = 0x4736A0u;
            goto label_4736a0;
        }
    }
    ctx->pc = 0x473688u;
    // 0x473688: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47368c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47368Cu;
    SET_GPR_U32(ctx, 31, 0x473694u);
    ctx->pc = 0x473690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47368Cu;
    // 0x473690: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47368Cu, 0x473694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473694u;
label_473694:
    // 0x473694: 0x3c056b73  lui         $a1, 0x6B73
    ctx->pc = 0x473694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27507 << 16));
label_473698:
    // 0x473698: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x473698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_47369c:
    // 0x47369c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47369cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_4736a0:
    // 0x4736a0: 0xc190256  jal         func_640958
    ctx->pc = 0x4736A0u;
    SET_GPR_U32(ctx, 31, 0x4736A8u);
    ctx->pc = 0x4736A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4736A0u;
    // 0x4736a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4736A0u, 0x4736A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4736A8u;
label_4736a8:
    // 0x4736a8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4736A8u;
    {
        const bool branch_taken_0x4736a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4736ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4736A8u;
        // 0x4736ac: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4736a8) {
            ctx->pc = 0x4736D8u;
            goto label_4736d8;
        }
    }
    ctx->pc = 0x4736B0u;
    // 0x4736b0: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x4736b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4736b4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4736B4u;
    {
        const bool branch_taken_0x4736b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4736B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4736B4u;
        // 0x4736b8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4736b4) {
            ctx->pc = 0x4736D8u;
            goto label_4736d8;
        }
    }
    ctx->pc = 0x4736BCu;
    // 0x4736bc: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x4736bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4736c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4736C0u;
    {
        const bool branch_taken_0x4736c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4736C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4736C0u;
        // 0x4736c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4736c0) {
            ctx->pc = 0x4736D8u;
            goto label_4736d8;
        }
    }
    ctx->pc = 0x4736C8u;
    // 0x4736c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4736c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4736cc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4736CCu;
    SET_GPR_U32(ctx, 31, 0x4736D4u);
    ctx->pc = 0x4736D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4736CCu;
    // 0x4736d0: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4736CCu, 0x4736D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4736D4u;
label_4736d4:
    // 0x4736d4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4736d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4736d8:
    // 0x4736d8: 0x2c420023  sltiu       $v0, $v0, 0x23
    ctx->pc = 0x4736d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x4736dc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4736DCu;
    {
        const bool branch_taken_0x4736dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4736E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4736DCu;
        // 0x4736e0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4736dc) {
            ctx->pc = 0x47371Cu;
            goto label_47371c;
        }
    }
    ctx->pc = 0x4736E4u;
    // 0x4736e4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x4736e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4736e8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x4736e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4736ec: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4736ECu;
    {
        const bool branch_taken_0x4736ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4736F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4736ECu;
        // 0x4736f0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4736ec) {
            ctx->pc = 0x47371Cu;
            goto label_47371c;
        }
    }
    ctx->pc = 0x4736F4u;
    // 0x4736f4: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x4736f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4736f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4736F8u;
    {
        const bool branch_taken_0x4736f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4736FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4736F8u;
        // 0x4736fc: 0x8fa3001c  lw          $v1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4736f8) {
            ctx->pc = 0x473718u;
            goto label_473718;
        }
    }
    ctx->pc = 0x473700u;
    // 0x473700: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x473700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x473704: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473704u;
    {
        const bool branch_taken_0x473704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x473708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473704u;
        // 0x473708: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473704) {
            ctx->pc = 0x47371Cu;
            goto label_47371c;
        }
    }
    ctx->pc = 0x47370Cu;
    // 0x47370c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47370cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473710: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473710u;
    SET_GPR_U32(ctx, 31, 0x473718u);
    ctx->pc = 0x473714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473710u;
    // 0x473714: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473710u, 0x473718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473718u;
label_473718:
    // 0x473718: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x473718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_47371c:
    // 0x47371c: 0x2c420016  sltiu       $v0, $v0, 0x16
    ctx->pc = 0x47371cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x473720: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x473720u;
    {
        const bool branch_taken_0x473720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473720u;
        // 0x473724: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473720) {
            ctx->pc = 0x47375Cu;
            goto label_47375c;
        }
    }
    ctx->pc = 0x473728u;
    // 0x473728: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x473728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x47372c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x47372Cu;
    {
        const bool branch_taken_0x47372c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x473730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47372Cu;
        // 0x473730: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47372c) {
            ctx->pc = 0x473760u;
            goto label_473760;
        }
    }
    ctx->pc = 0x473734u;
    // 0x473734: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x473734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x473738: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473738u;
    {
        const bool branch_taken_0x473738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473738u;
        // 0x47373c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473738) {
            ctx->pc = 0x473760u;
            goto label_473760;
        }
    }
    ctx->pc = 0x473740u;
    // 0x473740: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x473740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x473744: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x473744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x473748: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473748u;
    {
        const bool branch_taken_0x473748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47374Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473748u;
        // 0x47374c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473748) {
            ctx->pc = 0x473760u;
            goto label_473760;
        }
    }
    ctx->pc = 0x473750u;
    // 0x473750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473754: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473754u;
    SET_GPR_U32(ctx, 31, 0x47375Cu);
    ctx->pc = 0x473758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473754u;
    // 0x473758: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473754u, 0x47375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47375Cu;
label_47375c:
    // 0x47375c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x47375cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_473760:
    // 0x473760: 0x2c42002a  sltiu       $v0, $v0, 0x2A
    ctx->pc = 0x473760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x473764: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473764u;
    {
        const bool branch_taken_0x473764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473764u;
        // 0x473768: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473764) {
            ctx->pc = 0x473784u;
            goto label_473784;
        }
    }
    ctx->pc = 0x47376Cu;
    // 0x47376c: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x47376cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x473770u;
    {
        const bool branch_taken_0x473770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473770u;
        // 0x473774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473770) {
            ctx->pc = 0x473780u;
            goto label_473780;
        }
    }
    ctx->pc = 0x473778u;
    // 0x473778: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473778u;
    SET_GPR_U32(ctx, 31, 0x473780u);
    ctx->pc = 0x47377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473778u;
    // 0x47377c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473778u, 0x473780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473780u;
label_473780:
    // 0x473780: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x473780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_473784:
    // 0x473784: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x473784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x473788: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x473788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x47378c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x47378cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x473790: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x473790u;
    {
        const bool branch_taken_0x473790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x473794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473790u;
        // 0x473794: 0x3c056570  lui         $a1, 0x6570 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25968 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473790) {
            ctx->pc = 0x4737B0u;
            goto label_4737b0;
        }
    }
    ctx->pc = 0x473798u;
    // 0x473798: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473798u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x47379c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47379Cu;
    {
        const bool branch_taken_0x47379c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4737A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47379Cu;
        // 0x4737a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47379c) {
            ctx->pc = 0x4737B0u;
            goto label_4737b0;
        }
    }
    ctx->pc = 0x4737A4u;
    // 0x4737a4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4737A4u;
    SET_GPR_U32(ctx, 31, 0x4737ACu);
    ctx->pc = 0x4737A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4737A4u;
    // 0x4737a8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4737A4u, 0x4737ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4737ACu;
label_4737ac:
    // 0x4737ac: 0x3c056570  lui         $a1, 0x6570
    ctx->pc = 0x4737acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25968 << 16));
label_4737b0:
    // 0x4737b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4737b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4737b4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x4737b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x4737b8: 0xc190256  jal         func_640958
    ctx->pc = 0x4737B8u;
    SET_GPR_U32(ctx, 31, 0x4737C0u);
    ctx->pc = 0x4737BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4737B8u;
    // 0x4737bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4737B8u, 0x4737C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4737C0u;
label_4737c0:
    // 0x4737c0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4737C0u;
    {
        const bool branch_taken_0x4737c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4737C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4737C0u;
        // 0x4737c4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4737c0) {
            ctx->pc = 0x4737F0u;
            goto label_4737f0;
        }
    }
    ctx->pc = 0x4737C8u;
    // 0x4737c8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x4737c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4737cc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4737CCu;
    {
        const bool branch_taken_0x4737cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4737D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4737CCu;
        // 0x4737d0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4737cc) {
            ctx->pc = 0x4737F4u;
            goto label_4737f4;
        }
    }
    ctx->pc = 0x4737D4u;
    // 0x4737d4: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x4737d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4737d8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4737D8u;
    {
        const bool branch_taken_0x4737d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4737DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4737D8u;
        // 0x4737dc: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4737d8) {
            ctx->pc = 0x4737F4u;
            goto label_4737f4;
        }
    }
    ctx->pc = 0x4737E0u;
    // 0x4737e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4737e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4737e4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4737E4u;
    SET_GPR_U32(ctx, 31, 0x4737ECu);
    ctx->pc = 0x4737E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4737E4u;
    // 0x4737e8: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4737E4u, 0x4737ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4737ECu;
label_4737ec:
    // 0x4737ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x4737ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4737f0:
    // 0x4737f0: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x4737f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4737f4:
    // 0x4737f4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4737f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4737f8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4737F8u;
    {
        const bool branch_taken_0x4737f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4737FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4737F8u;
        // 0x4737fc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4737f8) {
            ctx->pc = 0x473824u;
            goto label_473824;
        }
    }
    ctx->pc = 0x473800u;
    // 0x473800: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473800u;
    {
        const bool branch_taken_0x473800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473800u;
        // 0x473804: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473800) {
            ctx->pc = 0x473828u;
            goto label_473828;
        }
    }
    ctx->pc = 0x473808u;
    // 0x473808: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x473808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x47380c: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x47380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x473810: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x473810u;
    {
        const bool branch_taken_0x473810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x473814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473810u;
        // 0x473814: 0x3c056174  lui         $a1, 0x6174 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473810) {
            ctx->pc = 0x47382Cu;
            goto label_47382c;
        }
    }
    ctx->pc = 0x473818u;
    // 0x473818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47381c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47381Cu;
    SET_GPR_U32(ctx, 31, 0x473824u);
    ctx->pc = 0x473820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47381Cu;
    // 0x473820: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47381Cu, 0x473824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473824u;
label_473824:
    // 0x473824: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_473828:
    // 0x473828: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x473828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
label_47382c:
    // 0x47382c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47382cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473830: 0xc190256  jal         func_640958
    ctx->pc = 0x473830u;
    SET_GPR_U32(ctx, 31, 0x473838u);
    ctx->pc = 0x473834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473830u;
    // 0x473834: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473830u, 0x473838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473838u;
label_473838:
    // 0x473838: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x473838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x47383c: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x47383cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x473840: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x473840u;
    {
        const bool branch_taken_0x473840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x473844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473840u;
        // 0x473844: 0x3c05796f  lui         $a1, 0x796F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473840) {
            ctx->pc = 0x473858u;
            goto label_473858;
        }
    }
    ctx->pc = 0x473848u;
    // 0x473848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47384c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47384Cu;
    SET_GPR_U32(ctx, 31, 0x473854u);
    ctx->pc = 0x473850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47384Cu;
    // 0x473850: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47384Cu, 0x473854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473854u;
label_473854:
    // 0x473854: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x473854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
label_473858:
    // 0x473858: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x473858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x47385c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47385cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473860: 0xc190256  jal         func_640958
    ctx->pc = 0x473860u;
    SET_GPR_U32(ctx, 31, 0x473868u);
    ctx->pc = 0x473864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473860u;
    // 0x473864: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473860u, 0x473868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473868u;
label_473868:
    // 0x473868: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x473868u;
    {
        const bool branch_taken_0x473868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473868u;
        // 0x47386c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473868) {
            ctx->pc = 0x473898u;
            goto label_473898;
        }
    }
    ctx->pc = 0x473870u;
    // 0x473870: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473874: 0x28420096  slti        $v0, $v0, 0x96
    ctx->pc = 0x473874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x473878: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x473878u;
    {
        const bool branch_taken_0x473878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473878u;
        // 0x47387c: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473878) {
            ctx->pc = 0x473894u;
            goto label_473894;
        }
    }
    ctx->pc = 0x473880u;
    // 0x473880: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473880u;
    {
        const bool branch_taken_0x473880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473880u;
        // 0x473884: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473880) {
            ctx->pc = 0x473898u;
            goto label_473898;
        }
    }
    ctx->pc = 0x473888u;
    // 0x473888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47388c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47388Cu;
    SET_GPR_U32(ctx, 31, 0x473894u);
    ctx->pc = 0x473890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47388Cu;
    // 0x473890: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47388Cu, 0x473894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473894u;
label_473894:
    // 0x473894: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x473894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_473898:
    // 0x473898: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x473898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x47389c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x47389Cu;
    {
        const bool branch_taken_0x47389c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4738A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47389Cu;
        // 0x4738a0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47389c) {
            ctx->pc = 0x4738BCu;
            goto label_4738bc;
        }
    }
    ctx->pc = 0x4738A4u;
    // 0x4738a4: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x4738a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4738a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4738A8u;
    {
        const bool branch_taken_0x4738a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4738ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4738A8u;
        // 0x4738ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4738a8) {
            ctx->pc = 0x4738B8u;
            goto label_4738b8;
        }
    }
    ctx->pc = 0x4738B0u;
    // 0x4738b0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4738B0u;
    SET_GPR_U32(ctx, 31, 0x4738B8u);
    ctx->pc = 0x4738B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4738B0u;
    // 0x4738b4: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4738B0u, 0x4738B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4738B8u;
label_4738b8:
    // 0x4738b8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x4738b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_4738bc:
    // 0x4738bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4738BCu;
    {
        const bool branch_taken_0x4738bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4738C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4738BCu;
        // 0x4738c0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4738bc) {
            ctx->pc = 0x4738E4u;
            goto label_4738e4;
        }
    }
    ctx->pc = 0x4738C4u;
    // 0x4738c4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4738C4u;
    {
        const bool branch_taken_0x4738c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4738C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4738C4u;
        // 0x4738c8: 0x3c05796f  lui         $a1, 0x796F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4738c4) {
            ctx->pc = 0x4738E8u;
            goto label_4738e8;
        }
    }
    ctx->pc = 0x4738CCu;
    // 0x4738cc: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x4738ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4738d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4738D0u;
    {
        const bool branch_taken_0x4738d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4738D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4738D0u;
        // 0x4738d4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4738d0) {
            ctx->pc = 0x4738ECu;
            goto label_4738ec;
        }
    }
    ctx->pc = 0x4738D8u;
    // 0x4738d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4738d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4738dc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4738DCu;
    SET_GPR_U32(ctx, 31, 0x4738E4u);
    ctx->pc = 0x4738E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4738DCu;
    // 0x4738e0: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4738DCu, 0x4738E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4738E4u;
label_4738e4:
    // 0x4738e4: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x4738e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
label_4738e8:
    // 0x4738e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4738e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4738ec:
    // 0x4738ec: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x4738ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x4738f0: 0xc190256  jal         func_640958
    ctx->pc = 0x4738F0u;
    SET_GPR_U32(ctx, 31, 0x4738F8u);
    ctx->pc = 0x4738F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4738F0u;
    // 0x4738f4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4738F0u, 0x4738F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4738F8u;
label_4738f8:
    // 0x4738f8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4738F8u;
    {
        const bool branch_taken_0x4738f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4738FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4738F8u;
        // 0x4738fc: 0x3c05796f  lui         $a1, 0x796F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4738f8) {
            ctx->pc = 0x473928u;
            goto label_473928;
        }
    }
    ctx->pc = 0x473900u;
    // 0x473900: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473904: 0x28420190  slti        $v0, $v0, 0x190
    ctx->pc = 0x473904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)400) ? 1 : 0);
    // 0x473908: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x473908u;
    {
        const bool branch_taken_0x473908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473908u;
        // 0x47390c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473908) {
            ctx->pc = 0x47392Cu;
            goto label_47392c;
        }
    }
    ctx->pc = 0x473910u;
    // 0x473910: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473914: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473914u;
    {
        const bool branch_taken_0x473914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473914u;
        // 0x473918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473914) {
            ctx->pc = 0x473928u;
            goto label_473928;
        }
    }
    ctx->pc = 0x47391Cu;
    // 0x47391c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47391Cu;
    SET_GPR_U32(ctx, 31, 0x473924u);
    ctx->pc = 0x473920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47391Cu;
    // 0x473920: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47391Cu, 0x473924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473924u;
label_473924:
    // 0x473924: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x473924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
label_473928:
    // 0x473928: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47392c:
    // 0x47392c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x47392cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473930: 0xc190256  jal         func_640958
    ctx->pc = 0x473930u;
    SET_GPR_U32(ctx, 31, 0x473938u);
    ctx->pc = 0x473934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473930u;
    // 0x473934: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473930u, 0x473938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473938u;
label_473938:
    // 0x473938: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x473938u;
    {
        const bool branch_taken_0x473938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473938u;
        // 0x47393c: 0x3c05726f  lui         $a1, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473938) {
            ctx->pc = 0x473970u;
            goto label_473970;
        }
    }
    ctx->pc = 0x473940u;
    // 0x473940: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473944: 0x284201c2  slti        $v0, $v0, 0x1C2
    ctx->pc = 0x473944u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)450) ? 1 : 0);
    // 0x473948: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x473948u;
    {
        const bool branch_taken_0x473948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473948u;
        // 0x47394c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473948) {
            ctx->pc = 0x473974u;
            goto label_473974;
        }
    }
    ctx->pc = 0x473950u;
    // 0x473950: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x473950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x473954: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x473954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x473958: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473958u;
    {
        const bool branch_taken_0x473958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473958u;
        // 0x47395c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473958) {
            ctx->pc = 0x473978u;
            goto label_473978;
        }
    }
    ctx->pc = 0x473960u;
    // 0x473960: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473964: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473964u;
    SET_GPR_U32(ctx, 31, 0x47396Cu);
    ctx->pc = 0x473968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473964u;
    // 0x473968: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473964u, 0x47396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47396Cu;
label_47396c:
    // 0x47396c: 0x3c05726f  lui         $a1, 0x726F
    ctx->pc = 0x47396cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29295 << 16));
label_473970:
    // 0x473970: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_473974:
    // 0x473974: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x473974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_473978:
    // 0x473978: 0xc190256  jal         func_640958
    ctx->pc = 0x473978u;
    SET_GPR_U32(ctx, 31, 0x473980u);
    ctx->pc = 0x47397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473978u;
    // 0x47397c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473978u, 0x473980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473980u;
label_473980:
    // 0x473980: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x473980u;
    {
        const bool branch_taken_0x473980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473980u;
        // 0x473984: 0x3c056332  lui         $a1, 0x6332 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25394 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473980) {
            ctx->pc = 0x4739C0u;
            goto label_4739c0;
        }
    }
    ctx->pc = 0x473988u;
    // 0x473988: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x473988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x47398c: 0x24020086  addiu       $v0, $zero, 0x86
    ctx->pc = 0x47398cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x473990: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x473990u;
    {
        const bool branch_taken_0x473990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x473994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473990u;
        // 0x473994: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473990) {
            ctx->pc = 0x4739C4u;
            goto label_4739c4;
        }
    }
    ctx->pc = 0x473998u;
    // 0x473998: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x47399c: 0x28420096  slti        $v0, $v0, 0x96
    ctx->pc = 0x47399cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x4739a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4739A0u;
    {
        const bool branch_taken_0x4739a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4739A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4739A0u;
        // 0x4739a4: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4739a0) {
            ctx->pc = 0x4739C8u;
            goto label_4739c8;
        }
    }
    ctx->pc = 0x4739A8u;
    // 0x4739a8: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x4739a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4739ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4739ACu;
    {
        const bool branch_taken_0x4739ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4739B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4739ACu;
        // 0x4739b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4739ac) {
            ctx->pc = 0x4739BCu;
            goto label_4739bc;
        }
    }
    ctx->pc = 0x4739B4u;
    // 0x4739b4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4739B4u;
    SET_GPR_U32(ctx, 31, 0x4739BCu);
    ctx->pc = 0x4739B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4739B4u;
    // 0x4739b8: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4739B4u, 0x4739BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4739BCu;
label_4739bc:
    // 0x4739bc: 0x3c056332  lui         $a1, 0x6332
    ctx->pc = 0x4739bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25394 << 16));
label_4739c0:
    // 0x4739c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4739c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4739c4:
    // 0x4739c4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x4739c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_4739c8:
    // 0x4739c8: 0xc190256  jal         func_640958
    ctx->pc = 0x4739C8u;
    SET_GPR_U32(ctx, 31, 0x4739D0u);
    ctx->pc = 0x4739CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4739C8u;
    // 0x4739cc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x4739C8u, 0x4739D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4739D0u;
label_4739d0:
    // 0x4739d0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4739D0u;
    {
        const bool branch_taken_0x4739d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4739D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4739D0u;
        // 0x4739d4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4739d0) {
            ctx->pc = 0x4739F8u;
            goto label_4739f8;
        }
    }
    ctx->pc = 0x4739D8u;
    // 0x4739d8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x4739d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4739dc: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x4739dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x4739e0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4739E0u;
    {
        const bool branch_taken_0x4739e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4739E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4739E0u;
        // 0x4739e4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4739e0) {
            ctx->pc = 0x4739F8u;
            goto label_4739f8;
        }
    }
    ctx->pc = 0x4739E8u;
    // 0x4739e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4739e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4739ec: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4739ECu;
    SET_GPR_U32(ctx, 31, 0x4739F4u);
    ctx->pc = 0x4739F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4739ECu;
    // 0x4739f0: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4739ECu, 0x4739F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4739F4u;
label_4739f4:
    // 0x4739f4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x4739f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_4739f8:
    // 0x4739f8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x4739f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4739fc: 0x24420038  addiu       $v0, $v0, 0x38
    ctx->pc = 0x4739fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x473a00: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x473a00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x473a04: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x473A04u;
    {
        const bool branch_taken_0x473a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x473A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A04u;
        // 0x473a08: 0x3c05796f  lui         $a1, 0x796F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a04) {
            ctx->pc = 0x473A24u;
            goto label_473a24;
        }
    }
    ctx->pc = 0x473A0Cu;
    // 0x473a0c: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473a0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473a10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473A10u;
    {
        const bool branch_taken_0x473a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A10u;
        // 0x473a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a10) {
            ctx->pc = 0x473A24u;
            goto label_473a24;
        }
    }
    ctx->pc = 0x473A18u;
    // 0x473a18: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473A18u;
    SET_GPR_U32(ctx, 31, 0x473A20u);
    ctx->pc = 0x473A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473A18u;
    // 0x473a1c: 0x2405003f  addiu       $a1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473A18u, 0x473A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473A20u;
label_473a20:
    // 0x473a20: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x473a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
label_473a24:
    // 0x473a24: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473a28: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x473a28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473a2c: 0xc190256  jal         func_640958
    ctx->pc = 0x473A2Cu;
    SET_GPR_U32(ctx, 31, 0x473A34u);
    ctx->pc = 0x473A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473A2Cu;
    // 0x473a30: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473A2Cu, 0x473A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473A34u;
label_473a34:
    // 0x473a34: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x473A34u;
    {
        const bool branch_taken_0x473a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A34u;
        // 0x473a38: 0x3c056431  lui         $a1, 0x6431 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25649 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a34) {
            ctx->pc = 0x473A64u;
            goto label_473a64;
        }
    }
    ctx->pc = 0x473A3Cu;
    // 0x473a3c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473a40: 0x2842028a  slti        $v0, $v0, 0x28A
    ctx->pc = 0x473a40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)650) ? 1 : 0);
    // 0x473a44: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x473A44u;
    {
        const bool branch_taken_0x473a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A44u;
        // 0x473a48: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a44) {
            ctx->pc = 0x473A68u;
            goto label_473a68;
        }
    }
    ctx->pc = 0x473A4Cu;
    // 0x473a4c: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473a4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473a50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473A50u;
    {
        const bool branch_taken_0x473a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A50u;
        // 0x473a54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a50) {
            ctx->pc = 0x473A64u;
            goto label_473a64;
        }
    }
    ctx->pc = 0x473A58u;
    // 0x473a58: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473A58u;
    SET_GPR_U32(ctx, 31, 0x473A60u);
    ctx->pc = 0x473A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473A58u;
    // 0x473a5c: 0x24050047  addiu       $a1, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473A58u, 0x473A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473A60u;
label_473a60:
    // 0x473a60: 0x3c056431  lui         $a1, 0x6431
    ctx->pc = 0x473a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25649 << 16));
label_473a64:
    // 0x473a64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_473a68:
    // 0x473a68: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x473a68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473a6c: 0xc190256  jal         func_640958
    ctx->pc = 0x473A6Cu;
    SET_GPR_U32(ctx, 31, 0x473A74u);
    ctx->pc = 0x473A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473A6Cu;
    // 0x473a70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473A6Cu, 0x473A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473A74u;
label_473a74:
    // 0x473a74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x473A74u;
    {
        const bool branch_taken_0x473a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A74u;
        // 0x473a78: 0x3c056174  lui         $a1, 0x6174 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a74) {
            ctx->pc = 0x473AA4u;
            goto label_473aa4;
        }
    }
    ctx->pc = 0x473A7Cu;
    // 0x473a7c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473a80: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x473a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x473a84: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x473A84u;
    {
        const bool branch_taken_0x473a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A84u;
        // 0x473a88: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a84) {
            ctx->pc = 0x473AA8u;
            goto label_473aa8;
        }
    }
    ctx->pc = 0x473A8Cu;
    // 0x473a8c: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473a8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473a90: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473A90u;
    {
        const bool branch_taken_0x473a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473A90u;
        // 0x473a94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473a90) {
            ctx->pc = 0x473AA4u;
            goto label_473aa4;
        }
    }
    ctx->pc = 0x473A98u;
    // 0x473a98: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473A98u;
    SET_GPR_U32(ctx, 31, 0x473AA0u);
    ctx->pc = 0x473A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473A98u;
    // 0x473a9c: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473A98u, 0x473AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473AA0u;
label_473aa0:
    // 0x473aa0: 0x3c056174  lui         $a1, 0x6174
    ctx->pc = 0x473aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24948 << 16));
label_473aa4:
    // 0x473aa4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_473aa8:
    // 0x473aa8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x473aa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473aac: 0xc190256  jal         func_640958
    ctx->pc = 0x473AACu;
    SET_GPR_U32(ctx, 31, 0x473AB4u);
    ctx->pc = 0x473AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473AACu;
    // 0x473ab0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473AACu, 0x473AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473AB4u;
label_473ab4:
    // 0x473ab4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473AB4u;
    {
        const bool branch_taken_0x473ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473AB4u;
        // 0x473ab8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473ab4) {
            ctx->pc = 0x473ADCu;
            goto label_473adc;
        }
    }
    ctx->pc = 0x473ABCu;
    // 0x473abc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473ac0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x473ac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x473ac4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473AC4u;
    {
        const bool branch_taken_0x473ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473AC4u;
        // 0x473ac8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473ac4) {
            ctx->pc = 0x473ADCu;
            goto label_473adc;
        }
    }
    ctx->pc = 0x473ACCu;
    // 0x473acc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ad0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473AD0u;
    SET_GPR_U32(ctx, 31, 0x473AD8u);
    ctx->pc = 0x473AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473AD0u;
    // 0x473ad4: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473AD0u, 0x473AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473AD8u;
label_473ad8:
    // 0x473ad8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x473ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_473adc:
    // 0x473adc: 0x2c420054  sltiu       $v0, $v0, 0x54
    ctx->pc = 0x473adcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)84) ? 1 : 0);
    // 0x473ae0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473AE0u;
    {
        const bool branch_taken_0x473ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473AE0u;
        // 0x473ae4: 0x3c056170  lui         $a1, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473ae0) {
            ctx->pc = 0x473B00u;
            goto label_473b00;
        }
    }
    ctx->pc = 0x473AE8u;
    // 0x473ae8: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x473ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x473aec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473AECu;
    {
        const bool branch_taken_0x473aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473AECu;
        // 0x473af0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473aec) {
            ctx->pc = 0x473B00u;
            goto label_473b00;
        }
    }
    ctx->pc = 0x473AF4u;
    // 0x473af4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473AF4u;
    SET_GPR_U32(ctx, 31, 0x473AFCu);
    ctx->pc = 0x473AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473AF4u;
    // 0x473af8: 0x24050054  addiu       $a1, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473AF4u, 0x473AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473AFCu;
label_473afc:
    // 0x473afc: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x473afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
label_473b00:
    // 0x473b00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473b04: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x473b04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473b08: 0xc190256  jal         func_640958
    ctx->pc = 0x473B08u;
    SET_GPR_U32(ctx, 31, 0x473B10u);
    ctx->pc = 0x473B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473B08u;
    // 0x473b0c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473B08u, 0x473B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473B10u;
label_473b10:
    // 0x473b10: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x473B10u;
    {
        const bool branch_taken_0x473b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473B10u;
        // 0x473b14: 0x3c05796f  lui         $a1, 0x796F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473b10) {
            ctx->pc = 0x473B60u;
            goto label_473b60;
        }
    }
    ctx->pc = 0x473B18u;
    // 0x473b18: 0x3c056370  lui         $a1, 0x6370
    ctx->pc = 0x473b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25456 << 16));
    // 0x473b1c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x473b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473b20: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x473b20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x473b24: 0xc190256  jal         func_640958
    ctx->pc = 0x473B24u;
    SET_GPR_U32(ctx, 31, 0x473B2Cu);
    ctx->pc = 0x473B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473B24u;
    // 0x473b28: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473B24u, 0x473B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473B2Cu;
label_473b2c:
    // 0x473b2c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x473B2Cu;
    {
        const bool branch_taken_0x473b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473B2Cu;
        // 0x473b30: 0x3c05796f  lui         $a1, 0x796F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473b2c) {
            ctx->pc = 0x473B60u;
            goto label_473b60;
        }
    }
    ctx->pc = 0x473B34u;
    // 0x473b34: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x473b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473b38: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x473b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x473b3c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473B3Cu;
    {
        const bool branch_taken_0x473b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473B3Cu;
        // 0x473b40: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473b3c) {
            ctx->pc = 0x473B64u;
            goto label_473b64;
        }
    }
    ctx->pc = 0x473B44u;
    // 0x473b44: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x473b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x473b48: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473B48u;
    {
        const bool branch_taken_0x473b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x473B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473B48u;
        // 0x473b4c: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473b48) {
            ctx->pc = 0x473B68u;
            goto label_473b68;
        }
    }
    ctx->pc = 0x473B50u;
    // 0x473b50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473b54: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473B54u;
    SET_GPR_U32(ctx, 31, 0x473B5Cu);
    ctx->pc = 0x473B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473B54u;
    // 0x473b58: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473B54u, 0x473B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473B5Cu;
label_473b5c:
    // 0x473b5c: 0x3c05796f  lui         $a1, 0x796F
    ctx->pc = 0x473b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31087 << 16));
label_473b60:
    // 0x473b60: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x473b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_473b64:
    // 0x473b64: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x473b64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
label_473b68:
    // 0x473b68: 0xc190256  jal         func_640958
    ctx->pc = 0x473B68u;
    SET_GPR_U32(ctx, 31, 0x473B70u);
    ctx->pc = 0x473B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473B68u;
    // 0x473b6c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473B68u, 0x473B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473B70u;
label_473b70:
    // 0x473b70: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x473B70u;
    {
        const bool branch_taken_0x473b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473B70u;
        // 0x473b74: 0x3c056970  lui         $a1, 0x6970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26992 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473b70) {
            ctx->pc = 0x473BA0u;
            goto label_473ba0;
        }
    }
    ctx->pc = 0x473B78u;
    // 0x473b78: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473b7c: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473B7Cu;
    {
        const bool branch_taken_0x473b7c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x473B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473B7Cu;
        // 0x473b80: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473b7c) {
            ctx->pc = 0x473BA4u;
            goto label_473ba4;
        }
    }
    ctx->pc = 0x473B84u;
    // 0x473b84: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x473b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x473b88: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473B88u;
    {
        const bool branch_taken_0x473b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473B88u;
        // 0x473b8c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473b88) {
            ctx->pc = 0x473BA8u;
            goto label_473ba8;
        }
    }
    ctx->pc = 0x473B90u;
    // 0x473b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x473b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473b94: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473B94u;
    SET_GPR_U32(ctx, 31, 0x473B9Cu);
    ctx->pc = 0x473B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473B94u;
    // 0x473b98: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473B94u, 0x473B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473B9Cu;
label_473b9c:
    // 0x473b9c: 0x3c056970  lui         $a1, 0x6970
    ctx->pc = 0x473b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26992 << 16));
label_473ba0:
    // 0x473ba0: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x473ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_473ba4:
    // 0x473ba4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x473ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_473ba8:
    // 0x473ba8: 0xc190256  jal         func_640958
    ctx->pc = 0x473BA8u;
    SET_GPR_U32(ctx, 31, 0x473BB0u);
    ctx->pc = 0x473BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473BA8u;
    // 0x473bac: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x473BA8u, 0x473BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473BB0u;
label_473bb0:
    // 0x473bb0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x473BB0u;
    {
        const bool branch_taken_0x473bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473BB0u;
        // 0x473bb4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473bb0) {
            ctx->pc = 0x473BD4u;
            goto label_473bd4;
        }
    }
    ctx->pc = 0x473BB8u;
    // 0x473bb8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x473bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x473bbc: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x473bbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x473bc0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473BC0u;
    {
        const bool branch_taken_0x473bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473BC0u;
        // 0x473bc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473bc0) {
            ctx->pc = 0x473BD4u;
            goto label_473bd4;
        }
    }
    ctx->pc = 0x473BC8u;
    // 0x473bc8: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473BC8u;
    SET_GPR_U32(ctx, 31, 0x473BD0u);
    ctx->pc = 0x473BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473BC8u;
    // 0x473bcc: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473BC8u, 0x473BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473BD0u;
label_473bd0:
    // 0x473bd0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x473bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_473bd4:
    // 0x473bd4: 0xc11c788  jal         func_471E20
    ctx->pc = 0x473BD4u;
    SET_GPR_U32(ctx, 31, 0x473BDCu);
    ctx->pc = 0x473BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473BD4u;
    // 0x473bd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471E20u, 0x473BD4u, 0x473BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473BDCu;
label_473bdc:
    // 0x473bdc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x473bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473be0: 0xc11c7f4  jal         func_471FD0
    ctx->pc = 0x473BE0u;
    SET_GPR_U32(ctx, 31, 0x473BE8u);
    ctx->pc = 0x473BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473BE0u;
    // 0x473be4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471FD0u, 0x473BE0u, 0x473BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473BE8u;
label_473be8:
    // 0x473be8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x473be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473bec: 0xc11c838  jal         func_4720E0
    ctx->pc = 0x473BECu;
    SET_GPR_U32(ctx, 31, 0x473BF4u);
    ctx->pc = 0x473BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473BECu;
    // 0x473bf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4720E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4720E0u, 0x473BECu, 0x473BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473BF4u;
label_473bf4:
    // 0x473bf4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x473bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473bf8: 0xc11c898  jal         func_472260
    ctx->pc = 0x473BF8u;
    SET_GPR_U32(ctx, 31, 0x473C00u);
    ctx->pc = 0x473BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473BF8u;
    // 0x473bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472260u, 0x473BF8u, 0x473C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473C00u;
label_473c00:
    // 0x473c00: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x473c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473c04: 0xc11c8f0  jal         func_4723C0
    ctx->pc = 0x473C04u;
    SET_GPR_U32(ctx, 31, 0x473C0Cu);
    ctx->pc = 0x473C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473C04u;
    // 0x473c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4723C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4723C0u, 0x473C04u, 0x473C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473C0Cu;
label_473c0c:
    // 0x473c0c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x473c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473c10: 0xc11c942  jal         func_472508
    ctx->pc = 0x473C10u;
    SET_GPR_U32(ctx, 31, 0x473C18u);
    ctx->pc = 0x473C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473C10u;
    // 0x473c14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472508u, 0x473C10u, 0x473C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473C18u;
label_473c18:
    // 0x473c18: 0xc11c5fa  jal         func_4717E8
    ctx->pc = 0x473C18u;
    SET_GPR_U32(ctx, 31, 0x473C20u);
    ctx->pc = 0x473C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473C18u;
    // 0x473c1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4717E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4717E8u, 0x473C18u, 0x473C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473C20u;
label_473c20:
    // 0x473c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x473c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x473c24: 0xa38282d2  sb          $v0, -0x7D2E($gp)
    ctx->pc = 0x473c24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935250), (uint8_t)GPR_U32(ctx, 2));
label_473c28:
    // 0x473c28: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x473c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_473c2c:
    // 0x473c2c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x473c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x473c30: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x473c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x473c34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x473c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x473c38: 0x3e00008  jr          $ra
    ctx->pc = 0x473C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473C38u;
        // 0x473c3c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473C40u;
}
