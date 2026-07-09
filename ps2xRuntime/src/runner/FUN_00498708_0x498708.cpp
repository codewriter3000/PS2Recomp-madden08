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

// Function: FUN_00498708
// Address: 0x498708 - 0x498b60
void FUN_00498708_0x498708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00498708_0x498708");
#endif

    switch (ctx->pc) {
        case 0x498760u: goto label_498760;
        case 0x498774u: goto label_498774;
        case 0x498780u: goto label_498780;
        case 0x498790u: goto label_498790;
        case 0x4987b8u: goto label_4987b8;
        case 0x4987c8u: goto label_4987c8;
        case 0x4987f8u: goto label_4987f8;
        case 0x49886cu: goto label_49886c;
        case 0x4988ccu: goto label_4988cc;
        case 0x498968u: goto label_498968;
        case 0x498978u: goto label_498978;
        case 0x498990u: goto label_498990;
        case 0x4989a8u: goto label_4989a8;
        case 0x4989c4u: goto label_4989c4;
        case 0x4989d8u: goto label_4989d8;
        case 0x4989fcu: goto label_4989fc;
        case 0x498a24u: goto label_498a24;
        case 0x498a58u: goto label_498a58;
        case 0x498a84u: goto label_498a84;
        case 0x498ac4u: goto label_498ac4;
        case 0x498accu: goto label_498acc;
        case 0x498adcu: goto label_498adc;
        case 0x498b00u: goto label_498b00;
        case 0x498b0cu: goto label_498b0c;
        case 0x498b28u: goto label_498b28;
        default: break;
    }

    ctx->pc = 0x498708u;

    // 0x498708: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x498708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x49870c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x49870cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x498710: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x498710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x498714: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x498714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x498718: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x498718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49871c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x49871cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x498720: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x498720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498724: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x498724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x498728: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x498728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49872c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x49872cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x498730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x498730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498734: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x498734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x498738: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x498738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49873c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x49873cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x498740: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x498740u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498744: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x498744u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x498748: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x498748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49874c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x49874cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x498750: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x498750u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498754: 0x92330b30  lbu         $s3, 0xB30($s1)
    ctx->pc = 0x498754u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x498758: 0xc125954  jal         func_496550
    ctx->pc = 0x498758u;
    SET_GPR_U32(ctx, 31, 0x498760u);
    ctx->pc = 0x49875Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498758u;
    // 0x49875c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496550u, 0x498758u, 0x498760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498760u;
label_498760:
    // 0x498760: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x498760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x498764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498768: 0x8fb50004  lw          $s5, 0x4($sp)
    ctx->pc = 0x498768u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x49876c: 0xc125a54  jal         func_496950
    ctx->pc = 0x49876Cu;
    SET_GPR_U32(ctx, 31, 0x498774u);
    ctx->pc = 0x498770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49876Cu;
    // 0x498770: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496950u, 0x49876Cu, 0x498774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498774u;
label_498774:
    // 0x498774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x498774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498778: 0xc1506b8  jal         func_541AE0
    ctx->pc = 0x498778u;
    SET_GPR_U32(ctx, 31, 0x498780u);
    ctx->pc = 0x49877Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498778u;
    // 0x49877c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541AE0u, 0x498778u, 0x498780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498780u;
label_498780:
    // 0x498780: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x498780u;
    {
        const bool branch_taken_0x498780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x498780) {
            ctx->pc = 0x4987B0u;
            goto label_4987b0;
        }
    }
    ctx->pc = 0x498788u;
    // 0x498788: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x498788u;
    SET_GPR_U32(ctx, 31, 0x498790u);
    ctx->pc = 0x49878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498788u;
    // 0x49878c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x498788u, 0x498790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498790u;
