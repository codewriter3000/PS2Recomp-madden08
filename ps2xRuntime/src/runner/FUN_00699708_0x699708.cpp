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

// Function: FUN_00699708
// Address: 0x699708 - 0x699858
void FUN_00699708_0x699708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699708_0x699708");
#endif

    switch (ctx->pc) {
        case 0x69973cu: goto label_69973c;
        case 0x699750u: goto label_699750;
        case 0x699758u: goto label_699758;
        case 0x699798u: goto label_699798;
        case 0x6997f0u: goto label_6997f0;
        case 0x699800u: goto label_699800;
        case 0x699818u: goto label_699818;
        case 0x699828u: goto label_699828;
        case 0x699838u: goto label_699838;
        default: break;
    }

    ctx->pc = 0x699708u;

    // 0x699708: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x699708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x69970c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x69970cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x699710: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x699710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x699714: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x699714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x699718: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x699718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69971c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x69971cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x699720: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x699720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699724: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x699724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x699728: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x699728u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69972c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x69972cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x699730: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x699730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x699734: 0xc11d3a0  jal         func_474E80
    ctx->pc = 0x699734u;
    SET_GPR_U32(ctx, 31, 0x69973Cu);
    ctx->pc = 0x699738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699734u;
    // 0x699738: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E80u, 0x699734u, 0x69973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69973Cu;
label_69973c:
    // 0x69973c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69973cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699740: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x699740u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x699744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x699744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699748: 0xc11cf56  jal         func_473D58
    ctx->pc = 0x699748u;
    SET_GPR_U32(ctx, 31, 0x699750u);
    ctx->pc = 0x69974Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699748u;
    // 0x69974c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D58u, 0x699748u, 0x699750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699750u;
label_699750:
    // 0x699750: 0xc11cf70  jal         func_473DC0
    ctx->pc = 0x699750u;
    SET_GPR_U32(ctx, 31, 0x699758u);
    ctx->pc = 0x699754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699750u;
    // 0x699754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473DC0u, 0x699750u, 0x699758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699758u;
label_699758:
    // 0x699758: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x699758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69975c: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x69975cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x699760: 0x2c62001f  sltiu       $v0, $v1, 0x1F
    ctx->pc = 0x699760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x699764: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x699764u;
    {
        const bool branch_taken_0x699764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699764u;
        // 0x699768: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699764) {
            ctx->pc = 0x699808u;
            goto label_699808;
        }
    }
    ctx->pc = 0x69976Cu;
    // 0x69976c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69976cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x699770: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x699770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x699774: 0x2442f2a0  addiu       $v0, $v0, -0xD60
    ctx->pc = 0x699774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963872));
    // 0x699778: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x699778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69977c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69977cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x699780: 0x800008  jr          $a0
    ctx->pc = 0x699780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x699788u: goto label_699788;
            case 0x6997A0u: goto label_6997a0;
            case 0x699808u: goto label_699808;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699780u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x699788u;
label_699788:
    // 0x699788: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x699788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69978c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69978cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699790: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x699790u;
    SET_GPR_U32(ctx, 31, 0x699798u);
    ctx->pc = 0x699794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699790u;
    // 0x699794: 0x24a58968  addiu       $a1, $a1, -0x7698 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x699790u, 0x699798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699798u;
label_699798:
    // 0x699798: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x699798u;
    {
        const bool branch_taken_0x699798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699798u;
        // 0x69979c: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699798) {
            ctx->pc = 0x69981Cu;
            goto label_69981c;
        }
    }
    ctx->pc = 0x6997A0u;
label_6997a0:
    // 0x6997a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6997a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6997a4: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x6997A4u;
    {
        const bool branch_taken_0x6997a4 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x6997A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6997A4u;
        // 0x6997a8: 0x24508970  addiu       $s0, $v0, -0x7690 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6997a4) {
            ctx->pc = 0x6997C0u;
            goto label_6997c0;
        }
    }
    ctx->pc = 0x6997ACu;
    // 0x6997ac: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x6997acu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6997b0: 0x0  nop
    ctx->pc = 0x6997b0u;
    // NOP
    // 0x6997b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6997b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6997b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6997B8u;
    {
        const bool branch_taken_0x6997b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6997b8) {
            ctx->pc = 0x6997DCu;
            goto label_6997dc;
        }
    }
    ctx->pc = 0x6997C0u;
label_6997c0:
    // 0x6997c0: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x6997c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x6997c4: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x6997c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x6997c8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6997c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6997cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6997ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6997d0: 0x0  nop
    ctx->pc = 0x6997d0u;
    // NOP
    // 0x6997d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6997d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6997d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6997d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6997dc:
    // 0x6997dc: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x6997dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x6997e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6997e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6997e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6997e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6997e8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6997E8u;
    SET_GPR_U32(ctx, 31, 0x6997F0u);
    ctx->pc = 0x6997ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6997E8u;
    // 0x6997ec: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6997E8u, 0x6997F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6997F0u;
label_6997f0:
    // 0x6997f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6997f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6997f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6997f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6997f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6997F8u;
    SET_GPR_U32(ctx, 31, 0x699800u);
    ctx->pc = 0x6997FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6997F8u;
    // 0x6997fc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6997F8u, 0x699800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699800u;
label_699800:
    // 0x699800: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x699800u;
    {
        const bool branch_taken_0x699800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699800u;
        // 0x699804: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699800) {
            ctx->pc = 0x69981Cu;
            goto label_69981c;
        }
    }
    ctx->pc = 0x699808u;
label_699808:
    // 0x699808: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x699808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x69980c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699810: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x699810u;
    SET_GPR_U32(ctx, 31, 0x699818u);
    ctx->pc = 0x699814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699810u;
    // 0x699814: 0x24a58978  addiu       $a1, $a1, -0x7688 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x699810u, 0x699818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699818u;
label_699818:
    // 0x699818: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x699818u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_69981c:
    // 0x69981c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69981cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699820: 0xc11cfd4  jal         func_473F50
    ctx->pc = 0x699820u;
    SET_GPR_U32(ctx, 31, 0x699828u);
    ctx->pc = 0x699824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699820u;
    // 0x699824: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473F50u, 0x699820u, 0x699828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699828u;
label_699828:
    // 0x699828: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x699828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69982c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x69982cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699830: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x699830u;
    SET_GPR_U32(ctx, 31, 0x699838u);
    ctx->pc = 0x699834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699830u;
    // 0x699834: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x699830u, 0x699838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699838u;
label_699838:
    // 0x699838: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x699838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x69983c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x69983cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x699840: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x699840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x699844: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x699844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x699848: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x699848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69984c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x69984cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x699850: 0x3e00008  jr          $ra
    ctx->pc = 0x699850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699850u;
        // 0x699854: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699858u;
}
