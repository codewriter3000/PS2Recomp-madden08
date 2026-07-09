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

// Function: FUN_00497d78
// Address: 0x497d78 - 0x498480
void FUN_00497d78_0x497d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00497d78_0x497d78");
#endif

    switch (ctx->pc) {
        case 0x497dd0u: goto label_497dd0;
        case 0x497de4u: goto label_497de4;
        case 0x497df0u: goto label_497df0;
        case 0x497e14u: goto label_497e14;
        case 0x497e20u: goto label_497e20;
        case 0x497e34u: goto label_497e34;
        case 0x497e54u: goto label_497e54;
        case 0x497e60u: goto label_497e60;
        case 0x497ee4u: goto label_497ee4;
        case 0x497f30u: goto label_497f30;
        case 0x497f3cu: goto label_497f3c;
        case 0x497f58u: goto label_497f58;
        case 0x497f64u: goto label_497f64;
        case 0x497fa4u: goto label_497fa4;
        case 0x497fe4u: goto label_497fe4;
        case 0x49802cu: goto label_49802c;
        case 0x49803cu: goto label_49803c;
        case 0x498064u: goto label_498064;
        case 0x498074u: goto label_498074;
        case 0x49809cu: goto label_49809c;
        case 0x4980acu: goto label_4980ac;
        case 0x4980c8u: goto label_4980c8;
        case 0x4980d8u: goto label_4980d8;
        case 0x498104u: goto label_498104;
        case 0x498110u: goto label_498110;
        case 0x498138u: goto label_498138;
        case 0x498144u: goto label_498144;
        case 0x49815cu: goto label_49815c;
        case 0x4981c4u: goto label_4981c4;
        case 0x4981d0u: goto label_4981d0;
        case 0x498218u: goto label_498218;
        case 0x498228u: goto label_498228;
        case 0x498284u: goto label_498284;
        case 0x498290u: goto label_498290;
        case 0x498298u: goto label_498298;
        case 0x4982acu: goto label_4982ac;
        case 0x4982c8u: goto label_4982c8;
        case 0x4982e0u: goto label_4982e0;
        case 0x4982f8u: goto label_4982f8;
        case 0x498310u: goto label_498310;
        case 0x498338u: goto label_498338;
        case 0x49834cu: goto label_49834c;
        case 0x498360u: goto label_498360;
        case 0x498370u: goto label_498370;
        case 0x4983a0u: goto label_4983a0;
        case 0x4983c4u: goto label_4983c4;
        case 0x4983ccu: goto label_4983cc;
        case 0x4983e0u: goto label_4983e0;
        case 0x498404u: goto label_498404;
        case 0x49840cu: goto label_49840c;
        case 0x498414u: goto label_498414;
        case 0x498424u: goto label_498424;
        case 0x498434u: goto label_498434;
        default: break;
    }

    ctx->pc = 0x497d78u;

    // 0x497d78: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x497d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x497d7c: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x497d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x497d80: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x497d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x497d84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x497d84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497d88: 0xafa60180  sw          $a2, 0x180($sp)
    ctx->pc = 0x497d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 6));
    // 0x497d8c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x497d8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497d90: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    ctx->pc = 0x497d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22));
    // 0x497d94: 0xe7b50238  swc1        $f21, 0x238($sp)
    ctx->pc = 0x497d94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 568), bits); }
    // 0x497d98: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x497d98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497d9c: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    ctx->pc = 0x497d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20));
    // 0x497da0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x497da0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x497da4: 0x7fb701b0  sq          $s7, 0x1B0($sp)
    ctx->pc = 0x497da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 23));
    // 0x497da8: 0x7fbe01a0  sq          $fp, 0x1A0($sp)
    ctx->pc = 0x497da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 30));
    // 0x497dac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x497dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497db0: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x497db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x497db4: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x497db4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x497db8: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x497db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x497dbc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x497dbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497dc0: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    ctx->pc = 0x497dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21));
    // 0x497dc4: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x497dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x497dc8: 0xc12552e  jal         func_4954B8
    ctx->pc = 0x497DC8u;
    SET_GPR_U32(ctx, 31, 0x497DD0u);
    ctx->pc = 0x497DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497DC8u;
    // 0x497dcc: 0xe7b40230  swc1        $f20, 0x230($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4954B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4954B8u, 0x497DC8u, 0x497DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497DD0u;
label_497dd0:
    // 0x497dd0: 0x2b823  negu        $s7, $v0
    ctx->pc = 0x497dd0u;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x497dd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x497dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497dd8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x497dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497ddc: 0xc125554  jal         func_495550
    ctx->pc = 0x497DDCu;
    SET_GPR_U32(ctx, 31, 0x497DE4u);
    ctx->pc = 0x497DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497DDCu;
    // 0x497de0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495550u, 0x497DDCu, 0x497DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497DE4u;
label_497de4:
    // 0x497de4: 0x2e2b823  subu        $s7, $s7, $v0
    ctx->pc = 0x497de4u;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x497de8: 0xc127a24  jal         func_49E890
    ctx->pc = 0x497DE8u;
    SET_GPR_U32(ctx, 31, 0x497DF0u);
    ctx->pc = 0x497DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497DE8u;
    // 0x497dec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E890u, 0x497DE8u, 0x497DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497DF0u;