label_498790:
    // 0x498790: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x498790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x498794: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x498794u;
    {
        const bool branch_taken_0x498794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x498794) {
            ctx->pc = 0x4987B0u;
            goto label_4987b0;
        }
    }
    ctx->pc = 0x49879Cu;
    // 0x49879c: 0x3c014320  lui         $at, 0x4320
    ctx->pc = 0x49879cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17184 << 16));
    // 0x4987a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4987a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4987a4: 0x0  nop
    ctx->pc = 0x4987a4u;
    // NOP
    // 0x4987a8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4987a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x4987ac: 0x44102000  mfc1        $s0, $f4
    ctx->pc = 0x4987acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_4987b0:
    // 0x4987b0: 0xc1506b8  jal         func_541AE0
    ctx->pc = 0x4987B0u;
    SET_GPR_U32(ctx, 31, 0x4987B8u);
    ctx->pc = 0x4987B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4987B0u;
    // 0x4987b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541AE0u, 0x4987B0u, 0x4987B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4987B8u;
label_4987b8:
    // 0x4987b8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4987B8u;
    {
        const bool branch_taken_0x4987b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4987b8) {
            ctx->pc = 0x4987E8u;
            goto label_4987e8;
        }
    }
    ctx->pc = 0x4987C0u;
    // 0x4987c0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4987C0u;
    SET_GPR_U32(ctx, 31, 0x4987C8u);
    ctx->pc = 0x4987C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4987C0u;
    // 0x4987c4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4987C0u, 0x4987C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4987C8u;
label_4987c8:
    // 0x4987c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4987c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4987cc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4987CCu;
    {
        const bool branch_taken_0x4987cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4987cc) {
            ctx->pc = 0x4987E8u;
            goto label_4987e8;
        }
    }
    ctx->pc = 0x4987D4u;
    // 0x4987d4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4987d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4987d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4987d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4987dc: 0x0  nop
    ctx->pc = 0x4987dcu;
    // NOP
    // 0x4987e0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4987e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x4987e4: 0x44102000  mfc1        $s0, $f4
    ctx->pc = 0x4987e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_4987e8:
    // 0x4987e8: 0x56600004  bnel        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4987E8u;
    {
        const bool branch_taken_0x4987e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4987e8) {
            ctx->pc = 0x4987ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4987E8u;
            // 0x4987ec: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4987FCu;
            goto label_4987fc;
        }
    }
    ctx->pc = 0x4987F0u;
    // 0x4987f0: 0xc181624  jal         func_605890
    ctx->pc = 0x4987F0u;
    SET_GPR_U32(ctx, 31, 0x4987F8u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4987F0u, 0x4987F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4987F8u;
label_4987f8:
    // 0x4987f8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4987f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4987fc:
    // 0x4987fc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x4987fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x498800: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x498800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x498804: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x498804u;
    {
        const bool branch_taken_0x498804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x498808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498804u;
        // 0x498808: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498804) {
            ctx->pc = 0x498860u;
            goto label_498860;
        }
    }
    ctx->pc = 0x49880Cu;
    // 0x49880c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49880Cu;
    {
        const bool branch_taken_0x49880c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x498810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49880Cu;
        // 0x498810: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49880c) {
            ctx->pc = 0x498828u;
            goto label_498828;
        }
    }
    ctx->pc = 0x498814u;
    // 0x498814: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x498814u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x498818: 0x0  nop
    ctx->pc = 0x498818u;
    // NOP
    // 0x49881c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x49881cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x498820: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x498820u;
    {
        const bool branch_taken_0x498820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x498820) {
            ctx->pc = 0x498840u;
            goto label_498840;
        }
    }
    ctx->pc = 0x498828u;
label_498828:
    // 0x498828: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x498828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x49882c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x49882cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x498830: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x498830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x498834: 0x0  nop
    ctx->pc = 0x498834u;
    // NOP
    // 0x498838: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x498838u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x49883c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x49883cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_498840:
    // 0x498840: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x498840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x498844: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x498844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x498848: 0x0  nop
    ctx->pc = 0x498848u;
    // NOP
    // 0x49884c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x49884cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x498850: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x498850u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x498854: 0x44102000  mfc1        $s0, $f4
    ctx->pc = 0x498854u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x498858: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x498858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x49885c: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x49885cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
label_498860:
    // 0x498860: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x498860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x498864: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x498864u;
    SET_GPR_U32(ctx, 31, 0x49886Cu);
    ctx->pc = 0x498868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498864u;
    // 0x498868: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x498864u, 0x49886Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49886Cu;
