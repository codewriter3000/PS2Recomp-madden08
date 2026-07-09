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

// Function: FUN_00693478
// Address: 0x693478 - 0x693638
void FUN_00693478_0x693478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693478_0x693478");
#endif

    switch (ctx->pc) {
        case 0x6934f8u: goto label_6934f8;
        case 0x693550u: goto label_693550;
        case 0x693588u: goto label_693588;
        case 0x6935a0u: goto label_6935a0;
        case 0x6935e4u: goto label_6935e4;
        case 0x6935f0u: goto label_6935f0;
        case 0x693600u: goto label_693600;
        default: break;
    }

    ctx->pc = 0x693478u;

    // 0x693478: 0x8f82b060  lw          $v0, -0x4FA0($gp)
    ctx->pc = 0x693478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946912)));
    // 0x69347c: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x69347cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x693480: 0x8f83b064  lw          $v1, -0x4F9C($gp)
    ctx->pc = 0x693480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946916)));
    // 0x693484: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x693484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x693488: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x693488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x69348c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x69348cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x693490: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x693490u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x693494: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x693494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x693498: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x693498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x69349c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x69349cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6934a0: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x6934A0u;
    {
        const bool branch_taken_0x6934a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6934A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6934A0u;
        // 0x6934a4: 0xaf82b060  sw          $v0, -0x4FA0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294946912), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6934a0) {
            ctx->pc = 0x6935E4u;
            goto label_6935e4;
        }
    }
    ctx->pc = 0x6934A8u;
    // 0x6934a8: 0x9783b060  lhu         $v1, -0x4FA0($gp)
    ctx->pc = 0x6934a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294946912)));
    // 0x6934ac: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6934acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6934b0: 0x24c6b8e8  addiu       $a2, $a2, -0x4718
    ctx->pc = 0x6934b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949096));
    // 0x6934b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6934b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6934b8: 0x2442291c  addiu       $v0, $v0, 0x291C
    ctx->pc = 0x6934b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10524));
    // 0x6934bc: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x6934bcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86B8ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B8ECu, _value); } while (0);
    // 0x6934c0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6934c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6934c4: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x6934c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6934c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6934c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6934cc: 0x24a5df58  addiu       $a1, $a1, -0x20A8
    ctx->pc = 0x6934ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958936));
    // 0x6934d0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6934d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6934d4: 0x24e72904  addiu       $a3, $a3, 0x2904
    ctx->pc = 0x6934d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10500));
    // 0x6934d8: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x6934d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x6934dc: 0x25082908  addiu       $t0, $t0, 0x2908
    ctx->pc = 0x6934dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 10504));
    // 0x6934e0: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x6934e0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x6934e4: 0x25292914  addiu       $t1, $t1, 0x2914
    ctx->pc = 0x6934e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 10516));
    // 0x6934e8: 0x3c0b0091  lui         $t3, 0x91
    ctx->pc = 0x6934e8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)145 << 16));
    // 0x6934ec: 0x256b2910  addiu       $t3, $t3, 0x2910
    ctx->pc = 0x6934ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 10512));
    // 0x6934f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6934F0u;
    SET_GPR_U32(ctx, 31, 0x6934F8u);
    ctx->pc = 0x6934F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6934F0u;
    // 0x6934f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6934F0u, 0x6934F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6934F8u;
label_6934f8:
    // 0x6934f8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6934f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6934fc: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x6934fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x693500: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x693500u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x693504: 0x8f82b078  lw          $v0, -0x4F88($gp)
    ctx->pc = 0x693504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946936)));
    // 0x693508: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x693508u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x69350c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x69350cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x693510: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x693510u;
    {
        const bool branch_taken_0x693510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x693514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693510u;
        // 0x693514: 0xa390b07d  sb          $s0, -0x4F83($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946941), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693510) {
            ctx->pc = 0x693524u;
            goto label_693524;
        }
    }
    ctx->pc = 0x693518u;
    // 0x693518: 0x3c0a5254  lui         $t2, 0x5254
    ctx->pc = 0x693518u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21076 << 16));
    // 0x69351c: 0xa380b07d  sb          $zero, -0x4F83($gp)
    ctx->pc = 0x69351cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946941), (uint8_t)GPR_U32(ctx, 0));
    // 0x693520: 0x354a5147  ori         $t2, $t2, 0x5147
    ctx->pc = 0x693520u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)20807);
label_693524:
    // 0x693524: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x693524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x693528: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x693528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69352c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x69352cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x693530: 0x8ce72904  lw          $a3, 0x2904($a3)
    ctx->pc = 0x693530u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912904u));
    // 0x693534: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x693534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693538: 0x8f8bb068  lw          $t3, -0x4F98($gp)
    ctx->pc = 0x693538u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946920)));
    // 0x69353c: 0x24a5dfd0  addiu       $a1, $a1, -0x2030
    ctx->pc = 0x69353cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959056));
    // 0x693540: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x693540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x693544: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x693544u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x693548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x693548u;
    SET_GPR_U32(ctx, 31, 0x693550u);
    ctx->pc = 0x69354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693548u;
    // 0x69354c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x693548u, 0x693550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693550u;
