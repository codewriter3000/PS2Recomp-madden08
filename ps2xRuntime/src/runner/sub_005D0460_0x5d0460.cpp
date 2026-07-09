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

// Function: sub_005D0460
// Address: 0x5d0460 - 0x5d0838
void sub_005D0460_0x5d0460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D0460_0x5d0460");
#endif

    switch (ctx->pc) {
        case 0x5d0484u: goto label_5d0484;
        case 0x5d0494u: goto label_5d0494;
        case 0x5d04a4u: goto label_5d04a4;
        case 0x5d0540u: goto label_5d0540;
        case 0x5d055cu: goto label_5d055c;
        case 0x5d0568u: goto label_5d0568;
        default: break;
    }

    ctx->pc = 0x5d0460u;

    // 0x5d0460: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d0460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d0464: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5d0464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5d0468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5d0468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5d046c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d046cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d0470: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5d0470u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5d0474: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5d0474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5d0478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d0478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d047c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D047Cu;
    SET_GPR_U32(ctx, 31, 0x5D0484u);
    ctx->pc = 0x5D0480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D047Cu;
    // 0x5d0480: 0xe7b50058  swc1        $f21, 0x58($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D047Cu, 0x5D0484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0484u;
label_5d0484:
    // 0x5d0484: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d0484u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d0488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d048c: 0xc147460  jal         func_51D180
    ctx->pc = 0x5D048Cu;
    SET_GPR_U32(ctx, 31, 0x5D0494u);
    ctx->pc = 0x5D0490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D048Cu;
    // 0x5d0490: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5D048Cu, 0x5D0494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0494u;
label_5d0494:
    // 0x5d0494: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D0494u;
    {
        const bool branch_taken_0x5d0494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0494u;
        // 0x5d0498: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0494) {
            ctx->pc = 0x5D04A8u;
            goto label_5d04a8;
        }
    }
    ctx->pc = 0x5D049Cu;
    // 0x5d049c: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5D049Cu;
    SET_GPR_U32(ctx, 31, 0x5D04A4u);
    ctx->pc = 0x5D04A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D049Cu;
    // 0x5d04a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5D049Cu, 0x5D04A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D04A4u;
label_5d04a4:
    // 0x5d04a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d04a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5d04a8:
    // 0x5d04a8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x5d04a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5d04ac: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5D04ACu;
    {
        const bool branch_taken_0x5d04ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D04ACu;
        // 0x5d04b0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d04ac) {
            ctx->pc = 0x5D0520u;
            goto label_5d0520;
        }
    }
    ctx->pc = 0x5D04B4u;
    // 0x5d04b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5d04b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5d04b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D04B8u;
    {
        const bool branch_taken_0x5d04b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5D04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D04B8u;
        // 0x5d04bc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d04b8) {
            ctx->pc = 0x5D04D4u;
            goto label_5d04d4;
        }
    }
    ctx->pc = 0x5D04C0u;
    // 0x5d04c0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5d04c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d04c4: 0x0  nop
    ctx->pc = 0x5d04c4u;
    // NOP
    // 0x5d04c8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d04c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d04cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5D04CCu;
    {
        const bool branch_taken_0x5d04cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d04cc) {
            ctx->pc = 0x5D04ECu;
            goto label_5d04ec;
        }
    }
    ctx->pc = 0x5D04D4u;
label_5d04d4:
    // 0x5d04d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5d04d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5d04d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5d04d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5d04dc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x5d04dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d04e0: 0x0  nop
    ctx->pc = 0x5d04e0u;
    // NOP
    // 0x5d04e4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x5d04e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x5d04e8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x5d04e8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_5d04ec:
    // 0x5d04ec: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5d04ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5d04f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d04f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d04f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d04f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d04f8: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x5d04f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x5d04fc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d04fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d0500: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d0500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d0504: 0x46001542  mul.s       $f21, $f2, $f0
    ctx->pc = 0x5d0504u;
    ctx->f[21] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5d0508: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5d0508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5d050c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d050cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d0510: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d0510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d0514: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x5d0514u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x5d0518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D0518u;
    {
        const bool branch_taken_0x5d0518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0518u;
        // 0x5d051c: 0x46020d40  add.s       $f21, $f1, $f2 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0518) {
            ctx->pc = 0x5D0524u;
            goto label_5d0524;
        }
    }
    ctx->pc = 0x5D0520u;