label_497df0:
    // 0x497df0: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x497df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x497df4: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x497df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x497df8: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x497df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x497dfc: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x497dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x497e00: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x497e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x497e04: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x497e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x497e08: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x497e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x497e0c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x497E0Cu;
    SET_GPR_U32(ctx, 31, 0x497E14u);
    ctx->pc = 0x497E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497E0Cu;
    // 0x497e10: 0xa7a20140  sh          $v0, 0x140($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x497E0Cu, 0x497E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497E14u;
label_497e14:
    // 0x497e14: 0xafa00188  sw          $zero, 0x188($sp)
    ctx->pc = 0x497e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 0));
    // 0x497e18: 0xc181888  jal         func_606220
    ctx->pc = 0x497E18u;
    SET_GPR_U32(ctx, 31, 0x497E20u);
    ctx->pc = 0x497E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497E18u;
    // 0x497e1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x497E18u, 0x497E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497E20u;
label_497e20:
    // 0x497e20: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x497E20u;
    {
        const bool branch_taken_0x497e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x497e20) {
            ctx->pc = 0x497E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497E20u;
            // 0x497e24: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x497E80u;
            goto label_497e80;
        }
    }
    ctx->pc = 0x497E28u;
    // 0x497e28: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x497e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x497e2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x497E2Cu;
    SET_GPR_U32(ctx, 31, 0x497E34u);
    ctx->pc = 0x497E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497E2Cu;
    // 0x497e30: 0x8e6501c8  lw          $a1, 0x1C8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x497E2Cu, 0x497E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497E34u;
label_497e34:
    // 0x497e34: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x497e34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x497e38: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x497e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x497e3c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x497e3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x497e40: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x497E40u;
    {
        const bool branch_taken_0x497e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x497e40) {
            ctx->pc = 0x497E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497E40u;
            // 0x497e44: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x497E80u;
            goto label_497e80;
        }
    }
    ctx->pc = 0x497E48u;
    // 0x497e48: 0xc7ac0174  lwc1        $f12, 0x174($sp)
    ctx->pc = 0x497e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x497e4c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x497E4Cu;
    SET_GPR_U32(ctx, 31, 0x497E54u);
    ctx->pc = 0x497E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497E4Cu;
    // 0x497e50: 0xc7ad0170  lwc1        $f13, 0x170($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x497E4Cu, 0x497E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497E54u;
label_497e54:
    // 0x497e54: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x497e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x497e58: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x497E58u;
    SET_GPR_U32(ctx, 31, 0x497E60u);
    ctx->pc = 0x497E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497E58u;
    // 0x497e5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x497E58u, 0x497E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497E60u;
label_497e60:
    // 0x497e60: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x497e60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x497e64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x497e64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x497e68: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x497e68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x497e6c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x497E6Cu;
    {
        const bool branch_taken_0x497e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x497e6c) {
            ctx->pc = 0x497E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x497E6Cu;
            // 0x497e70: 0x8e62031c  lw          $v0, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x497E80u;
            goto label_497e80;
        }
    }
    ctx->pc = 0x497E74u;
    // 0x497e74: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x497e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x497e78: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x497e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x497e7c: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x497e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_497e80:
    // 0x497e80: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x497e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x497e84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x497e84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x497e88: 0x10640095  beq         $v1, $a0, . + 4 + (0x95 << 2)
    ctx->pc = 0x497E88u;
    {
        const bool branch_taken_0x497e88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x497E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497E88u;
        // 0x497e8c: 0x2ae30003  slti        $v1, $s7, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x497e88) {
            ctx->pc = 0x4980E0u;
            goto label_4980e0;
        }
    }
    ctx->pc = 0x497E90u;
    // 0x497e90: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x497e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x497e94: 0xafa3018c  sw          $v1, 0x18C($sp)
    ctx->pc = 0x497e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 3));
    // 0x497e98: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x497e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x497e9c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x497e9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x497ea0: 0x27b20150  addiu       $s2, $sp, 0x150
    ctx->pc = 0x497ea0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x497ea4: 0x38620023  xori        $v0, $v1, 0x23
    ctx->pc = 0x497ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)35);
    // 0x497ea8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x497ea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x497eac: 0x1465002d  bne         $v1, $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x497EACu;
    {
        const bool branch_taken_0x497eac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x497EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497EACu;
        // 0x497eb0: 0xafa20188  sw          $v0, 0x188($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497eac) {
            ctx->pc = 0x497F64u;
            goto label_497f64;
        }
    }
    ctx->pc = 0x497EB4u;
    // 0x497eb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x497eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x497eb8: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x497eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x497ebc: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x497EBCu;
    {
        const bool branch_taken_0x497ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x497EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497EBCu;
        // 0x497ec0: 0xafa20184  sw          $v0, 0x184($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ebc) {
            ctx->pc = 0x497EF8u;
            goto label_497ef8;
        }
    }
    ctx->pc = 0x497EC4u;
    // 0x497ec4: 0x2ae2fffc  slti        $v0, $s7, -0x4
    ctx->pc = 0x497ec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x497ec8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x497EC8u;
    {
        const bool branch_taken_0x497ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497EC8u;
        // 0x497ecc: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ec8) {
            ctx->pc = 0x497ED8u;
            goto label_497ed8;
        }
    }
    ctx->pc = 0x497ED0u;
    // 0x497ed0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x497ED0u;
    {
        const bool branch_taken_0x497ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497ED0u;
        // 0x497ed4: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ed0) {
            ctx->pc = 0x497F00u;
            goto label_497f00;
        }
    }
    ctx->pc = 0x497ED8u;