label_49886c:
    // 0x49886c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x49886Cu;
    {
        const bool branch_taken_0x49886c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49886Cu;
        // 0x498870: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49886c) {
            ctx->pc = 0x4988BCu;
            goto label_4988bc;
        }
    }
    ctx->pc = 0x498874u;
    // 0x498874: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x498874u;
    {
        const bool branch_taken_0x498874 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x498878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498874u;
        // 0x498878: 0xc78181f0  lwc1        $f1, -0x7E10($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935024)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x498874) {
            ctx->pc = 0x498890u;
            goto label_498890;
        }
    }
    ctx->pc = 0x49887Cu;
    // 0x49887c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x49887cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x498880: 0x0  nop
    ctx->pc = 0x498880u;
    // NOP
    // 0x498884: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x498884u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x498888: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x498888u;
    {
        const bool branch_taken_0x498888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498888u;
        // 0x49888c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498888) {
            ctx->pc = 0x4988B0u;
            goto label_4988b0;
        }
    }
    ctx->pc = 0x498890u;
label_498890:
    // 0x498890: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x498890u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x498894: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x498894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x498898: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x498898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x49889c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x49889cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4988a0: 0x0  nop
    ctx->pc = 0x4988a0u;
    // NOP
    // 0x4988a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4988a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4988a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4988a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4988ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4988acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_4988b0:
    // 0x4988b0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4988b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x4988b4: 0x44102000  mfc1        $s0, $f4
    ctx->pc = 0x4988b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x4988b8: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4988b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_4988bc:
    // 0x4988bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4988bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4988c0: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x4988c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x4988c4: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4988C4u;
    SET_GPR_U32(ctx, 31, 0x4988CCu);
    ctx->pc = 0x4988C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4988C4u;
    // 0x4988c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4988C4u, 0x4988CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4988CCu;
label_4988cc:
    // 0x4988cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4988ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4988d0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x4988d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4988d4: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4988D4u;
    {
        const bool branch_taken_0x4988d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4988D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4988D4u;
        // 0x4988d8: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4988d4) {
            ctx->pc = 0x4988E4u;
            goto label_4988e4;
        }
    }
    ctx->pc = 0x4988DCu;
    // 0x4988dc: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4988DCu;
    {
        const bool branch_taken_0x4988dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4988dc) {
            ctx->pc = 0x4988E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4988DCu;
            // 0x4988e0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498920u;
            goto label_498920;
        }
    }
    ctx->pc = 0x4988E4u;
label_4988e4:
    // 0x4988e4: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4988e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4988e8: 0x261000c8  addiu       $s0, $s0, 0xC8
    ctx->pc = 0x4988e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    // 0x4988ec: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4988ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4988f0: 0xe7818a50  swc1        $f1, -0x75B0($gp)
    ctx->pc = 0x4988f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937168), bits); }
    // 0x4988f4: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4988F4u;
    {
        const bool branch_taken_0x4988f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4988F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4988F4u;
        // 0x4988f8: 0xe7808a54  swc1        $f0, -0x75AC($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937172), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4988f4) {
            ctx->pc = 0x498908u;
            goto label_498908;
        }
    }
    ctx->pc = 0x4988FCu;
    // 0x4988fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4988fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x498900: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x498900u;
    {
        const bool branch_taken_0x498900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x498904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498900u;
        // 0x498904: 0xa3828a58  sb          $v0, -0x75A8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937176), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498900) {
            ctx->pc = 0x49894Cu;
            goto label_49894c;
        }
    }
    ctx->pc = 0x498908u;
label_498908:
    // 0x498908: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x498908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x49890c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x49890Cu;
    {
        const bool branch_taken_0x49890c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x498910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49890Cu;
        // 0x498910: 0x93828a5a  lbu         $v0, -0x75A6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49890c) {
            ctx->pc = 0x498950u;
            goto label_498950;
        }
    }
    ctx->pc = 0x498914u;
    // 0x498914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x498914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x498918: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x498918u;
    {
        const bool branch_taken_0x498918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49891Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498918u;
        // 0x49891c: 0xa3828a59  sb          $v0, -0x75A7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937177), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498918) {
            ctx->pc = 0x49894Cu;
            goto label_49894c;
        }
    }
    ctx->pc = 0x498920u;