label_5d0520:
    // 0x5d0520: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x5d0520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_5d0524:
    // 0x5d0524: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x5d0524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5d0528: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5d0528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d052c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x5d052cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5d0530: 0x26510238  addiu       $s1, $s2, 0x238
    ctx->pc = 0x5d0530u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 568));
    // 0x5d0534: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x5d0534u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x5d0538: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x5D0538u;
    SET_GPR_U32(ctx, 31, 0x5D0540u);
    ctx->pc = 0x5D053Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0538u;
    // 0x5d053c: 0x90450002  lbu         $a1, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x5D0538u, 0x5D0540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0540u;
label_5d0540:
    // 0x5d0540: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x5d0540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5d0544: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5d0544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d0548: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5d0548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d054c: 0x54440008  bnel        $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D054Cu;
    {
        const bool branch_taken_0x5d054c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5d054c) {
            ctx->pc = 0x5D0550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D054Cu;
            // 0x5d0550: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0570u;
            goto label_5d0570;
        }
    }
    ctx->pc = 0x5D0554u;
    // 0x5d0554: 0xc182670  jal         func_6099C0
    ctx->pc = 0x5D0554u;
    SET_GPR_U32(ctx, 31, 0x5D055Cu);
    ctx->pc = 0x5D0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0554u;
    // 0x5d0558: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6099C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6099C0u, 0x5D0554u, 0x5D055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D055Cu;
label_5d055c:
    // 0x5d055c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x5d055cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5d0560: 0xc182762  jal         func_609D88
    ctx->pc = 0x5D0560u;
    SET_GPR_U32(ctx, 31, 0x5D0568u);
    ctx->pc = 0x5D0564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D0560u;
    // 0x5d0564: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609D88u, 0x5D0560u, 0x5D0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D0568u;
label_5d0568:
    // 0x5d0568: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5d0568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d056c: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x5d056cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_5d0570:
    // 0x5d0570: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5d0570u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5d0574: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x5D0574u;
    {
        const bool branch_taken_0x5d0574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d0574) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D057Cu;
    // 0x5d057c: 0x92230036  lbu         $v1, 0x36($s1)
    ctx->pc = 0x5d057cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x5d0580: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x5d0580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5d0584: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5D0584u;
    {
        const bool branch_taken_0x5d0584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0584u;
        // 0x5d0588: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0584) {
            ctx->pc = 0x5D0688u;
            goto label_5d0688;
        }
    }
    ctx->pc = 0x5D058Cu;
    // 0x5d058c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d058cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d0590: 0x2442cc10  addiu       $v0, $v0, -0x33F0
    ctx->pc = 0x5d0590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954000));
    // 0x5d0594: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d0594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d0598: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d0598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d059c: 0x800008  jr          $a0
    ctx->pc = 0x5D059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D05A4u: goto label_5d05a4;
            case 0x5D05D0u: goto label_5d05d0;
            case 0x5D062Cu: goto label_5d062c;
            case 0x5D0688u: goto label_5d0688;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D059Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D05A4u;
label_5d05a4:
    // 0x5d05a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d05a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d05a8: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5d05a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5d05ac: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5d05acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5d05b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d05b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d05b4: 0x16020035  bne         $s0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5D05B4u;
    {
        const bool branch_taken_0x5d05b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d05b4) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D05BCu;
    // 0x5d05bc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5d05bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5d05c0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5d05c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5d05c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d05c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d05c8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x5D05C8u;
    {
        const bool branch_taken_0x5d05c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d05c8) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D05D0u;
label_5d05d0:
    // 0x5d05d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d05d4: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D05D4u;
    {
        const bool branch_taken_0x5d05d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d05d4) {
            ctx->pc = 0x5D05F0u;
            goto label_5d05f0;
        }
    }
    ctx->pc = 0x5D05DCu;
    // 0x5d05dc: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x5d05dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x5d05e0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5d05e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5d05e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d05e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d05e8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x5D05E8u;
    {
        const bool branch_taken_0x5d05e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d05e8) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D05F0u;
