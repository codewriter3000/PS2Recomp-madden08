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

// Function: FUN_00730380
// Address: 0x730380 - 0x730578
void FUN_00730380_0x730380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00730380_0x730380");
#endif

    switch (ctx->pc) {
        case 0x7303b8u: goto label_7303b8;
        case 0x7303c0u: goto label_7303c0;
        case 0x7303e8u: goto label_7303e8;
        case 0x730400u: goto label_730400;
        case 0x730410u: goto label_730410;
        case 0x730450u: goto label_730450;
        case 0x730470u: goto label_730470;
        case 0x730490u: goto label_730490;
        case 0x7304a4u: goto label_7304a4;
        case 0x7304d8u: goto label_7304d8;
        case 0x7304e8u: goto label_7304e8;
        case 0x7304f8u: goto label_7304f8;
        case 0x730508u: goto label_730508;
        case 0x730518u: goto label_730518;
        case 0x73052cu: goto label_73052c;
        case 0x730538u: goto label_730538;
        default: break;
    }

    ctx->pc = 0x730380u;

    // 0x730380: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x730380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x730384: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x730384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x730388: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x730388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x73038c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x73038cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730390: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x730390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x730394: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x730394u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x730398: 0x26312cf0  addiu       $s1, $s1, 0x2CF0
    ctx->pc = 0x730398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11504));
    // 0x73039c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x73039cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7303a0: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x7303a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x7303a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7303a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7303a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7303a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7303ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7303acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7303b0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x7303b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7303b4: 0x0  nop
    ctx->pc = 0x7303b4u;
    // NOP
label_7303b8:
    // 0x7303b8: 0xc1ca7ea  jal         func_729FA8
    ctx->pc = 0x7303B8u;
    SET_GPR_U32(ctx, 31, 0x7303C0u);
    ctx->pc = 0x7303BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7303B8u;
    // 0x7303bc: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729FA8u, 0x7303B8u, 0x7303C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7303C0u;
label_7303c0:
    // 0x7303c0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x7303c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7303c4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x7303c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7303c8: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x7303c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7303cc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7303CCu;
    {
        const bool branch_taken_0x7303cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7303D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7303CCu;
        // 0x7303d0: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7303cc) {
            ctx->pc = 0x7303B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7303b8;
        }
    }
    ctx->pc = 0x7303D4u;
    // 0x7303d4: 0x26509bb8  addiu       $s0, $s2, -0x6448
    ctx->pc = 0x7303d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941624));
    // 0x7303d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7303d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7303dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7303dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7303e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7303E0u;
    SET_GPR_U32(ctx, 31, 0x7303E8u);
    ctx->pc = 0x7303E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7303E0u;
    // 0x7303e4: 0x24060180  addiu       $a2, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7303E0u, 0x7303E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7303E8u;
label_7303e8:
    // 0x7303e8: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x7303e8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7303ec: 0x240a0018  addiu       $t2, $zero, 0x18
    ctx->pc = 0x7303ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7303f0: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x7303f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7303f4: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x7303f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7303f8: 0x2568000e  addiu       $t0, $t3, 0xE
    ctx->pc = 0x7303f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 11), 14));
    // 0x7303fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7303fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_730400:
    // 0x730400: 0xa91018  mult        $v0, $a1, $t1
    ctx->pc = 0x730400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x730404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x730404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730408: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x730408u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x73040c: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x73040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_730410:
    // 0x730410: 0xa4670000  sh          $a3, 0x0($v1)
    ctx->pc = 0x730410u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x730414: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x730414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x730418: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x730418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x73041c: 0x0  nop
    ctx->pc = 0x73041cu;
    // NOP
    // 0x730420: 0x0  nop
    ctx->pc = 0x730420u;
    // NOP
    // 0x730424: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x730424u;
    {
        const bool branch_taken_0x730424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x730428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730424u;
        // 0x730428: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x730424) {
            ctx->pc = 0x730410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_730410;
        }
    }
    ctx->pc = 0x73042Cu;
    // 0x73042c: 0xaa1018  mult        $v0, $a1, $t2
    ctx->pc = 0x73042cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x730430: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x730430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x730434: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x730434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x730438: 0x2ca20010  sltiu       $v0, $a1, 0x10
    ctx->pc = 0x730438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x73043c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x73043Cu;
    {
        const bool branch_taken_0x73043c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x730440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73043Cu;
        // 0x730440: 0xa060000c  sb          $zero, 0xC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73043c) {
            ctx->pc = 0x730400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_730400;
        }
    }
    ctx->pc = 0x730444u;
    // 0x730444: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x730444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x730448: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x730448u;
    SET_GPR_U32(ctx, 31, 0x730450u);
    ctx->pc = 0x73044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730448u;
    // 0x73044c: 0x26509bb8  addiu       $s0, $s2, -0x6448 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294941624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x730448u, 0x730450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730450u;