label_497ed8:
    // 0x497ed8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x497ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497edc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x497EDCu;
    SET_GPR_U32(ctx, 31, 0x497EE4u);
    ctx->pc = 0x497EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497EDCu;
    // 0x497ee0: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x497EDCu, 0x497EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497EE4u;
label_497ee4:
    // 0x497ee4: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x497ee4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x497ee8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x497EE8u;
    {
        const bool branch_taken_0x497ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x497EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497EE8u;
        // 0x497eec: 0x24150008  addiu       $s5, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ee8) {
            ctx->pc = 0x497EF8u;
            goto label_497ef8;
        }
    }
    ctx->pc = 0x497EF0u;
    // 0x497ef0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x497EF0u;
    {
        const bool branch_taken_0x497ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x497EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497EF0u;
        // 0x497ef4: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ef0) {
            ctx->pc = 0x497F00u;
            goto label_497f00;
        }
    }
    ctx->pc = 0x497EF8u;
label_497ef8:
    // 0x497ef8: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x497ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x497efc: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x497efcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_497f00:
    // 0x497f00: 0x24140006  addiu       $s4, $zero, 0x6
    ctx->pc = 0x497f00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x497f04: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x497f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x497f08: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x497f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x497f0c: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x497f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x497f10: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x497f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x497f14: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x497f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x497f18: 0x4614ad02  mul.s       $f20, $f21, $f20
    ctx->pc = 0x497f18u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x497f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f20: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x497f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f24: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x497f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f28: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497F28u;
    SET_GPR_U32(ctx, 31, 0x497F30u);
    ctx->pc = 0x497F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497F28u;
    // 0x497f2c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497F28u, 0x497F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497F30u;
label_497f30:
    // 0x497f30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f34: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497F34u;
    SET_GPR_U32(ctx, 31, 0x497F3Cu);
    ctx->pc = 0x497F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497F34u;
    // 0x497f38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497F34u, 0x497F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497F3Cu;
label_497f3c:
    // 0x497f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x497f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f40: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x497f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f44: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x497f44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x497f48: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x497f48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f4c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x497f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x497f50: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497F50u;
    SET_GPR_U32(ctx, 31, 0x497F58u);
    ctx->pc = 0x497F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497F50u;
    // 0x497f54: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497F50u, 0x497F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497F58u;
label_497f58:
    // 0x497f58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f5c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497F5Cu;
    SET_GPR_U32(ctx, 31, 0x497F64u);
    ctx->pc = 0x497F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497F5Cu;
    // 0x497f60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497F5Cu, 0x497F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497F64u;
label_497f64:
    // 0x497f64: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x497f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x497f68: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x497f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x497f6c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x497f6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x497f70: 0x1464001e  bne         $v1, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x497F70u;
    {
        const bool branch_taken_0x497f70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x497F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497F70u;
        // 0x497f74: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497f70) {
            ctx->pc = 0x497FECu;
            goto label_497fec;
        }
    }
    ctx->pc = 0x497F78u;
    // 0x497f78: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x497f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x497f7c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x497f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x497f80: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x497f80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x497f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f88: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x497f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497f8c: 0x460cab02  mul.s       $f12, $f21, $f12
    ctx->pc = 0x497f8cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    // 0x497f90: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x497f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x497f94: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x497f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x497f98: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x497f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x497f9c: 0xc125474  jal         func_4951D0
    ctx->pc = 0x497F9Cu;
    SET_GPR_U32(ctx, 31, 0x497FA4u);
    ctx->pc = 0x497FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497F9Cu;
    // 0x497fa0: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x497F9Cu, 0x497FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497FA4u;
label_497fa4:
    // 0x497fa4: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x497fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x497fa8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x497fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x497fac: 0x92240318  lbu         $a0, 0x318($s1)
    ctx->pc = 0x497facu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x497fb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x497fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x497fb4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x497fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x497fb8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x497fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x497fbc: 0x14850005  bne         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x497FBCu;
    {
        const bool branch_taken_0x497fbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x497FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497FBCu;
        // 0x497fc0: 0xc2800a  movz        $s0, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497fbc) {
            ctx->pc = 0x497FD4u;
            goto label_497fd4;
        }
    }
    ctx->pc = 0x497FC4u;
    // 0x497fc4: 0x3a030006  xori        $v1, $s0, 0x6
    ctx->pc = 0x497fc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)6);
    // 0x497fc8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x497fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x497fcc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x497fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497fd0: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x497fd0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_497fd4:
    // 0x497fd4: 0xafb00164  sw          $s0, 0x164($sp)
    ctx->pc = 0x497fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 16));
    // 0x497fd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x497fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497fdc: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x497FDCu;
    SET_GPR_U32(ctx, 31, 0x497FE4u);
    ctx->pc = 0x497FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497FDCu;
    // 0x497fe0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x497FDCu, 0x497FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497FE4u;
label_497fe4:
    // 0x497fe4: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x497fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x497fe8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x497fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_497fec:
    // 0x497fec: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x497fecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x497ff0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x497FF0u;
    {
        const bool branch_taken_0x497ff0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x497FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497FF0u;
        // 0x497ff4: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497ff0) {
            ctx->pc = 0x498008u;
            goto label_498008;
        }
    }
    ctx->pc = 0x497FF8u;
    // 0x497ff8: 0x92230225  lbu         $v1, 0x225($s1)
    ctx->pc = 0x497ff8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 549)));
    // 0x497ffc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x497ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x498000: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498000u;
    {
        const bool branch_taken_0x498000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x498004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498000u;
        // 0x498004: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498000) {
            ctx->pc = 0x498010u;
            goto label_498010;
        }
    }
    ctx->pc = 0x498008u;