label_5d05f0:
    // 0x5d05f0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D05F0u;
    {
        const bool branch_taken_0x5d05f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D05F0u;
        // 0x5d05f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d05f0) {
            ctx->pc = 0x5D0604u;
            goto label_5d0604;
        }
    }
    ctx->pc = 0x5D05F8u;
    // 0x5d05f8: 0x92230036  lbu         $v1, 0x36($s1)
    ctx->pc = 0x5d05f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x5d05fc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D05FCu;
    {
        const bool branch_taken_0x5d05fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d05fc) {
            ctx->pc = 0x5D0618u;
            goto label_5d0618;
        }
    }
    ctx->pc = 0x5D0604u;
label_5d0604:
    // 0x5d0604: 0x16020021  bne         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5D0604u;
    {
        const bool branch_taken_0x5d0604 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D0608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0604u;
        // 0x5d0608: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0604) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D060Cu;
    // 0x5d060c: 0x92230036  lbu         $v1, 0x36($s1)
    ctx->pc = 0x5d060cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x5d0610: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5D0610u;
    {
        const bool branch_taken_0x5d0610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d0610) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D0618u;
label_5d0618:
    // 0x5d0618: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5d0618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5d061c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d061cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d0620: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d0620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0624: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5D0624u;
    {
        const bool branch_taken_0x5d0624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d0624) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D062Cu;
label_5d062c:
    // 0x5d062c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d062cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d0630: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0630u;
    {
        const bool branch_taken_0x5d0630 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d0630) {
            ctx->pc = 0x5D064Cu;
            goto label_5d064c;
        }
    }
    ctx->pc = 0x5D0638u;
    // 0x5d0638: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x5d0638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x5d063c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5d063cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5d0640: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d0640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0644: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5D0644u;
    {
        const bool branch_taken_0x5d0644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d0644) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D064Cu;
label_5d064c:
    // 0x5d064c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D064Cu;
    {
        const bool branch_taken_0x5d064c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D064Cu;
        // 0x5d0650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d064c) {
            ctx->pc = 0x5D0660u;
            goto label_5d0660;
        }
    }
    ctx->pc = 0x5D0654u;
    // 0x5d0654: 0x92230036  lbu         $v1, 0x36($s1)
    ctx->pc = 0x5d0654u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x5d0658: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0658u;
    {
        const bool branch_taken_0x5d0658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d0658) {
            ctx->pc = 0x5D0674u;
            goto label_5d0674;
        }
    }
    ctx->pc = 0x5D0660u;
label_5d0660:
    // 0x5d0660: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D0660u;
    {
        const bool branch_taken_0x5d0660 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0660u;
        // 0x5d0664: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0660) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D0668u;
    // 0x5d0668: 0x92230036  lbu         $v1, 0x36($s1)
    ctx->pc = 0x5d0668u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x5d066c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D066Cu;
    {
        const bool branch_taken_0x5d066c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d066c) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D0674u;
label_5d0674:
    // 0x5d0674: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x5d0674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x5d0678: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5d0678u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5d067c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d067cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0680: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D0680u;
    {
        const bool branch_taken_0x5d0680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d0680) {
            ctx->pc = 0x5D068Cu;
            goto label_5d068c;
        }
    }
    ctx->pc = 0x5D0688u;