label_498920:
    // 0x498920: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498920u;
    {
        const bool branch_taken_0x498920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x498924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498920u;
        // 0x498924: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498920) {
            ctx->pc = 0x498930u;
            goto label_498930;
        }
    }
    ctx->pc = 0x498928u;
    // 0x498928: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x498928u;
    {
        const bool branch_taken_0x498928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49892Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498928u;
        // 0x49892c: 0x93828a5a  lbu         $v0, -0x75A6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498928) {
            ctx->pc = 0x498950u;
            goto label_498950;
        }
    }
    ctx->pc = 0x498930u;
label_498930:
    // 0x498930: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498930u;
    {
        const bool branch_taken_0x498930 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x498934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498930u;
        // 0x498934: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498930) {
            ctx->pc = 0x498940u;
            goto label_498940;
        }
    }
    ctx->pc = 0x498938u;
    // 0x498938: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x498938u;
    {
        const bool branch_taken_0x498938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498938u;
        // 0x49893c: 0xa3808a58  sb          $zero, -0x75A8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937176), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498938) {
            ctx->pc = 0x49894Cu;
            goto label_49894c;
        }
    }
    ctx->pc = 0x498940u;
label_498940:
    // 0x498940: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x498940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x498944: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x498944u;
    {
        const bool branch_taken_0x498944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x498944) {
            ctx->pc = 0x498948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498944u;
            // 0x498948: 0xa3808a59  sb          $zero, -0x75A7($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294937177), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49894Cu;
            goto label_49894c;
        }
    }
    ctx->pc = 0x49894Cu;
label_49894c:
    // 0x49894c: 0x93828a5a  lbu         $v0, -0x75A6($gp)
    ctx->pc = 0x49894cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937178)));
label_498950:
    // 0x498950: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498950u;
    {
        const bool branch_taken_0x498950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x498950) {
            ctx->pc = 0x498960u;
            goto label_498960;
        }
    }
    ctx->pc = 0x498958u;
    // 0x498958: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x498958u;
    {
        const bool branch_taken_0x498958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49895Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498958u;
        // 0x49895c: 0x261000c8  addiu       $s0, $s0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498958) {
            ctx->pc = 0x498970u;
            goto label_498970;
        }
    }
    ctx->pc = 0x498960u;
label_498960:
    // 0x498960: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x498960u;
    SET_GPR_U32(ctx, 31, 0x498968u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x498960u, 0x498968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498968u;
label_498968:
    // 0x498968: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x498968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x49896c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x49896cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_498970:
    // 0x498970: 0xc181888  jal         func_606220
    ctx->pc = 0x498970u;
    SET_GPR_U32(ctx, 31, 0x498978u);
    ctx->pc = 0x498974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498970u;
    // 0x498974: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x498970u, 0x498978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498978u;
label_498978:
    // 0x498978: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498978u;
    {
        const bool branch_taken_0x498978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x498978) {
            ctx->pc = 0x498988u;
            goto label_498988;
        }
    }
    ctx->pc = 0x498980u;
    // 0x498980: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x498980u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x498984: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x498984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_498988:
    // 0x498988: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x498988u;
    SET_GPR_U32(ctx, 31, 0x498990u);
    ctx->pc = 0x49898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498988u;
    // 0x49898c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x498988u, 0x498990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498990u;
label_498990:
    // 0x498990: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x498990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x498994: 0x24030114  addiu       $v1, $zero, 0x114
    ctx->pc = 0x498994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x498998: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x498998u;
    {
        const bool branch_taken_0x498998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x49899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498998u;
        // 0x49899c: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498998) {
            ctx->pc = 0x4989B4u;
            goto label_4989b4;
        }
    }
    ctx->pc = 0x4989A0u;
    // 0x4989a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4989A0u;
    SET_GPR_U32(ctx, 31, 0x4989A8u);
    ctx->pc = 0x4989A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4989A0u;
    // 0x4989a4: 0xc78c8a4c  lwc1        $f12, -0x75B4($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4989A0u, 0x4989A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4989A8u;
label_4989a8:
    // 0x4989a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4989a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4989ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4989acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4989b0: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x4989b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