label_498008:
    // 0x498008: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x498008u;
    {
        const bool branch_taken_0x498008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x49800Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498008u;
        // 0x49800c: 0x8fa2018c  lw          $v0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498008) {
            ctx->pc = 0x498040u;
            goto label_498040;
        }
    }
    ctx->pc = 0x498010u;
label_498010:
    // 0x498010: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x498010u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498014: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x498014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498018: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x498018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49801c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x49801cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x498020: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x498020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x498024: 0xc125474  jal         func_4951D0
    ctx->pc = 0x498024u;
    SET_GPR_U32(ctx, 31, 0x49802Cu);
    ctx->pc = 0x498028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498024u;
    // 0x498028: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x498024u, 0x49802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49802Cu;
label_49802c:
    // 0x49802c: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x49802cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x498030: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x498030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498034: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x498034u;
    SET_GPR_U32(ctx, 31, 0x49803Cu);
    ctx->pc = 0x498038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498034u;
    // 0x498038: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x498034u, 0x49803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49803Cu;
label_49803c:
    // 0x49803c: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x49803cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_498040:
    // 0x498040: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x498040u;
    {
        const bool branch_taken_0x498040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x498044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498040u;
        // 0x498044: 0x2ae2fffc  slti        $v0, $s7, -0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)4294967292) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x498040) {
            ctx->pc = 0x49807Cu;
            goto label_49807c;
        }
    }
    ctx->pc = 0x498048u;
    // 0x498048: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x498048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49804c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49804cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498050: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x498050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498054: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x498054u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x498058: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x498058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49805c: 0xc125474  jal         func_4951D0
    ctx->pc = 0x49805Cu;
    SET_GPR_U32(ctx, 31, 0x498064u);
    ctx->pc = 0x498060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49805Cu;
    // 0x498060: 0x2407000d  addiu       $a3, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x49805Cu, 0x498064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498064u;
label_498064:
    // 0x498064: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x498064u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x498068: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x498068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49806c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x49806Cu;
    SET_GPR_U32(ctx, 31, 0x498074u);
    ctx->pc = 0x498070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49806Cu;
    // 0x498070: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x49806Cu, 0x498074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498074u;
label_498074:
    // 0x498074: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x498074u;
    {
        const bool branch_taken_0x498074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x498078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498074u;
        // 0x498078: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498074) {
            ctx->pc = 0x4980B0u;
            goto label_4980b0;
        }
    }
    ctx->pc = 0x49807Cu;
label_49807c:
    // 0x49807c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x49807Cu;
    {
        const bool branch_taken_0x49807c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49807Cu;
        // 0x498080: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49807c) {
            ctx->pc = 0x4980ACu;
            goto label_4980ac;
        }
    }
    ctx->pc = 0x498084u;
    // 0x498084: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x498084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498088: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x498088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49808c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x49808cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x498090: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x498090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x498094: 0xc125474  jal         func_4951D0
    ctx->pc = 0x498094u;
    SET_GPR_U32(ctx, 31, 0x49809Cu);
    ctx->pc = 0x498098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498094u;
    // 0x498098: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x498094u, 0x49809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49809Cu;
label_49809c:
    // 0x49809c: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x49809cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x4980a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4980a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4980a4: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4980A4u;
    SET_GPR_U32(ctx, 31, 0x4980ACu);
    ctx->pc = 0x4980A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4980A4u;
    // 0x4980a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4980A4u, 0x4980ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4980ACu;
label_4980ac:
    // 0x4980ac: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4980acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4980b0:
    // 0x4980b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4980b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4980b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4980b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4980b8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4980b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4980bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4980bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4980c0: 0xc125474  jal         func_4951D0
    ctx->pc = 0x4980C0u;
    SET_GPR_U32(ctx, 31, 0x4980C8u);
    ctx->pc = 0x4980C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4980C0u;
    // 0x4980c4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x4980C0u, 0x4980C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4980C8u;
label_4980c8:
    // 0x4980c8: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x4980c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x4980cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4980ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4980d0: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4980D0u;
    SET_GPR_U32(ctx, 31, 0x4980D8u);
    ctx->pc = 0x4980D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4980D0u;
    // 0x4980d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4980D0u, 0x4980D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4980D8u;
label_4980d8:
    // 0x4980d8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4980D8u;
    {
        const bool branch_taken_0x4980d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4980DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4980D8u;
        // 0x4980dc: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4980d8) {
            ctx->pc = 0x498148u;
            goto label_498148;
        }
    }
    ctx->pc = 0x4980E0u;
label_4980e0:
    // 0x4980e0: 0x27b00150  addiu       $s0, $sp, 0x150
    ctx->pc = 0x4980e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x4980e4: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x4980e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
    // 0x4980e8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4980e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4980ec: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x4980ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4980f0: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4980f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4980f4: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x4980f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4980f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4980f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4980fc: 0xc125474  jal         func_4951D0
    ctx->pc = 0x4980FCu;
    SET_GPR_U32(ctx, 31, 0x498104u);
    ctx->pc = 0x498100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4980FCu;
    // 0x498100: 0x34a538e3  ori         $a1, $a1, 0x38E3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x4980FCu, 0x498104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498104u;