label_5d0688:
    // 0x5d0688: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d0688u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5d068c:
    // 0x5d068c: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x5d068cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x5d0690: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x5d0690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x5d0694: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d0694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d0698: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5d0698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5d069c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5d069cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d06a0: 0xc6430254  lwc1        $f3, 0x254($s2)
    ctx->pc = 0x5d06a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5d06a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x5d06a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x5d06a8: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x5d06a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x5d06ac: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d06acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d06b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d06b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d06b4: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5d06b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5d06b8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d06b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d06bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5d06bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5d06c0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x5d06c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5d06c4: 0x0  nop
    ctx->pc = 0x5d06c4u;
    // NOP
    // 0x5d06c8: 0x0  nop
    ctx->pc = 0x5d06c8u;
    // NOP
    // 0x5d06cc: 0x460118c3  div.s       $f3, $f3, $f1
    ctx->pc = 0x5d06ccu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[1];
    // 0x5d06d0: 0x30a20c00  andi        $v0, $a1, 0xC00
    ctx->pc = 0x5d06d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3072);
    // 0x5d06d4: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x5d06d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5d06d8: 0x460200c0  add.s       $f3, $f0, $f2
    ctx->pc = 0x5d06d8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5d06dc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5D06DCu;
    {
        const bool branch_taken_0x5d06dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D06DCu;
        // 0x5d06e0: 0x4603a502  mul.s       $f20, $f20, $f3 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d06dc) {
            ctx->pc = 0x5D0744u;
            goto label_5d0744;
        }
    }
    ctx->pc = 0x5D06E4u;
    // 0x5d06e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d06e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d06e8: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D06E8u;
    {
        const bool branch_taken_0x5d06e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d06e8) {
            ctx->pc = 0x5D0704u;
            goto label_5d0704;
        }
    }
    ctx->pc = 0x5D06F0u;
    // 0x5d06f0: 0x3c013f5e  lui         $at, 0x3F5E
    ctx->pc = 0x5d06f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16222 << 16));
    // 0x5d06f4: 0x3421b852  ori         $at, $at, 0xB852
    ctx->pc = 0x5d06f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47186);
    // 0x5d06f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d06f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d06fc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5D06FCu;
    {
        const bool branch_taken_0x5d06fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D06FCu;
        // 0x5d0700: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d06fc) {
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D0704u;
label_5d0704:
    // 0x5d0704: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D0704u;
    {
        const bool branch_taken_0x5d0704 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0704u;
        // 0x5d0708: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0704) {
            ctx->pc = 0x5D071Cu;
            goto label_5d071c;
        }
    }
    ctx->pc = 0x5D070Cu;
    // 0x5d070c: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x5d070cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d0710: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5d0710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5d0714: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D0714u;
    {
        const bool branch_taken_0x5d0714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0714u;
        // 0x5d0718: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0714) {
            ctx->pc = 0x5D0734u;
            goto label_5d0734;
        }
    }
    ctx->pc = 0x5D071Cu;
label_5d071c:
    // 0x5d071c: 0x5602003d  bnel        $s0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x5D071Cu;
    {
        const bool branch_taken_0x5d071c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d071c) {
            ctx->pc = 0x5D0720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D071Cu;
            // 0x5d0720: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D0724u;
    // 0x5d0724: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x5d0724u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d0728: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5d0728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5d072c: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x5D072Cu;
    {
        const bool branch_taken_0x5d072c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d072c) {
            ctx->pc = 0x5D0730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D072Cu;
            // 0x5d0730: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D0734u;
label_5d0734:
    // 0x5d0734: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d0734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d0738: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d0738u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d073c: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5D073Cu;
    {
        const bool branch_taken_0x5d073c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D073Cu;
        // 0x5d0740: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d073c) {
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D0744u;
label_5d0744:
    // 0x5d0744: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5d0744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d0748: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x5d0748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5d074c: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D074Cu;
    {
        const bool branch_taken_0x5d074c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D074Cu;
        // 0x5d0750: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d074c) {
            ctx->pc = 0x5D0760u;
            goto label_5d0760;
        }
    }
    ctx->pc = 0x5D0754u;
    // 0x5d0754: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5d0754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5d0758: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D0758u;
    {
        const bool branch_taken_0x5d0758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0758u;
        // 0x5d075c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0758) {
            ctx->pc = 0x5D07B4u;
            goto label_5d07b4;
        }
    }
    ctx->pc = 0x5D0760u;
label_5d0760:
    // 0x5d0760: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0760u;
    {
        const bool branch_taken_0x5d0760 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d0760) {
            ctx->pc = 0x5D077Cu;
            goto label_5d077c;
        }
    }
    ctx->pc = 0x5D0768u;
    // 0x5d0768: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x5d0768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x5d076c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5d076cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5d0770: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d0770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d0774: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5D0774u;
    {
        const bool branch_taken_0x5d0774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D0778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D0774u;
        // 0x5d0778: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d0774) {
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D077Cu;
label_5d077c:
    // 0x5d077c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D077Cu;
    {
        const bool branch_taken_0x5d077c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D0780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D077Cu;
        // 0x5d0780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d077c) {
            ctx->pc = 0x5D078Cu;
            goto label_5d078c;
        }
    }
    ctx->pc = 0x5D0784u;
    // 0x5d0784: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D0784u;
    {
        const bool branch_taken_0x5d0784 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d0784) {
            ctx->pc = 0x5D07A0u;
            goto label_5d07a0;
        }
    }
    ctx->pc = 0x5D078Cu;