label_4989b4:
    // 0x4989b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4989B4u;
    {
        const bool branch_taken_0x4989b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4989B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4989B4u;
        // 0x4989b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4989b4) {
            ctx->pc = 0x4989D0u;
            goto label_4989d0;
        }
    }
    ctx->pc = 0x4989BCu;
    // 0x4989bc: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x4989BCu;
    SET_GPR_U32(ctx, 31, 0x4989C4u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x4989BCu, 0x4989C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4989C4u;
label_4989c4:
    // 0x4989c4: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x4989c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x4989c8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4989c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4989cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4989ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4989d0:
    // 0x4989d0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4989D0u;
    SET_GPR_U32(ctx, 31, 0x4989D8u);
    ctx->pc = 0x4989D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4989D0u;
    // 0x4989d4: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4989D0u, 0x4989D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4989D8u;
label_4989d8:
    // 0x4989d8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4989d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4989dc: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4989DCu;
    {
        const bool branch_taken_0x4989dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4989E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4989DCu;
        // 0x4989e0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4989dc) {
            ctx->pc = 0x498B30u;
            goto label_498b30;
        }
    }
    ctx->pc = 0x4989E4u;
    // 0x4989e4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x4989e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x4989e8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x4989e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x4989ec: 0x10500050  beq         $v0, $s0, . + 4 + (0x50 << 2)
    ctx->pc = 0x4989ECu;
    {
        const bool branch_taken_0x4989ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4989F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4989ECu;
        // 0x4989f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4989ec) {
            ctx->pc = 0x498B30u;
            goto label_498b30;
        }
    }
    ctx->pc = 0x4989F4u;
    // 0x4989f4: 0xc1262d8  jal         func_498B60
    ctx->pc = 0x4989F4u;
    SET_GPR_U32(ctx, 31, 0x4989FCu);
    ctx->pc = 0x4989F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4989F4u;
    // 0x4989f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x498B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498B60u, 0x4989F4u, 0x4989FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4989FCu;
label_4989fc:
    // 0x4989fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4989FCu;
    {
        const bool branch_taken_0x4989fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4989FCu;
        // 0x498a00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4989fc) {
            ctx->pc = 0x498A28u;
            goto label_498a28;
        }
    }
    ctx->pc = 0x498A04u;
    // 0x498a04: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x498a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x498a08: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x498a08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x498a0c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x498a0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x498a10: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x498a10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x498a14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x498a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498a18: 0x24060113  addiu       $a2, $zero, 0x113
    ctx->pc = 0x498a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x498a1c: 0xc1263e6  jal         func_498F98
    ctx->pc = 0x498A1Cu;
    SET_GPR_U32(ctx, 31, 0x498A24u);
    ctx->pc = 0x498A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498A1Cu;
    // 0x498a20: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x498F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498F98u, 0x498A1Cu, 0x498A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498A24u;
label_498a24:
    // 0x498a24: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x498a24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_498a28:
    // 0x498a28: 0x5680001b  bnel        $s4, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x498A28u;
    {
        const bool branch_taken_0x498a28 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x498a28) {
            ctx->pc = 0x498A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498A28u;
            // 0x498a2c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498A98u;
            goto label_498a98;
        }
    }
    ctx->pc = 0x498A30u;
    // 0x498a30: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x498a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x498a34: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x498a34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x498a38: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x498a38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x498a3c: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x498a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x498a40: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x498a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x498a44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x498a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498a48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x498a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498a4c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x498a4cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x498a50: 0xc125f5e  jal         func_497D78
    ctx->pc = 0x498A50u;
    SET_GPR_U32(ctx, 31, 0x498A58u);
    ctx->pc = 0x498A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498A50u;
    // 0x498a54: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x497D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x497D78u, 0x498A50u, 0x498A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498A58u;
label_498a58:
    // 0x498a58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x498a58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498a5c: 0x5680000e  bnel        $s4, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x498A5Cu;
    {
        const bool branch_taken_0x498a5c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x498a5c) {
            ctx->pc = 0x498A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498A5Cu;
            // 0x498a60: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498A98u;
            goto label_498a98;
        }
    }
    ctx->pc = 0x498A64u;
    // 0x498a64: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x498a64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x498a68: 0x10d00008  beq         $a2, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x498A68u;
    {
        const bool branch_taken_0x498a68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        ctx->pc = 0x498A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498A68u;
        // 0x498a6c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498a68) {
            ctx->pc = 0x498A8Cu;
            goto label_498a8c;
        }
    }
    ctx->pc = 0x498A70u;
    // 0x498a70: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x498a70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x498a74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x498a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498a78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x498a78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498a7c: 0xc125f5e  jal         func_497D78
    ctx->pc = 0x498A7Cu;
    SET_GPR_U32(ctx, 31, 0x498A84u);
    ctx->pc = 0x498A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498A7Cu;
    // 0x498a80: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x497D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x497D78u, 0x498A7Cu, 0x498A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498A84u;