label_498104:
    // 0x498104: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x498104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498108: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x498108u;
    SET_GPR_U32(ctx, 31, 0x498110u);
    ctx->pc = 0x49810Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498108u;
    // 0x49810c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x498108u, 0x498110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498110u;
label_498110:
    // 0x498110: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x498110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498114: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x498114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
    // 0x498118: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x498118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49811c: 0x34a538e3  ori         $a1, $a1, 0x38E3
    ctx->pc = 0x49811cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
    // 0x498120: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x498120u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x498124: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x498124u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x498128: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x498128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49812c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x49812cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x498130: 0xc125474  jal         func_4951D0
    ctx->pc = 0x498130u;
    SET_GPR_U32(ctx, 31, 0x498138u);
    ctx->pc = 0x498134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498130u;
    // 0x498134: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x498130u, 0x498138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498138u;
label_498138:
    // 0x498138: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x498138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49813c: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x49813Cu;
    SET_GPR_U32(ctx, 31, 0x498144u);
    ctx->pc = 0x498140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49813Cu;
    // 0x498140: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x49813Cu, 0x498144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498144u;
label_498144:
    // 0x498144: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x498144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_498148:
    // 0x498148: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x498148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49814c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x49814cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498150: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x498150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498154: 0xc15db86  jal         func_576E18
    ctx->pc = 0x498154u;
    SET_GPR_U32(ctx, 31, 0x49815Cu);
    ctx->pc = 0x498158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498154u;
    // 0x498158: 0x2484ce80  addiu       $a0, $a0, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x498154u, 0x49815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49815Cu;
label_49815c:
    // 0x49815c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49815cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498160: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x498160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x498164: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x498164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x498168: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x498168u;
    {
        const bool branch_taken_0x498168 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498168u;
        // 0x49816c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498168) {
            ctx->pc = 0x498238u;
            goto label_498238;
        }
    }
    ctx->pc = 0x498170u;
    // 0x498170: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x498170u;
    {
        const bool branch_taken_0x498170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x498174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498170u;
        // 0x498174: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498170) {
            ctx->pc = 0x498198u;
            goto label_498198;
        }
    }
    ctx->pc = 0x498178u;
    // 0x498178: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x498178u;
    {
        const bool branch_taken_0x498178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49817Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498178u;
        // 0x49817c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498178) {
            ctx->pc = 0x498198u;
            goto label_498198;
        }
    }
    ctx->pc = 0x498180u;
    // 0x498180: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x498180u;
    {
        const bool branch_taken_0x498180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x498184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498180u;
        // 0x498184: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498180) {
            ctx->pc = 0x498198u;
            goto label_498198;
        }
    }
    ctx->pc = 0x498188u;
    // 0x498188: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498188u;
    {
        const bool branch_taken_0x498188 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498188u;
        // 0x49818c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498188) {
            ctx->pc = 0x498198u;
            goto label_498198;
        }
    }
    ctx->pc = 0x498190u;
    // 0x498190: 0x16020029  bne         $s0, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x498190u;
    {
        const bool branch_taken_0x498190 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x498190) {
            ctx->pc = 0x498238u;
            goto label_498238;
        }
    }
    ctx->pc = 0x498198u;
label_498198:
    // 0x498198: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x498198u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x49819c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49819cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4981a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4981a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4981a4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x4981a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4981a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4981a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4981ac: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4981acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4981b0: 0x460cab02  mul.s       $f12, $f21, $f12
    ctx->pc = 0x4981b0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    // 0x4981b4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4981b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4981b8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4981b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4981bc: 0xc125474  jal         func_4951D0
    ctx->pc = 0x4981BCu;
    SET_GPR_U32(ctx, 31, 0x4981C4u);
    ctx->pc = 0x4981C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4981BCu;
    // 0x4981c0: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x4981BCu, 0x4981C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4981C4u;
label_4981c4:
    // 0x4981c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4981c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4981c8: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x4981C8u;
    SET_GPR_U32(ctx, 31, 0x4981D0u);
    ctx->pc = 0x4981CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4981C8u;
    // 0x4981cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x4981C8u, 0x4981D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4981D0u;
label_4981d0:
    // 0x4981d0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4981d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4981d4: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4981D4u;
    {
        const bool branch_taken_0x4981d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4981D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4981D4u;
        // 0x4981d8: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4981d4) {
            ctx->pc = 0x4981E8u;
            goto label_4981e8;
        }
    }
    ctx->pc = 0x4981DCu;
    // 0x4981dc: 0x24020109  addiu       $v0, $zero, 0x109
    ctx->pc = 0x4981dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x4981e0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4981E0u;
    {
        const bool branch_taken_0x4981e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4981E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4981E0u;
        // 0x4981e4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4981e0) {
            ctx->pc = 0x49820Cu;
            goto label_49820c;
        }
    }
    ctx->pc = 0x4981E8u;
label_4981e8:
    // 0x4981e8: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4981E8u;
    {
        const bool branch_taken_0x4981e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4981ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4981E8u;
        // 0x4981ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4981e8) {
            ctx->pc = 0x4981FCu;
            goto label_4981fc;
        }
    }
    ctx->pc = 0x4981F0u;
    // 0x4981f0: 0x24020117  addiu       $v0, $zero, 0x117
    ctx->pc = 0x4981f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 279));
    // 0x4981f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4981F4u;
    {
        const bool branch_taken_0x4981f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4981F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4981F4u;
        // 0x4981f8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4981f4) {
            ctx->pc = 0x49820Cu;
            goto label_49820c;
        }
    }
    ctx->pc = 0x4981FCu;