label_730450:
    // 0x730450: 0x2411ffce  addiu       $s1, $zero, -0x32
    ctx->pc = 0x730450u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967246));
    // 0x730454: 0x2403fff6  addiu       $v1, $zero, -0xA
    ctx->pc = 0x730454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x730458: 0xae429bb8  sw          $v0, -0x6448($s2)
    ctx->pc = 0x730458u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294941624), GPR_U32(ctx, 2));
    // 0x73045c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x73045cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x730460: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x730460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x730464: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x730464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x730468: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x730468u;
    SET_GPR_U32(ctx, 31, 0x730470u);
    ctx->pc = 0x73046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730468u;
    // 0x73046c: 0x2413ffec  addiu       $s3, $zero, -0x14 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x730468u, 0x730470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730470u;
label_730470:
    // 0x730470: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x730470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x730474: 0xae13001c  sw          $s3, 0x1C($s0)
    ctx->pc = 0x730474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
    // 0x730478: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x730478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x73047c: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x73047cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x730480: 0x2414fffd  addiu       $s4, $zero, -0x3
    ctx->pc = 0x730480u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x730484: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x730484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x730488: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x730488u;
    SET_GPR_U32(ctx, 31, 0x730490u);
    ctx->pc = 0x73048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730488u;
    // 0x73048c: 0x2415fffe  addiu       $s5, $zero, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x730488u, 0x730490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730490u;
label_730490:
    // 0x730490: 0xae130034  sw          $s3, 0x34($s0)
    ctx->pc = 0x730490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 19));
    // 0x730494: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x730494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x730498: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x730498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
    // 0x73049c: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x73049Cu;
    SET_GPR_U32(ctx, 31, 0x7304A4u);
    ctx->pc = 0x7304A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73049Cu;
    // 0x7304a0: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x73049Cu, 0x7304A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7304A4u;
label_7304a4:
    // 0x7304a4: 0x8f83cce0  lw          $v1, -0x3320($gp)
    ctx->pc = 0x7304a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954208)));
    // 0x7304a8: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x7304a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7304ac: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x7304acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x7304b0: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x7304b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
    // 0x7304b4: 0x8f83cce4  lw          $v1, -0x331C($gp)
    ctx->pc = 0x7304b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954212)));
    // 0x7304b8: 0xae140050  sw          $s4, 0x50($s0)
    ctx->pc = 0x7304b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 20));
    // 0x7304bc: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x7304bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x7304c0: 0x8f83cce8  lw          $v1, -0x3318($gp)
    ctx->pc = 0x7304c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954216)));
    // 0x7304c4: 0xae120068  sw          $s2, 0x68($s0)
    ctx->pc = 0x7304c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 18));
    // 0x7304c8: 0xae030090  sw          $v1, 0x90($s0)
    ctx->pc = 0x7304c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 3));
    // 0x7304cc: 0xae120080  sw          $s2, 0x80($s0)
    ctx->pc = 0x7304ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 18));
    // 0x7304d0: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x7304D0u;
    SET_GPR_U32(ctx, 31, 0x7304D8u);
    ctx->pc = 0x7304D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7304D0u;
    // 0x7304d4: 0xae120098  sw          $s2, 0x98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x7304D0u, 0x7304D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7304D8u;