label_498a84:
    // 0x498a84: 0x8fb50014  lw          $s5, 0x14($sp)
    ctx->pc = 0x498a84u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x498a88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x498a88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_498a8c:
    // 0x498a8c: 0x52800028  beql        $s4, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x498A8Cu;
    {
        const bool branch_taken_0x498a8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x498a8c) {
            ctx->pc = 0x498A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x498A8Cu;
            // 0x498a90: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x498B30u;
            goto label_498b30;
        }
    }
    ctx->pc = 0x498A94u;
    // 0x498a94: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x498a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_498a98:
    // 0x498a98: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x498a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x498a9c: 0x8e230484  lw          $v1, 0x484($s1)
    ctx->pc = 0x498a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
    // 0x498aa0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x498aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x498aa4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x498aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x498aa8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x498aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498aac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x498aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x498ab0: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x498ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x498ab4: 0xae230484  sw          $v1, 0x484($s1)
    ctx->pc = 0x498ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1156), GPR_U32(ctx, 3));
    // 0x498ab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x498ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498abc: 0xc125ba0  jal         func_496E80
    ctx->pc = 0x498ABCu;
    SET_GPR_U32(ctx, 31, 0x498AC4u);
    ctx->pc = 0x498AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498ABCu;
    // 0x498ac0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496E80u, 0x498ABCu, 0x498AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498AC4u;
label_498ac4:
    // 0x498ac4: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x498AC4u;
    SET_GPR_U32(ctx, 31, 0x498ACCu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x498AC4u, 0x498ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498ACCu;
label_498acc:
    // 0x498acc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x498accu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498ad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x498ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498ad4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x498AD4u;
    SET_GPR_U32(ctx, 31, 0x498ADCu);
    ctx->pc = 0x498AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498AD4u;
    // 0x498ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x498AD4u, 0x498ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498ADCu;
label_498adc:
    // 0x498adc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x498adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x498ae0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x498ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x498ae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x498ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498ae8: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x498ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x498aec: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x498aecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x498af0: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x498af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x498af4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x498af4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x498af8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x498AF8u;
    SET_GPR_U32(ctx, 31, 0x498B00u);
    ctx->pc = 0x498AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498AF8u;
    // 0x498afc: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x498AF8u, 0x498B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498B00u;
label_498b00:
    // 0x498b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x498b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x498b04: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x498B04u;
    SET_GPR_U32(ctx, 31, 0x498B0Cu);
    ctx->pc = 0x498B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498B04u;
    // 0x498b08: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x498B04u, 0x498B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498B0Cu;
label_498b0c:
    // 0x498b0c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x498b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x498b10: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x498b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x498b14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x498b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498b18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x498b18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498b1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x498b1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498b20: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x498B20u;
    SET_GPR_U32(ctx, 31, 0x498B28u);
    ctx->pc = 0x498B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498B20u;
    // 0x498b24: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x498B20u, 0x498B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498B28u;
label_498b28:
    // 0x498b28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x498B28u;
    {
        const bool branch_taken_0x498b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x498B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498B28u;
        // 0x498b2c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498b28) {
            ctx->pc = 0x498B34u;
            goto label_498b34;
        }
    }
    ctx->pc = 0x498B30u;
label_498b30:
    // 0x498b30: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x498b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_498b34:
    // 0x498b34: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x498b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x498b38: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x498b38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x498b3c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x498b3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x498b40: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x498b40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x498b44: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x498b44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x498b48: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x498b48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x498b4c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x498b4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x498b50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x498b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x498b54: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x498b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x498b58: 0x3e00008  jr          $ra
    ctx->pc = 0x498B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x498B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498B58u;
        // 0x498b5c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x498B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x498B60u;
}