label_4981fc:
    // 0x4981fc: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4981FCu;
    {
        const bool branch_taken_0x4981fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x498200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4981FCu;
        // 0x498200: 0x240200b5  addiu       $v0, $zero, 0xB5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4981fc) {
            ctx->pc = 0x498208u;
            goto label_498208;
        }
    }
    ctx->pc = 0x498204u;
    // 0x498204: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x498204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
label_498208:
    // 0x498208: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x498208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_49820c:
    // 0x49820c: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x49820cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
    // 0x498210: 0xc127930  jal         func_49E4C0
    ctx->pc = 0x498210u;
    SET_GPR_U32(ctx, 31, 0x498218u);
    ctx->pc = 0x498214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498210u;
    // 0x498214: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E4C0u, 0x498210u, 0x498218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498218u;
label_498218:
    // 0x498218: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x498218u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49821c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49821cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498220: 0xc15dcea  jal         func_5773A8
    ctx->pc = 0x498220u;
    SET_GPR_U32(ctx, 31, 0x498228u);
    ctx->pc = 0x498224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498220u;
    // 0x498224: 0x26a4ce80  addiu       $a0, $s5, -0x3180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5773A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5773A8u, 0x498220u, 0x498228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498228u;
label_498228:
    // 0x498228: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x498228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x49822c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x49822Cu;
    {
        const bool branch_taken_0x49822c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49822Cu;
        // 0x498230: 0x8fa20180  lw          $v0, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49822c) {
            ctx->pc = 0x498238u;
            goto label_498238;
        }
    }
    ctx->pc = 0x498234u;
    // 0x498234: 0xa7a20140  sh          $v0, 0x140($sp)
    ctx->pc = 0x498234u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 2));
label_498238:
    // 0x498238: 0x17c0001f  bnez        $fp, . + 4 + (0x1F << 2)
    ctx->pc = 0x498238u;
    {
        const bool branch_taken_0x498238 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x49823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498238u;
        // 0x49823c: 0x26b0ce80  addiu       $s0, $s5, -0x3180 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498238) {
            ctx->pc = 0x4982B8u;
            goto label_4982b8;
        }
    }
    ctx->pc = 0x498240u;
    // 0x498240: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x498240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x498244: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x498244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x498248: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x498248u;
    {
        const bool branch_taken_0x498248 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x498248) {
            ctx->pc = 0x49829Cu;
            goto label_49829c;
        }
    }
    ctx->pc = 0x498250u;
    // 0x498250: 0x92620225  lbu         $v0, 0x225($s3)
    ctx->pc = 0x498250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
    // 0x498254: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x498254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x498258: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x498258u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x49825c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x49825Cu;
    {
        const bool branch_taken_0x49825c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49825Cu;
        // 0x498260: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49825c) {
            ctx->pc = 0x49829Cu;
            goto label_49829c;
        }
    }
    ctx->pc = 0x498264u;
    // 0x498264: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x498264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x498268: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x498268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49826c: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x49826cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x498270: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x498270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x498274: 0x460cab02  mul.s       $f12, $f21, $f12
    ctx->pc = 0x498274u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[12]);
    // 0x498278: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x498278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49827c: 0xc125474  jal         func_4951D0
    ctx->pc = 0x49827Cu;
    SET_GPR_U32(ctx, 31, 0x498284u);
    ctx->pc = 0x498280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49827Cu;
    // 0x498280: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4951D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4951D0u, 0x49827Cu, 0x498284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498284u;
label_498284:
    // 0x498284: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x498284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498288: 0xc127a6a  jal         func_49E9A8
    ctx->pc = 0x498288u;
    SET_GPR_U32(ctx, 31, 0x498290u);
    ctx->pc = 0x49828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498288u;
    // 0x49828c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E9A8u, 0x498288u, 0x498290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498290u;
label_498290:
    // 0x498290: 0xc127930  jal         func_49E4C0
    ctx->pc = 0x498290u;
    SET_GPR_U32(ctx, 31, 0x498298u);
    ctx->pc = 0x498294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498290u;
    // 0x498294: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E4C0u, 0x498290u, 0x498298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498298u;
label_498298:
    // 0x498298: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x498298u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_49829c:
    // 0x49829c: 0x17c00006  bnez        $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x49829Cu;
    {
        const bool branch_taken_0x49829c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4982A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49829Cu;
        // 0x4982a0: 0x26b0ce80  addiu       $s0, $s5, -0x3180 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49829c) {
            ctx->pc = 0x4982B8u;
            goto label_4982b8;
        }
    }
    ctx->pc = 0x4982A4u;
    // 0x4982a4: 0xc127930  jal         func_49E4C0
    ctx->pc = 0x4982A4u;
    SET_GPR_U32(ctx, 31, 0x4982ACu);
    ctx->pc = 0x4982A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4982A4u;
    // 0x4982a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E4C0u, 0x4982A4u, 0x4982ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4982ACu;