label_7304d8:
    // 0x7304d8: 0xae1400b0  sw          $s4, 0xB0($s0)
    ctx->pc = 0x7304d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 20));
    // 0x7304dc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7304dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7304e0: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x7304E0u;
    SET_GPR_U32(ctx, 31, 0x7304E8u);
    ctx->pc = 0x7304E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7304E0u;
    // 0x7304e4: 0xae0200a8  sw          $v0, 0xA8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x7304E0u, 0x7304E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7304E8u;
label_7304e8:
    // 0x7304e8: 0xae1500c8  sw          $s5, 0xC8($s0)
    ctx->pc = 0x7304e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 21));
    // 0x7304ec: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x7304ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7304f0: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x7304F0u;
    SET_GPR_U32(ctx, 31, 0x7304F8u);
    ctx->pc = 0x7304F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7304F0u;
    // 0x7304f4: 0xae0200c0  sw          $v0, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x7304F0u, 0x7304F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7304F8u;
label_7304f8:
    // 0x7304f8: 0xae1200e0  sw          $s2, 0xE0($s0)
    ctx->pc = 0x7304f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 18));
    // 0x7304fc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x7304fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x730500: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x730500u;
    SET_GPR_U32(ctx, 31, 0x730508u);
    ctx->pc = 0x730504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730500u;
    // 0x730504: 0xae0200d8  sw          $v0, 0xD8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x730500u, 0x730508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730508u;
label_730508:
    // 0x730508: 0xae1500f8  sw          $s5, 0xF8($s0)
    ctx->pc = 0x730508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 21));
    // 0x73050c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x73050cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x730510: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x730510u;
    SET_GPR_U32(ctx, 31, 0x730518u);
    ctx->pc = 0x730514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730510u;
    // 0x730514: 0xae0200f0  sw          $v0, 0xF0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x730510u, 0x730518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730518u;
label_730518:
    // 0x730518: 0x2403fff9  addiu       $v1, $zero, -0x7
    ctx->pc = 0x730518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x73051c: 0xae020108  sw          $v0, 0x108($s0)
    ctx->pc = 0x73051cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
    // 0x730520: 0xae030110  sw          $v1, 0x110($s0)
    ctx->pc = 0x730520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 3));
    // 0x730524: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x730524u;
    SET_GPR_U32(ctx, 31, 0x73052Cu);
    ctx->pc = 0x730528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730524u;
    // 0x730528: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x730524u, 0x73052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73052Cu;
label_73052c:
    // 0x73052c: 0xae020120  sw          $v0, 0x120($s0)
    ctx->pc = 0x73052cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 2));
    // 0x730530: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x730530u;
    SET_GPR_U32(ctx, 31, 0x730538u);
    ctx->pc = 0x730534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730530u;
    // 0x730534: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x730530u, 0x730538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730538u;
label_730538:
    // 0x730538: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x730538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x73053c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x73053cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x730540: 0xae020138  sw          $v0, 0x138($s0)
    ctx->pc = 0x730540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 2));
    // 0x730544: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x730544u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    // 0x730548: 0xae040168  sw          $a0, 0x168($s0)
    ctx->pc = 0x730548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 360), GPR_U32(ctx, 4));
    // 0x73054c: 0xae000170  sw          $zero, 0x170($s0)
    ctx->pc = 0x73054cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 0));
    // 0x730550: 0xae000158  sw          $zero, 0x158($s0)
    ctx->pc = 0x730550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 0));
    // 0x730554: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x730554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x730558: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x730558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73055c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x73055cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x730560: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x730560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x730564: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x730564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x730568: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x730568u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73056c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73056cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x730570: 0x3e00008  jr          $ra
    ctx->pc = 0x730570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x730574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x730570u;
        // 0x730574: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x730570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x730578u;
}