label_5d078c:
    // 0x5d078c: 0x56020021  bnel        $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5D078Cu;
    {
        const bool branch_taken_0x5d078c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d078c) {
            ctx->pc = 0x5D0790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D078Cu;
            // 0x5d0790: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D0794u;
    // 0x5d0794: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5d0794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5d0798: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x5D0798u;
    {
        const bool branch_taken_0x5d0798 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d0798) {
            ctx->pc = 0x5D079Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D0798u;
            // 0x5d079c: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D07A0u;
label_5d07a0:
    // 0x5d07a0: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x5d07a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x5d07a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d07a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d07a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d07a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d07ac: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5D07ACu;
    {
        const bool branch_taken_0x5d07ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D07ACu;
        // 0x5d07b0: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d07ac) {
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D07B4u;
label_5d07b4:
    // 0x5d07b4: 0x30a23000  andi        $v0, $a1, 0x3000
    ctx->pc = 0x5d07b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)12288);
    // 0x5d07b8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D07B8u;
    {
        const bool branch_taken_0x5d07b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D07B8u;
        // 0x5d07bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d07b8) {
            ctx->pc = 0x5D080Cu;
            goto label_5d080c;
        }
    }
    ctx->pc = 0x5D07C0u;
    // 0x5d07c0: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D07C0u;
    {
        const bool branch_taken_0x5d07c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d07c0) {
            ctx->pc = 0x5D07D8u;
            goto label_5d07d8;
        }
    }
    ctx->pc = 0x5D07C8u;
    // 0x5d07c8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5d07c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5d07cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d07ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d07d0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5D07D0u;
    {
        const bool branch_taken_0x5d07d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D07D0u;
        // 0x5d07d4: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d07d0) {
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D07D8u;
label_5d07d8:
    // 0x5d07d8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D07D8u;
    {
        const bool branch_taken_0x5d07d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D07D8u;
        // 0x5d07dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d07d8) {
            ctx->pc = 0x5D07ECu;
            goto label_5d07ec;
        }
    }
    ctx->pc = 0x5D07E0u;
    // 0x5d07e0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x5d07e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x5d07e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D07E4u;
    {
        const bool branch_taken_0x5d07e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D07E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D07E4u;
        // 0x5d07e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d07e4) {
            ctx->pc = 0x5D0800u;
            goto label_5d0800;
        }
    }
    ctx->pc = 0x5D07ECu;
label_5d07ec:
    // 0x5d07ec: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D07ECu;
    {
        const bool branch_taken_0x5d07ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d07ec) {
            ctx->pc = 0x5D07F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D07ECu;
            // 0x5d07f0: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D07F4u;
    // 0x5d07f4: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x5d07f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x5d07f8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D07F8u;
    {
        const bool branch_taken_0x5d07f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d07f8) {
            ctx->pc = 0x5D07FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D07F8u;
            // 0x5d07fc: 0x4615a002  mul.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D0814u;
            goto label_5d0814;
        }
    }
    ctx->pc = 0x5D0800u;
label_5d0800:
    // 0x5d0800: 0x3c013f2b  lui         $at, 0x3F2B
    ctx->pc = 0x5d0800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16171 << 16));
    // 0x5d0804: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5d0804u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x5d0808: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d0808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5d080c:
    // 0x5d080c: 0x0  nop
    ctx->pc = 0x5d080cu;
    // NOP
    // 0x5d0810: 0x4615a002  mul.s       $f0, $f20, $f21
    ctx->pc = 0x5d0810u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
label_5d0814:
    // 0x5d0814: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5d0814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d0818: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5d0818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d081c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5d081cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d0820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d0820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d0824: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x5d0824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5d0828: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5d0828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d082c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D082Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D0830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D082Cu;
        // 0x5d0830: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D082Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D0834u;
    // 0x5d0834: 0x0  nop
    ctx->pc = 0x5d0834u;
    // NOP
}