label_693550:
    // 0x693550: 0x97b10010  lhu         $s1, 0x10($sp)
    ctx->pc = 0x693550u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x693554: 0x38420017  xori        $v0, $v0, 0x17
    ctx->pc = 0x693554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x693558: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x693558u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x69355c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x69355cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x693560: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x693560u;
    {
        const bool branch_taken_0x693560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x693564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693560u;
        // 0x693564: 0xa380b07e  sb          $zero, -0x4F82($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946942), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693560) {
            ctx->pc = 0x69356Cu;
            goto label_69356c;
        }
    }
    ctx->pc = 0x693568u;
    // 0x693568: 0xa390b07e  sb          $s0, -0x4F82($gp)
    ctx->pc = 0x693568u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946942), (uint8_t)GPR_U32(ctx, 16));
label_69356c:
    // 0x69356c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69356cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x693570: 0xac202918  sw          $zero, 0x2918($at)
    ctx->pc = 0x693570u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912918u, _value); } while (0);
    // 0x693574: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x693574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693578: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x693578u;
    {
        const bool branch_taken_0x693578 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693578u;
        // 0x69357c: 0xaf80519c  sw          $zero, 0x519C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20892), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693578) {
            ctx->pc = 0x6935DCu;
            goto label_6935dc;
        }
    }
    ctx->pc = 0x693580u;
    // 0x693580: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x693580u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x693584: 0x0  nop
    ctx->pc = 0x693584u;
    // NOP
label_693588:
    // 0x693588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x693588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69358c: 0x2665e038  addiu       $a1, $s3, -0x1FC8
    ctx->pc = 0x69358cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959160));
    // 0x693590: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x693590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693594: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x693594u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x693598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x693598u;
    SET_GPR_U32(ctx, 31, 0x6935A0u);
    ctx->pc = 0x69359Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693598u;
    // 0x69359c: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x693598u, 0x6935A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6935A0u;
label_6935a0:
    // 0x6935a0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6935a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6935a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6935a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6935a8: 0x8c84290c  lw          $a0, 0x290C($a0)
    ctx->pc = 0x6935a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91290Cu));
    // 0x6935ac: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6935acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6935b0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6935b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6935b4: 0x8c632918  lw          $v1, 0x2918($v1)
    ctx->pc = 0x6935b4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912918u));
    // 0x6935b8: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x6935b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6935bc: 0x211302b  sltu        $a2, $s0, $s1
    ctx->pc = 0x6935bcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6935c0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x6935c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6935c4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6935c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6935c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6935c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6935cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6935ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6935d0: 0xac24290c  sw          $a0, 0x290C($at)
    ctx->pc = 0x6935d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x91290Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91290Cu, _value); } while (0);
    // 0x6935d4: 0x14c0ffec  bnez        $a2, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6935D4u;
    {
        const bool branch_taken_0x6935d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6935D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6935D4u;
        // 0x6935d8: 0xaf8351a8  sw          $v1, 0x51A8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20904), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6935d4) {
            ctx->pc = 0x693588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_693588;
        }
    }
    ctx->pc = 0x6935DCu;
label_6935dc:
    // 0x6935dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6935DCu;
    SET_GPR_U32(ctx, 31, 0x6935E4u);
    ctx->pc = 0x6935E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6935DCu;
    // 0x6935e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6935DCu, 0x6935E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6935E4u;
label_6935e4:
    // 0x6935e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6935e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6935e8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x6935E8u;
    SET_GPR_U32(ctx, 31, 0x6935F0u);
    ctx->pc = 0x6935ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6935E8u;
    // 0x6935ec: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x6935E8u, 0x6935F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6935F0u;
label_6935f0:
    // 0x6935f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6935f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6935f4: 0xac222920  sw          $v0, 0x2920($at)
    ctx->pc = 0x6935f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912920u, _value); } while (0);
    // 0x6935f8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6935F8u;
    SET_GPR_U32(ctx, 31, 0x693600u);
    ctx->pc = 0x6935FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6935F8u;
    // 0x6935fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6935F8u, 0x693600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693600u;
label_693600:
    // 0x693600: 0x2c42030d  sltiu       $v0, $v0, 0x30D
    ctx->pc = 0x693600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)781) ? 1 : 0);
    // 0x693604: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x693604u;
    {
        const bool branch_taken_0x693604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x693608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693604u;
        // 0x693608: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693604) {
            ctx->pc = 0x693620u;
            goto label_693620;
        }
    }
    ctx->pc = 0x69360Cu;
    // 0x69360c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69360cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x693610: 0x8c422920  lw          $v0, 0x2920($v0)
    ctx->pc = 0x693610u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912920u));
    // 0x693614: 0x21023  negu        $v0, $v0
    ctx->pc = 0x693614u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x693618: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x693618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69361c: 0xac222920  sw          $v0, 0x2920($at)
    ctx->pc = 0x69361cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912920u, _value); } while (0);
label_693620:
    // 0x693620: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x693620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x693624: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x693624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x693628: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x693628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69362c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x69362cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x693630: 0x3e00008  jr          $ra
    ctx->pc = 0x693630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x693634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693630u;
        // 0x693634: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693638u;
}