label_4982ac:
    // 0x4982ac: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4982acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4982b0: 0x13c00064  beqz        $fp, . + 4 + (0x64 << 2)
    ctx->pc = 0x4982B0u;
    {
        const bool branch_taken_0x4982b0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4982B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4982B0u;
        // 0x4982b4: 0x26b0ce80  addiu       $s0, $s5, -0x3180 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4982b0) {
            ctx->pc = 0x498444u;
            goto label_498444;
        }
    }
    ctx->pc = 0x4982B8u;
label_4982b8:
    // 0x4982b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4982b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4982bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4982bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4982c0: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4982C0u;
    SET_GPR_U32(ctx, 31, 0x4982C8u);
    ctx->pc = 0x4982C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4982C0u;
    // 0x4982c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4982C0u, 0x4982C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4982C8u;
label_4982c8:
    // 0x4982c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4982c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4982cc: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4982CCu;
    {
        const bool branch_taken_0x4982cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4982D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4982CCu;
        // 0x4982d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4982cc) {
            ctx->pc = 0x49831Cu;
            goto label_49831c;
        }
    }
    ctx->pc = 0x4982D4u;
    // 0x4982d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4982d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4982d8: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4982D8u;
    SET_GPR_U32(ctx, 31, 0x4982E0u);
    ctx->pc = 0x4982DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4982D8u;
    // 0x4982dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4982D8u, 0x4982E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4982E0u;
label_4982e0:
    // 0x4982e0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4982e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4982e4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4982E4u;
    {
        const bool branch_taken_0x4982e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4982E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4982E4u;
        // 0x4982e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4982e4) {
            ctx->pc = 0x49831Cu;
            goto label_49831c;
        }
    }
    ctx->pc = 0x4982ECu;
    // 0x4982ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4982ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4982f0: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4982F0u;
    SET_GPR_U32(ctx, 31, 0x4982F8u);
    ctx->pc = 0x4982F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4982F0u;
    // 0x4982f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4982F0u, 0x4982F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4982F8u;
label_4982f8:
    // 0x4982f8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4982f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4982fc: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4982FCu;
    {
        const bool branch_taken_0x4982fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x498300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4982FCu;
        // 0x498300: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4982fc) {
            ctx->pc = 0x49831Cu;
            goto label_49831c;
        }
    }
    ctx->pc = 0x498304u;
    // 0x498304: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x498304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498308: 0xc15db86  jal         func_576E18
    ctx->pc = 0x498308u;
    SET_GPR_U32(ctx, 31, 0x498310u);
    ctx->pc = 0x49830Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498308u;
    // 0x49830c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x498308u, 0x498310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498310u;
label_498310:
    // 0x498310: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x498310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x498314: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x498314u;
    {
        const bool branch_taken_0x498314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x498314) {
            ctx->pc = 0x498338u;
            goto label_498338;
        }
    }
    ctx->pc = 0x49831Cu;
label_49831c:
    // 0x49831c: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x49831cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x498320: 0x26a4ce80  addiu       $a0, $s5, -0x3180
    ctx->pc = 0x498320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954624));
    // 0x498324: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x498324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498328: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x498328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49832c: 0x3847005d  xori        $a3, $v0, 0x5D
    ctx->pc = 0x49832cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)93);
    // 0x498330: 0xc15dbf6  jal         func_576FD8
    ctx->pc = 0x498330u;
    SET_GPR_U32(ctx, 31, 0x498338u);
    ctx->pc = 0x498334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498330u;
    // 0x498334: 0x2ce70001  sltiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x576FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576FD8u, 0x498330u, 0x498338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498338u;
label_498338:
    // 0x498338: 0x13c00042  beqz        $fp, . + 4 + (0x42 << 2)
    ctx->pc = 0x498338u;
    {
        const bool branch_taken_0x498338 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x49833Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498338u;
        // 0x49833c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498338) {
            ctx->pc = 0x498444u;
            goto label_498444;
        }
    }
    ctx->pc = 0x498340u;
    // 0x498340: 0x26a4ce80  addiu       $a0, $s5, -0x3180
    ctx->pc = 0x498340u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954624));
    // 0x498344: 0xc15db86  jal         func_576E18
    ctx->pc = 0x498344u;
    SET_GPR_U32(ctx, 31, 0x49834Cu);
    ctx->pc = 0x498348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498344u;
    // 0x498348: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x498344u, 0x49834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49834Cu;
label_49834c:
    // 0x49834c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x49834cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x498350: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x498350u;
    {
        const bool branch_taken_0x498350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x498354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498350u;
        // 0x498354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498350) {
            ctx->pc = 0x498364u;
            goto label_498364;
        }
    }
    ctx->pc = 0x498358u;
    // 0x498358: 0xc177d28  jal         func_5DF4A0
    ctx->pc = 0x498358u;
    SET_GPR_U32(ctx, 31, 0x498360u);
    ctx->pc = 0x49835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498358u;
    // 0x49835c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF4A0u, 0x498358u, 0x498360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498360u;
label_498360:
    // 0x498360: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x498360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_498364:
    // 0x498364: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x498364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498368: 0xc174c16  jal         func_5D3058
    ctx->pc = 0x498368u;
    SET_GPR_U32(ctx, 31, 0x498370u);
    ctx->pc = 0x49836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498368u;
    // 0x49836c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3058u, 0x498368u, 0x498370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498370u;
label_498370:
    // 0x498370: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x498370u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x498374: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x498374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x498378: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x498378u;
    {
        const bool branch_taken_0x498378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498378u;
        // 0x49837c: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498378) {
            ctx->pc = 0x498448u;
            goto label_498448;
        }
    }
    ctx->pc = 0x498380u;
    // 0x498380: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x498380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x498384: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x498384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x498388: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x498388u;
    {
        const bool branch_taken_0x498388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498388u;
        // 0x49838c: 0x8fa30188  lw          $v1, 0x188($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498388) {
            ctx->pc = 0x498444u;
            goto label_498444;
        }
    }
    ctx->pc = 0x498390u;
    // 0x498390: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x498390u;
    {
        const bool branch_taken_0x498390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x498394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498390u;
        // 0x498394: 0x8fa20184  lw          $v0, 0x184($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498390) {
            ctx->pc = 0x4983D0u;
            goto label_4983d0;
        }
    }
    ctx->pc = 0x498398u;
    // 0x498398: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x498398u;
    SET_GPR_U32(ctx, 31, 0x4983A0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x498398u, 0x4983A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4983A0u;
label_4983a0:
    // 0x4983a0: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x4983a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x4983a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4983a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4983a8: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x4983a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x4983ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4983acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4983b0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4983b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4983b4: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x4983b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x4983b8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4983b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4983bc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4983BCu;
    SET_GPR_U32(ctx, 31, 0x4983C4u);
    ctx->pc = 0x4983C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4983BCu;
    // 0x4983c0: 0xe4410014  swc1        $f1, 0x14($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4983BCu, 0x4983C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4983C4u;
label_4983c4:
    // 0x4983c4: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4983C4u;
    SET_GPR_U32(ctx, 31, 0x4983CCu);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4983C4u, 0x4983CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4983CCu;
label_4983cc:
    // 0x4983cc: 0x8fa20184  lw          $v0, 0x184($sp)
    ctx->pc = 0x4983ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_4983d0:
    // 0x4983d0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4983D0u;
    {
        const bool branch_taken_0x4983d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4983D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4983D0u;
        // 0x4983d4: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4983d0) {
            ctx->pc = 0x498448u;
            goto label_498448;
        }
    }
    ctx->pc = 0x4983D8u;
    // 0x4983d8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4983D8u;
    SET_GPR_U32(ctx, 31, 0x4983E0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4983D8u, 0x4983E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4983E0u;
label_4983e0:
    // 0x4983e0: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x4983e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x4983e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4983e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4983e8: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x4983e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x4983ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4983ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4983f0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4983f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4983f4: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x4983f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x4983f8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4983f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4983fc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4983FCu;
    SET_GPR_U32(ctx, 31, 0x498404u);
    ctx->pc = 0x498400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4983FCu;
    // 0x498400: 0xe4410014  swc1        $f1, 0x14($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4983FCu, 0x498404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498404u;
label_498404:
    // 0x498404: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x498404u;
    SET_GPR_U32(ctx, 31, 0x49840Cu);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x498404u, 0x49840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49840Cu;
label_49840c:
    // 0x49840c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x49840Cu;
    SET_GPR_U32(ctx, 31, 0x498414u);
    ctx->pc = 0x498410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49840Cu;
    // 0x498410: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x49840Cu, 0x498414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498414u;
label_498414:
    // 0x498414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x498414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498418: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x498418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49841c: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x49841Cu;
    SET_GPR_U32(ctx, 31, 0x498424u);
    ctx->pc = 0x498420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49841Cu;
    // 0x498420: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x49841Cu, 0x498424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498424u;
label_498424:
    // 0x498424: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x498424u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x498428: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x498428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x49842c: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x49842Cu;
    SET_GPR_U32(ctx, 31, 0x498434u);
    ctx->pc = 0x498430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49842Cu;
    // 0x498430: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x49842Cu, 0x498434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498434u;
label_498434:
    // 0x498434: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x498434u;
    {
        const bool branch_taken_0x498434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x498438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498434u;
        // 0x498438: 0x8f82826c  lw          $v0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498434) {
            ctx->pc = 0x498444u;
            goto label_498444;
        }
    }
    ctx->pc = 0x49843Cu;
    // 0x49843c: 0xac530134  sw          $s3, 0x134($v0)
    ctx->pc = 0x49843cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 308), GPR_U32(ctx, 19));
    // 0x498440: 0xac400138  sw          $zero, 0x138($v0)
    ctx->pc = 0x498440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 312), GPR_U32(ctx, 0));
label_498444:
    // 0x498444: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x498444u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_498448:
    // 0x498448: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x498448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x49844c: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x49844cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x498450: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x498450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x498454: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x498454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x498458: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    ctx->pc = 0x498458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x49845c: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    ctx->pc = 0x49845cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x498460: 0x7bb601c0  lq          $s6, 0x1C0($sp)
    ctx->pc = 0x498460u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x498464: 0x7bb701b0  lq          $s7, 0x1B0($sp)
    ctx->pc = 0x498464u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x498468: 0x7bbe01a0  lq          $fp, 0x1A0($sp)
    ctx->pc = 0x498468u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x49846c: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x49846cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x498470: 0xc7b50238  lwc1        $f21, 0x238($sp)
    ctx->pc = 0x498470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x498474: 0xc7b40230  lwc1        $f20, 0x230($sp)
    ctx->pc = 0x498474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x498478: 0x3e00008  jr          $ra
    ctx->pc = 0x498478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498478u;
        // 0x49847c: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x498478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x498480u;
}
