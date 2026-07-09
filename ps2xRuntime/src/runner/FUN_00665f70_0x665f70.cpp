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

// Function: FUN_00665f70
// Address: 0x665f70 - 0x6666f0
void FUN_00665f70_0x665f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00665f70_0x665f70");
#endif

    switch (ctx->pc) {
        case 0x665fb4u: goto label_665fb4;
        case 0x665ff8u: goto label_665ff8;
        case 0x666028u: goto label_666028;
        case 0x666044u: goto label_666044;
        case 0x666068u: goto label_666068;
        case 0x6660a8u: goto label_6660a8;
        case 0x6660d0u: goto label_6660d0;
        case 0x6660f8u: goto label_6660f8;
        case 0x666168u: goto label_666168;
        case 0x66618cu: goto label_66618c;
        case 0x66627cu: goto label_66627c;
        case 0x6662b0u: goto label_6662b0;
        case 0x66630cu: goto label_66630c;
        case 0x666324u: goto label_666324;
        case 0x666374u: goto label_666374;
        case 0x66638cu: goto label_66638c;
        case 0x6663e8u: goto label_6663e8;
        case 0x666410u: goto label_666410;
        case 0x666458u: goto label_666458;
        case 0x666498u: goto label_666498;
        case 0x6664d8u: goto label_6664d8;
        case 0x6665c8u: goto label_6665c8;
        case 0x666600u: goto label_666600;
        case 0x66662cu: goto label_66662c;
        case 0x666658u: goto label_666658;
        case 0x6666a4u: goto label_6666a4;
        case 0x6666bcu: goto label_6666bc;
        default: break;
    }

    ctx->pc = 0x665f70u;

    // 0x665f70: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x665f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x665f74: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x665f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x665f78: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x665f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x665f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665f80: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x665f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x665f84: 0x24a51808  addiu       $a1, $a1, 0x1808
    ctx->pc = 0x665f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6152));
    // 0x665f88: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x665f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x665f8c: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x665f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x665f90: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x665f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x665f94: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x665f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x665f98: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x665f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x665f9c: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x665f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x665fa0: 0x7fb70240  sq          $s7, 0x240($sp)
    ctx->pc = 0x665fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 23));
    // 0x665fa4: 0x7fbe0230  sq          $fp, 0x230($sp)
    ctx->pc = 0x665fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 30));
    // 0x665fa8: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x665fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x665fac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665FACu;
    SET_GPR_U32(ctx, 31, 0x665FB4u);
    ctx->pc = 0x665FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665FACu;
    // 0x665fb0: 0x27a701d1  addiu       $a3, $sp, 0x1D1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 465));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665FACu, 0x665FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665FB4u;
label_665fb4:
    // 0x665fb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x665fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665fb8: 0x162001bd  bnez        $s1, . + 4 + (0x1BD << 2)
    ctx->pc = 0x665FB8u;
    {
        const bool branch_taken_0x665fb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x665FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665FB8u;
        // 0x665fbc: 0x3c04008d  lui         $a0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665fb8) {
            ctx->pc = 0x6666B0u;
            goto label_6666b0;
        }
    }
    ctx->pc = 0x665FC0u;
    // 0x665fc0: 0x93a201d0  lbu         $v0, 0x1D0($sp)
    ctx->pc = 0x665fc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x665fc4: 0x144001b1  bnez        $v0, . + 4 + (0x1B1 << 2)
    ctx->pc = 0x665FC4u;
    {
        const bool branch_taken_0x665fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x665FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665FC4u;
        // 0x665fc8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x665fc4) {
            ctx->pc = 0x66668Cu;
            goto label_66668c;
        }
    }
    ctx->pc = 0x665FCCu;
    // 0x665fcc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x665fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x665fd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x665fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x665fd4: 0x24a51840  addiu       $a1, $a1, 0x1840
    ctx->pc = 0x665fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6208));
    // 0x665fd8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x665fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x665fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x665fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665fe0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x665fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x665fe4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x665fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665fe8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x665fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x665fec: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x665fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x665ff0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x665FF0u;
    SET_GPR_U32(ctx, 31, 0x665FF8u);
    ctx->pc = 0x665FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x665FF0u;
    // 0x665ff4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x665FF0u, 0x665FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x665FF8u;
label_665ff8:
    // 0x665ff8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x665ff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x665ffc: 0xa7a001a0  sh          $zero, 0x1A0($sp)
    ctx->pc = 0x665ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 416), (uint16_t)GPR_U32(ctx, 0));
    // 0x666000: 0x162000cb  bnez        $s1, . + 4 + (0xCB << 2)
    ctx->pc = 0x666000u;
    {
        const bool branch_taken_0x666000 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666000u;
        // 0x666004: 0xa7a001a2  sh          $zero, 0x1A2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 418), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666000) {
            ctx->pc = 0x666330u;
            goto label_666330;
        }
    }
    ctx->pc = 0x666008u;
    // 0x666008: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x666008u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x66600c: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x66600cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x666010: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x666010u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x666014: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x666014u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x666018: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x666018u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x66601c: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x66601cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x666020: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x666020u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x666024: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x666024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
label_666028:
    // 0x666028: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66602c: 0x24451880  addiu       $a1, $v0, 0x1880
    ctx->pc = 0x66602cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6272));
    // 0x666030: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x666030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666034: 0x27a701d4  addiu       $a3, $sp, 0x1D4
    ctx->pc = 0x666034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x666038: 0x27a801d8  addiu       $t0, $sp, 0x1D8
    ctx->pc = 0x666038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x66603c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66603Cu;
    SET_GPR_U32(ctx, 31, 0x666044u);
    ctx->pc = 0x666040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66603Cu;
    // 0x666040: 0x27a901dc  addiu       $t1, $sp, 0x1DC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66603Cu, 0x666044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666044u;
label_666044:
    // 0x666044: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666048: 0x162000b9  bnez        $s1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x666048u;
    {
        const bool branch_taken_0x666048 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x66604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666048u;
        // 0x66604c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666048) {
            ctx->pc = 0x666330u;
            goto label_666330;
        }
    }
    ctx->pc = 0x666050u;
    // 0x666050: 0x8fa801d4  lw          $t0, 0x1D4($sp)
    ctx->pc = 0x666050u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x666054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666058: 0x246518c0  addiu       $a1, $v1, 0x18C0
    ctx->pc = 0x666058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 6336));
    // 0x66605c: 0x27a601e0  addiu       $a2, $sp, 0x1E0
    ctx->pc = 0x66605cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x666060: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666060u;
    SET_GPR_U32(ctx, 31, 0x666068u);
    ctx->pc = 0x666064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666060u;
    // 0x666064: 0x27a701e4  addiu       $a3, $sp, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666060u, 0x666068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666068u;
label_666068:
    // 0x666068: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x666068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x66606c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x66606cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x666070: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666070u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666074: 0xafa301e8  sw          $v1, 0x1E8($sp)
    ctx->pc = 0x666074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 3));
    // 0x666078: 0xafa401f0  sw          $a0, 0x1F0($sp)
    ctx->pc = 0x666078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 4));
    // 0x66607c: 0xafa401ec  sw          $a0, 0x1EC($sp)
    ctx->pc = 0x66607cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 4));
    // 0x666080: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x666080u;
    {
        const bool branch_taken_0x666080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666080u;
        // 0x666084: 0xa3a001d2  sb          $zero, 0x1D2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 466), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666080) {
            ctx->pc = 0x6660D4u;
            goto label_6660d4;
        }
    }
    ctx->pc = 0x666088u;
    // 0x666088: 0x8faa01d4  lw          $t2, 0x1D4($sp)
    ctx->pc = 0x666088u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x66608c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66608cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666090: 0x26e51908  addiu       $a1, $s7, 0x1908
    ctx->pc = 0x666090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 6408));
    // 0x666094: 0x27a601e8  addiu       $a2, $sp, 0x1E8
    ctx->pc = 0x666094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 488));
    // 0x666098: 0x27a701ec  addiu       $a3, $sp, 0x1EC
    ctx->pc = 0x666098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 492));
    // 0x66609c: 0x27a801f0  addiu       $t0, $sp, 0x1F0
    ctx->pc = 0x66609cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x6660a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6660A0u;
    SET_GPR_U32(ctx, 31, 0x6660A8u);
    ctx->pc = 0x6660A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6660A0u;
    // 0x6660a4: 0x27a901d2  addiu       $t1, $sp, 0x1D2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 466));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6660A0u, 0x6660A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6660A8u;
label_6660a8:
    // 0x6660a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6660a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6660ac: 0x5620000a  bnel        $s1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x6660ACu;
    {
        const bool branch_taken_0x6660ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6660ac) {
            ctx->pc = 0x6660B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6660ACu;
            // 0x6660b0: 0xafb201f8  sw          $s2, 0x1F8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6660D8u;
            goto label_6660d8;
        }
    }
    ctx->pc = 0x6660B4u;
    // 0x6660b4: 0x8fa601e4  lw          $a2, 0x1E4($sp)
    ctx->pc = 0x6660b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x6660b8: 0x8fa201ec  lw          $v0, 0x1EC($sp)
    ctx->pc = 0x6660b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x6660bc: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6660BCu;
    {
        const bool branch_taken_0x6660bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x6660C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6660BCu;
        // 0x6660c0: 0x8fa701d4  lw          $a3, 0x1D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6660bc) {
            ctx->pc = 0x6660D4u;
            goto label_6660d4;
        }
    }
    ctx->pc = 0x6660C4u;
    // 0x6660c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6660c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6660c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6660C8u;
    SET_GPR_U32(ctx, 31, 0x6660D0u);
    ctx->pc = 0x6660CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6660C8u;
    // 0x6660cc: 0x27c51978  addiu       $a1, $fp, 0x1978 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 6520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6660C8u, 0x6660D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6660D0u;
label_6660d0:
    // 0x6660d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6660d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6660d4:
    // 0x6660d4: 0xafb201f8  sw          $s2, 0x1F8($sp)
    ctx->pc = 0x6660d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 18));
label_6660d8:
    // 0x6660d8: 0x16200095  bnez        $s1, . + 4 + (0x95 << 2)
    ctx->pc = 0x6660D8u;
    {
        const bool branch_taken_0x6660d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6660D8u;
        // 0x6660dc: 0xafa001f4  sw          $zero, 0x1F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6660d8) {
            ctx->pc = 0x666330u;
            goto label_666330;
        }
    }
    ctx->pc = 0x6660E0u;
    // 0x6660e0: 0x8fa801d4  lw          $t0, 0x1D4($sp)
    ctx->pc = 0x6660e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x6660e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6660e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6660e8: 0x266519b0  addiu       $a1, $s3, 0x19B0
    ctx->pc = 0x6660e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 6576));
    // 0x6660ec: 0x27a601f4  addiu       $a2, $sp, 0x1F4
    ctx->pc = 0x6660ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 500));
    // 0x6660f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6660F0u;
    SET_GPR_U32(ctx, 31, 0x6660F8u);
    ctx->pc = 0x6660F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6660F0u;
    // 0x6660f4: 0x27a701f8  addiu       $a3, $sp, 0x1F8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6660F0u, 0x6660F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6660F8u;
label_6660f8:
    // 0x6660f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6660f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6660fc: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6660FCu;
    {
        const bool branch_taken_0x6660fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x666100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6660FCu;
        // 0x666100: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6660fc) {
            ctx->pc = 0x666120u;
            goto label_666120;
        }
    }
    ctx->pc = 0x666104u;
    // 0x666104: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x666104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x666108: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x666108u;
    {
        const bool branch_taken_0x666108 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x66610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666108u;
        // 0x66610c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666108) {
            ctx->pc = 0x666120u;
            goto label_666120;
        }
    }
    ctx->pc = 0x666110u;
    // 0x666110: 0x52220004  beql        $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x666110u;
    {
        const bool branch_taken_0x666110 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x666110) {
            ctx->pc = 0x666114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x666110u;
            // 0x666114: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x666124u;
            goto label_666124;
        }
    }
    ctx->pc = 0x666118u;
    // 0x666118: 0x16300003  bne         $s1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x666118u;
    {
        const bool branch_taken_0x666118 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x66611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666118u;
        // 0x66611c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666118) {
            ctx->pc = 0x666128u;
            goto label_666128;
        }
    }
    ctx->pc = 0x666120u;
label_666120:
    // 0x666120: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x666120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_666124:
    // 0x666124: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x666124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_666128:
    // 0x666128: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x666128u;
    {
        const bool branch_taken_0x666128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x666128) {
            ctx->pc = 0x666140u;
            goto label_666140;
        }
    }
    ctx->pc = 0x666130u;
    // 0x666130: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x666130u;
    {
        const bool branch_taken_0x666130 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x666134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666130u;
        // 0x666134: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666130) {
            ctx->pc = 0x666148u;
            goto label_666148;
        }
    }
    ctx->pc = 0x666138u;
    // 0x666138: 0xafb201f8  sw          $s2, 0x1F8($sp)
    ctx->pc = 0x666138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 18));
    // 0x66613c: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x66613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
label_666140:
    // 0x666140: 0x1620007b  bnez        $s1, . + 4 + (0x7B << 2)
    ctx->pc = 0x666140u;
    {
        const bool branch_taken_0x666140 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x666140) {
            ctx->pc = 0x666330u;
            goto label_666330;
        }
    }
    ctx->pc = 0x666148u;
label_666148:
    // 0x666148: 0x8fa201f8  lw          $v0, 0x1F8($sp)
    ctx->pc = 0x666148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x66614c: 0x10520008  beq         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x66614Cu;
    {
        const bool branch_taken_0x66614c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x666150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66614Cu;
        // 0x666150: 0x8fa601d8  lw          $a2, 0x1D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66614c) {
            ctx->pc = 0x666170u;
            goto label_666170;
        }
    }
    ctx->pc = 0x666154u;
    // 0x666154: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666158: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x666158u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x66615c: 0x268519f8  addiu       $a1, $s4, 0x19F8
    ctx->pc = 0x66615cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6648));
    // 0x666160: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666160u;
    SET_GPR_U32(ctx, 31, 0x666168u);
    ctx->pc = 0x666164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666160u;
    // 0x666164: 0x8fa801d4  lw          $t0, 0x1D4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666160u, 0x666168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666168u;
label_666168:
    // 0x666168: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x666168u;
    {
        const bool branch_taken_0x666168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66616Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666168u;
        // 0x66616c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666168) {
            ctx->pc = 0x666240u;
            goto label_666240;
        }
    }
    ctx->pc = 0x666170u;
label_666170:
    // 0x666170: 0x8fa601e0  lw          $a2, 0x1E0($sp)
    ctx->pc = 0x666170u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x666174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666178: 0x8fa701d4  lw          $a3, 0x1D4($sp)
    ctx->pc = 0x666178u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x66617c: 0x26a51a38  addiu       $a1, $s5, 0x1A38
    ctx->pc = 0x66617cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 6712));
    // 0x666180: 0x8fa801d8  lw          $t0, 0x1D8($sp)
    ctx->pc = 0x666180u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x666184: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666184u;
    SET_GPR_U32(ctx, 31, 0x66618Cu);
    ctx->pc = 0x666188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666184u;
    // 0x666188: 0x8fa901dc  lw          $t1, 0x1DC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666184u, 0x66618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66618Cu;
label_66618c:
    // 0x66618c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x66618cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666190: 0x16200067  bnez        $s1, . + 4 + (0x67 << 2)
    ctx->pc = 0x666190u;
    {
        const bool branch_taken_0x666190 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666190u;
        // 0x666194: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666190) {
            ctx->pc = 0x666330u;
            goto label_666330;
        }
    }
    ctx->pc = 0x666198u;
    // 0x666198: 0x8fa801e0  lw          $t0, 0x1E0($sp)
    ctx->pc = 0x666198u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x66619c: 0x24842d88  addiu       $a0, $a0, 0x2D88
    ctx->pc = 0x66619cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11656));
    // 0x6661a0: 0x27a501a0  addiu       $a1, $sp, 0x1A0
    ctx->pc = 0x6661a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x6661a4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6661a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6661a8: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x6661a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x6661ac: 0x1021026  xor         $v0, $t0, $v0
    ctx->pc = 0x6661acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 2));
    // 0x6661b0: 0x2b02b  sltu        $s6, $zero, $v0
    ctx->pc = 0x6661b0u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6661b4: 0x161840  sll         $v1, $s6, 1
    ctx->pc = 0x6661b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x6661b8: 0x2c43818  mult        $a3, $s6, $a0
    ctx->pc = 0x6661b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6661bc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x6661bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6661c0: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x6661c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6661c4: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x6661c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6661c8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x6661c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x6661cc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6661ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6661d0: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x6661d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x6661d4: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x6661d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6661d8: 0x8fa401d4  lw          $a0, 0x1D4($sp)
    ctx->pc = 0x6661d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x6661dc: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x6661dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6661e0: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x6661e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6661e4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6661e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6661e8: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x6661e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
    // 0x6661ec: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x6661ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6661f0: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x6661f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x6661f4: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x6661f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6661f8: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x6661f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x6661fc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6661fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x666200: 0xac640038  sw          $a0, 0x38($v1)
    ctx->pc = 0x666200u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 4));
    // 0x666204: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x666204u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x666208: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x666208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x66620c: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x66620cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x666210: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x666210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x666214: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x666214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x666218: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x666218u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
    // 0x66621c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x66621cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x666220: 0x8fa401dc  lw          $a0, 0x1DC($sp)
    ctx->pc = 0x666220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x666224: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x666224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x666228: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x666228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x66622c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x66622cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x666230: 0xac640040  sw          $a0, 0x40($v1)
    ctx->pc = 0x666230u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 4));
    // 0x666234: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x666234u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x666238: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x666238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66623c: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x66623cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_666240:
    // 0x666240: 0x1620003b  bnez        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x666240u;
    {
        const bool branch_taken_0x666240 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666240u;
        // 0x666244: 0x93a301d1  lbu         $v1, 0x1D1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666240) {
            ctx->pc = 0x666330u;
            goto label_666330;
        }
    }
    ctx->pc = 0x666248u;
    // 0x666248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x666248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66624c: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x66624Cu;
    {
        const bool branch_taken_0x66624c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x666250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66624Cu;
        // 0x666250: 0x8fa301f8  lw          $v1, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66624c) {
            ctx->pc = 0x666328u;
            goto label_666328;
        }
    }
    ctx->pc = 0x666254u;
    // 0x666254: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x666254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x666258: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x666258u;
    {
        const bool branch_taken_0x666258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666258u;
        // 0x66625c: 0x8fa201fc  lw          $v0, 0x1FC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666258) {
            ctx->pc = 0x666328u;
            goto label_666328;
        }
    }
    ctx->pc = 0x666260u;
    // 0x666260: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x666260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x666264: 0x97a501d4  lhu         $a1, 0x1D4($sp)
    ctx->pc = 0x666264u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x666268: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x666268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x66626c: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x66626cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x666270: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x666270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x666274: 0xc19471a  jal         func_651C68
    ctx->pc = 0x666274u;
    SET_GPR_U32(ctx, 31, 0x66627Cu);
    ctx->pc = 0x666278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666274u;
    // 0x666278: 0xafa201fc  sw          $v0, 0x1FC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x666274u, 0x66627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66627Cu;
label_66627c:
    // 0x66627c: 0x8fa401fc  lw          $a0, 0x1FC($sp)
    ctx->pc = 0x66627cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x666280: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x666280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x666284: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x666284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x666288: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x666288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66628c: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x66628cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x666290: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x666290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x666294: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x666294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x666298: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x666298u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x66629c: 0xafa401fc  sw          $a0, 0x1FC($sp)
    ctx->pc = 0x66629cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 4));
    // 0x6662a0: 0x27a601fc  addiu       $a2, $sp, 0x1FC
    ctx->pc = 0x6662a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 508));
    // 0x6662a4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6662a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6662a8: 0xc19a944  jal         func_66A510
    ctx->pc = 0x6662A8u;
    SET_GPR_U32(ctx, 31, 0x6662B0u);
    ctx->pc = 0x6662ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6662A8u;
    // 0x6662ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x6662A8u, 0x6662B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6662B0u;
label_6662b0:
    // 0x6662b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6662b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6662b4: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6662B4u;
    {
        const bool branch_taken_0x6662b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6662B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6662B4u;
        // 0x6662b8: 0x8fa901d8  lw          $t1, 0x1D8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6662b4) {
            ctx->pc = 0x666330u;
            goto label_666330;
        }
    }
    ctx->pc = 0x6662BCu;
    // 0x6662bc: 0x252affec  addiu       $t2, $t1, -0x14
    ctx->pc = 0x6662bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967276));
    // 0x6662c0: 0x2d420018  sltiu       $v0, $t2, 0x18
    ctx->pc = 0x6662c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6662c4: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6662C4u;
    {
        const bool branch_taken_0x6662c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6662C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6662C4u;
        // 0x6662c8: 0x8fa801e0  lw          $t0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6662c4) {
            ctx->pc = 0x666328u;
            goto label_666328;
        }
    }
    ctx->pc = 0x6662CCu;
    // 0x6662cc: 0x2522ff02  addiu       $v0, $t1, -0xFE
    ctx->pc = 0x6662ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967042));
    // 0x6662d0: 0x8fa701d4  lw          $a3, 0x1D4($sp)
    ctx->pc = 0x6662d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x6662d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6662d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6662d8: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x6662d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x6662dc: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x6662dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x6662e0: 0x93a501d2  lbu         $a1, 0x1D2($sp)
    ctx->pc = 0x6662e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 466)));
    // 0x6662e4: 0x8fa601dc  lw          $a2, 0x1DC($sp)
    ctx->pc = 0x6662e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x6662e8: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x6662e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x6662ec: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x6662ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x6662f0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6662f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6662f4: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x6662f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x6662f8: 0xa3a50020  sb          $a1, 0x20($sp)
    ctx->pc = 0x6662f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 5));
    // 0x6662fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6662FCu;
    {
        const bool branch_taken_0x6662fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6662FCu;
        // 0x666300: 0xafa60024  sw          $a2, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6662fc) {
            ctx->pc = 0x666314u;
            goto label_666314;
        }
    }
    ctx->pc = 0x666304u;
    // 0x666304: 0xc198de4  jal         func_663790
    ctx->pc = 0x666304u;
    SET_GPR_U32(ctx, 31, 0x66630Cu);
    ctx->pc = 0x666308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666304u;
    // 0x666308: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663790u, 0x666304u, 0x66630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66630Cu;
label_66630c:
    // 0x66630c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x66630Cu;
    {
        const bool branch_taken_0x66630c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x666310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66630Cu;
        // 0x666310: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66630c) {
            ctx->pc = 0x666318u;
            goto label_666318;
        }
    }
    ctx->pc = 0x666314u;
label_666314:
    // 0x666314: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x666314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
label_666318:
    // 0x666318: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x666318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x66631c: 0xc197a10  jal         func_65E840
    ctx->pc = 0x66631Cu;
    SET_GPR_U32(ctx, 31, 0x666324u);
    ctx->pc = 0x666320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66631Cu;
    // 0x666320: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x66631Cu, 0x666324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666324u;
label_666324:
    // 0x666324: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_666328:
    // 0x666328: 0x1220ff3f  beqz        $s1, . + 4 + (-0xC1 << 2)
    ctx->pc = 0x666328u;
    {
        const bool branch_taken_0x666328 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x66632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666328u;
        // 0x66632c: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666328) {
            ctx->pc = 0x666028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_666028;
        }
    }
    ctx->pc = 0x666330u;
label_666330:
    // 0x666330: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x666330u;
    {
        const bool branch_taken_0x666330 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x666334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666330u;
        // 0x666334: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666330) {
            ctx->pc = 0x666354u;
            goto label_666354;
        }
    }
    ctx->pc = 0x666338u;
    // 0x666338: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x666338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66633c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66633Cu;
    {
        const bool branch_taken_0x66633c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x666340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66633Cu;
        // 0x666340: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66633c) {
            ctx->pc = 0x666354u;
            goto label_666354;
        }
    }
    ctx->pc = 0x666344u;
    // 0x666344: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x666344u;
    {
        const bool branch_taken_0x666344 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x666348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666344u;
        // 0x666348: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666344) {
            ctx->pc = 0x666354u;
            goto label_666354;
        }
    }
    ctx->pc = 0x66634Cu;
    // 0x66634c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66634Cu;
    {
        const bool branch_taken_0x66634c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x666350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66634Cu;
        // 0x666350: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66634c) {
            ctx->pc = 0x66635Cu;
            goto label_66635c;
        }
    }
    ctx->pc = 0x666354u;
label_666354:
    // 0x666354: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x666354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x666358: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x666358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66635c:
    // 0x66635c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66635Cu;
    {
        const bool branch_taken_0x66635c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x666360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66635Cu;
        // 0x666360: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66635c) {
            ctx->pc = 0x66637Cu;
            goto label_66637c;
        }
    }
    ctx->pc = 0x666364u;
    // 0x666364: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x666364u;
    {
        const bool branch_taken_0x666364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x666368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666364u;
        // 0x666368: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666364) {
            ctx->pc = 0x66638Cu;
            goto label_66638c;
        }
    }
    ctx->pc = 0x66636Cu;
    // 0x66636c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x66636Cu;
    SET_GPR_U32(ctx, 31, 0x666374u);
    ctx->pc = 0x666370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66636Cu;
    // 0x666370: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x66636Cu, 0x666374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666374u;
label_666374:
    // 0x666374: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x666374u;
    {
        const bool branch_taken_0x666374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x666378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666374u;
        // 0x666378: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666374) {
            ctx->pc = 0x66638Cu;
            goto label_66638c;
        }
    }
    ctx->pc = 0x66637Cu;
label_66637c:
    // 0x66637c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66637Cu;
    {
        const bool branch_taken_0x66637c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66637c) {
            ctx->pc = 0x66638Cu;
            goto label_66638c;
        }
    }
    ctx->pc = 0x666384u;
    // 0x666384: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x666384u;
    SET_GPR_U32(ctx, 31, 0x66638Cu);
    ctx->pc = 0x666388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666384u;
    // 0x666388: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x666384u, 0x66638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66638Cu;
label_66638c:
    // 0x66638c: 0x562000c8  bnel        $s1, $zero, . + 4 + (0xC8 << 2)
    ctx->pc = 0x66638Cu;
    {
        const bool branch_taken_0x66638c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x66638c) {
            ctx->pc = 0x666390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66638Cu;
            // 0x666390: 0x3c04008d  lui         $a0, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6666B0u;
            goto label_6666b0;
        }
    }
    ctx->pc = 0x666394u;
    // 0x666394: 0x97a201a0  lhu         $v0, 0x1A0($sp)
    ctx->pc = 0x666394u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x666398: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x666398u;
    {
        const bool branch_taken_0x666398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666398u;
        // 0x66639c: 0x27a40190  addiu       $a0, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666398) {
            ctx->pc = 0x6663ACu;
            goto label_6663ac;
        }
    }
    ctx->pc = 0x6663A0u;
    // 0x6663a0: 0x97a201a2  lhu         $v0, 0x1A2($sp)
    ctx->pc = 0x6663a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 418)));
    // 0x6663a4: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x6663A4u;
    {
        const bool branch_taken_0x6663a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6663a4) {
            ctx->pc = 0x66668Cu;
            goto label_66668c;
        }
    }
    ctx->pc = 0x6663ACu;
label_6663ac:
    // 0x6663ac: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6663acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6663b0: 0xafa40214  sw          $a0, 0x214($sp)
    ctx->pc = 0x6663b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 4));
    // 0x6663b4: 0x24422d88  addiu       $v0, $v0, 0x2D88
    ctx->pc = 0x6663b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x6663b8: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x6663b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x6663bc: 0x27b00200  addiu       $s0, $sp, 0x200
    ctx->pc = 0x6663bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x6663c0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x6663c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x932DA0u));
    // 0x6663c4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6663c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6663c8: 0xafa50218  sw          $a1, 0x218($sp)
    ctx->pc = 0x6663c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 5));
    // 0x6663cc: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x6663ccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x932D9Cu));
    // 0x6663d0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x6663d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6663d4: 0xafb0020c  sw          $s0, 0x20C($sp)
    ctx->pc = 0x6663d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 16));
    // 0x6663d8: 0xafa30194  sw          $v1, 0x194($sp)
    ctx->pc = 0x6663d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 3));
    // 0x6663dc: 0xafa40190  sw          $a0, 0x190($sp)
    ctx->pc = 0x6663dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 4));
    // 0x6663e0: 0xafa20204  sw          $v0, 0x204($sp)
    ctx->pc = 0x6663e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 2));
    // 0x6663e4: 0x8fa30214  lw          $v1, 0x214($sp)
    ctx->pc = 0x6663e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
label_6663e8:
    // 0x6663e8: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x6663e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x6663ec: 0x8fa80218  lw          $t0, 0x218($sp)
    ctx->pc = 0x6663ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x6663f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6663f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6663f4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6663f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6663f8: 0x8faa020c  lw          $t2, 0x20C($sp)
    ctx->pc = 0x6663f8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x6663fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6663fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x666400: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x666400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666404: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x666404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666408: 0xc191200  jal         func_644800
    ctx->pc = 0x666408u;
    SET_GPR_U32(ctx, 31, 0x666410u);
    ctx->pc = 0x66640Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666408u;
    // 0x66640c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644800u, 0x666408u, 0x666410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666410u;
label_666410:
    // 0x666410: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666414: 0x162000a5  bnez        $s1, . + 4 + (0xA5 << 2)
    ctx->pc = 0x666414u;
    {
        const bool branch_taken_0x666414 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666414u;
        // 0x666418: 0x8fa30200  lw          $v1, 0x200($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666414) {
            ctx->pc = 0x6666ACu;
            goto label_6666ac;
        }
    }
    ctx->pc = 0x66641Cu;
    // 0x66641c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x66641cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x666420: 0x10620094  beq         $v1, $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x666420u;
    {
        const bool branch_taken_0x666420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x666424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666420u;
        // 0x666424: 0x162040  sll         $a0, $s6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666420) {
            ctx->pc = 0x666674u;
            goto label_666674;
        }
    }
    ctx->pc = 0x666428u;
    // 0x666428: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x666428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x66642c: 0xafa40210  sw          $a0, 0x210($sp)
    ctx->pc = 0x66642cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 4));
    // 0x666430: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x666430u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x666434: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x666434u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x666438: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x666438u;
    {
        const bool branch_taken_0x666438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666438u;
        // 0x66643c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666438) {
            ctx->pc = 0x666674u;
            goto label_666674;
        }
    }
    ctx->pc = 0x666440u;
    // 0x666440: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x666440u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x666444: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x666444u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x666448: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x666448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66644c: 0x26051a88  addiu       $a1, $s0, 0x1A88
    ctx->pc = 0x66644cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6792));
    // 0x666450: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666450u;
    SET_GPR_U32(ctx, 31, 0x666458u);
    ctx->pc = 0x666454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666450u;
    // 0x666454: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666450u, 0x666458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666458u;
label_666458:
    // 0x666458: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666458u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66645c: 0x16200093  bnez        $s1, . + 4 + (0x93 << 2)
    ctx->pc = 0x66645Cu;
    {
        const bool branch_taken_0x66645c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66645Cu;
        // 0x666460: 0x93a301d1  lbu         $v1, 0x1D1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66645c) {
            ctx->pc = 0x6666ACu;
            goto label_6666ac;
        }
    }
    ctx->pc = 0x666464u;
    // 0x666464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x666464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x666468: 0x14620082  bne         $v1, $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x666468u;
    {
        const bool branch_taken_0x666468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x666468) {
            ctx->pc = 0x666674u;
            goto label_666674;
        }
    }
    ctx->pc = 0x666470u;
    // 0x666470: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x666470u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x666474: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x666474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x666478: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x666478u;
    {
        const bool branch_taken_0x666478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666478u;
        // 0x66647c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666478) {
            ctx->pc = 0x666598u;
            goto label_666598;
        }
    }
    ctx->pc = 0x666480u;
    // 0x666480: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x666480u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666484: 0x241400a0  addiu       $s4, $zero, 0xA0
    ctx->pc = 0x666484u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x666488: 0x8fb20210  lw          $s2, 0x210($sp)
    ctx->pc = 0x666488u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x66648c: 0x27b301a0  addiu       $s3, $sp, 0x1A0
    ctx->pc = 0x66648cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x666490: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x666490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x666494: 0x0  nop
    ctx->pc = 0x666494u;
    // NOP
label_666498:
    // 0x666498: 0x95a30000  lhu         $v1, 0x0($t5)
    ctx->pc = 0x666498u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x66649c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x66649cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6664a0: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x6664a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6664a4: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x6664A4u;
    {
        const bool branch_taken_0x6664a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6664A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6664A4u;
        // 0x6664a8: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6664a4) {
            ctx->pc = 0x666584u;
            goto label_666584;
        }
    }
    ctx->pc = 0x6664ACu;
    // 0x6664ac: 0x2d44818  mult        $t1, $s6, $s4
    ctx->pc = 0x6664acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x6664b0: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x6664b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6664b4: 0x20e1018  mult        $v0, $s0, $t6
    ctx->pc = 0x6664b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6664b8: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x6664b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6664bc: 0x2726021  addu        $t4, $s3, $s2
    ctx->pc = 0x6664bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x6664c0: 0x13d4021  addu        $t0, $t1, $sp
    ctx->pc = 0x6664c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 29)));
    // 0x6664c4: 0x483021  addu        $a2, $v0, $t0
    ctx->pc = 0x6664c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x6664c8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x6664c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x6664cc: 0x1425821  addu        $t3, $t2, $v0
    ctx->pc = 0x6664ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x6664d0: 0xee2818  mult        $a1, $a3, $t6
    ctx->pc = 0x6664d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6664d4: 0x0  nop
    ctx->pc = 0x6664d4u;
    // NOP
label_6664d8:
    // 0x6664d8: 0x8d640000  lw          $a0, 0x0($t3)
    ctx->pc = 0x6664d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x6664dc: 0xa91021  addu        $v0, $a1, $t1
    ctx->pc = 0x6664dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x6664e0: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x6664e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x6664e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6664e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6664e8: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x6664e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6664ec: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6664ECu;
    {
        const bool branch_taken_0x6664ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6664F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6664ECu;
        // 0x6664f0: 0xa81021  addu        $v0, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6664ec) {
            ctx->pc = 0x66656Cu;
            goto label_66656c;
        }
    }
    ctx->pc = 0x6664F4u;
    // 0x6664f4: 0x68c30037  ldl         $v1, 0x37($a2)
    ctx->pc = 0x6664f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6664f8: 0x6cc30030  ldr         $v1, 0x30($a2)
    ctx->pc = 0x6664f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6664fc: 0x68c4003f  ldl         $a0, 0x3F($a2)
    ctx->pc = 0x6664fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x666500: 0x6cc40038  ldr         $a0, 0x38($a2)
    ctx->pc = 0x666500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x666504: 0x8cc50040  lw          $a1, 0x40($a2)
    ctx->pc = 0x666504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x666508: 0xb3a30177  sdl         $v1, 0x177($sp)
    ctx->pc = 0x666508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 375); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66650c: 0xb7a30170  sdr         $v1, 0x170($sp)
    ctx->pc = 0x66650cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 368); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666510: 0xb3a4017f  sdl         $a0, 0x17F($sp)
    ctx->pc = 0x666510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 383); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666514: 0xb7a40178  sdr         $a0, 0x178($sp)
    ctx->pc = 0x666514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 376); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666518: 0xafa50180  sw          $a1, 0x180($sp)
    ctx->pc = 0x666518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 5));
    // 0x66651c: 0x68430037  ldl         $v1, 0x37($v0)
    ctx->pc = 0x66651cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x666520: 0x6c430030  ldr         $v1, 0x30($v0)
    ctx->pc = 0x666520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x666524: 0x6844003f  ldl         $a0, 0x3F($v0)
    ctx->pc = 0x666524u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x666528: 0x6c440038  ldr         $a0, 0x38($v0)
    ctx->pc = 0x666528u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x66652c: 0x8c450040  lw          $a1, 0x40($v0)
    ctx->pc = 0x66652cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x666530: 0xb0c30037  sdl         $v1, 0x37($a2)
    ctx->pc = 0x666530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666534: 0xb4c30030  sdr         $v1, 0x30($a2)
    ctx->pc = 0x666534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666538: 0xb0c4003f  sdl         $a0, 0x3F($a2)
    ctx->pc = 0x666538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66653c: 0xb4c40038  sdr         $a0, 0x38($a2)
    ctx->pc = 0x66653cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666540: 0xacc50040  sw          $a1, 0x40($a2)
    ctx->pc = 0x666540u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 64), GPR_U32(ctx, 5));
    // 0x666544: 0x6ba30177  ldl         $v1, 0x177($sp)
    ctx->pc = 0x666544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 375); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x666548: 0x6fa30170  ldr         $v1, 0x170($sp)
    ctx->pc = 0x666548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 368); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x66654c: 0x6ba4017f  ldl         $a0, 0x17F($sp)
    ctx->pc = 0x66654cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 383); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x666550: 0x6fa40178  ldr         $a0, 0x178($sp)
    ctx->pc = 0x666550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 376); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x666554: 0x8fa50180  lw          $a1, 0x180($sp)
    ctx->pc = 0x666554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x666558: 0xb0430037  sdl         $v1, 0x37($v0)
    ctx->pc = 0x666558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66655c: 0xb4430030  sdr         $v1, 0x30($v0)
    ctx->pc = 0x66655cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666560: 0xb044003f  sdl         $a0, 0x3F($v0)
    ctx->pc = 0x666560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666564: 0xb4440038  sdr         $a0, 0x38($v0)
    ctx->pc = 0x666564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x666568: 0xac450040  sw          $a1, 0x40($v0)
    ctx->pc = 0x666568u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 5));
label_66656c:
    // 0x66656c: 0x24e30001  addiu       $v1, $a3, 0x1
    ctx->pc = 0x66656cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x666570: 0x95820000  lhu         $v0, 0x0($t4)
    ctx->pc = 0x666570u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x666574: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x666574u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x666578: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x666578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x66657c: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x66657Cu;
    {
        const bool branch_taken_0x66657c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66657Cu;
        // 0x666580: 0xee2818  mult        $a1, $a3, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x66657c) {
            ctx->pc = 0x6664D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6664d8;
        }
    }
    ctx->pc = 0x666584u;
label_666584:
    // 0x666584: 0x95a20000  lhu         $v0, 0x0($t5)
    ctx->pc = 0x666584u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x666588: 0x31f0ffff  andi        $s0, $t7, 0xFFFF
    ctx->pc = 0x666588u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x66658c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x66658cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x666590: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x666590u;
    {
        const bool branch_taken_0x666590 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666590u;
        // 0x666594: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666590) {
            ctx->pc = 0x666498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_666498;
        }
    }
    ctx->pc = 0x666598u;
label_666598:
    // 0x666598: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x666598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x66659c: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x66659cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x6665a0: 0x8fa40210  lw          $a0, 0x210($sp)
    ctx->pc = 0x6665a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x6665a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6665a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6665a8: 0x600013  mtlo        $v1
    ctx->pc = 0x6665a8u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6665ac: 0x72c20000  madd        $zero, $s6, $v0
    ctx->pc = 0x6665acu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); }
    // 0x6665b0: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x6665b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x6665b4: 0x249e01a0  addiu       $fp, $a0, 0x1A0
    ctx->pc = 0x6665b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 416));
    // 0x6665b8: 0x1812  mflo        $v1
    ctx->pc = 0x6665b8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6665bc: 0xafa30208  sw          $v1, 0x208($sp)
    ctx->pc = 0x6665bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 3));
    // 0x6665c0: 0x8fa50218  lw          $a1, 0x218($sp)
    ctx->pc = 0x6665c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x6665c4: 0x0  nop
    ctx->pc = 0x6665c4u;
    // NOP
label_6665c8:
    // 0x6665c8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6665c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6665cc: 0xb31021  addu        $v0, $a1, $s3
    ctx->pc = 0x6665ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x6665d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6665d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6665d4: 0x54700024  bnel        $v1, $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6665D4u;
    {
        const bool branch_taken_0x6665d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x6665d4) {
            ctx->pc = 0x6665D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6665D4u;
            // 0x6665d8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x666668u;
            goto label_666668;
        }
    }
    ctx->pc = 0x6665DCu;
    // 0x6665dc: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x6665dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x6665e0: 0x8fa30210  lw          $v1, 0x210($sp)
    ctx->pc = 0x6665e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x6665e4: 0x2c2a818  mult        $s5, $s6, $v0
    ctx->pc = 0x6665e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x6665e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6665e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6665ec: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x6665ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x6665f0: 0x24170014  addiu       $s7, $zero, 0x14
    ctx->pc = 0x6665f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6665f4: 0x247401a0  addiu       $s4, $v1, 0x1A0
    ctx->pc = 0x6665f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 416));
    // 0x6665f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6665F8u;
    {
        const bool branch_taken_0x6665f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6665FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6665F8u;
        // 0x6665fc: 0x27b20038  addiu       $s2, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6665f8) {
            ctx->pc = 0x666604u;
            goto label_666604;
        }
    }
    ctx->pc = 0x666600u;
label_666600:
    // 0x666600: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x666600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_666604:
    // 0x666604: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x666604u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x666608: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x666608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x66660c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x66660Cu;
    {
        const bool branch_taken_0x66660c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x666610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66660Cu;
        // 0x666610: 0x2171818  mult        $v1, $s0, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x66660c) {
            ctx->pc = 0x666664u;
            goto label_666664;
        }
    }
    ctx->pc = 0x666614u;
    // 0x666614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666618: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x666618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66661c: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x66661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x666620: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x666620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x666624: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x666624u;
    SET_GPR_U32(ctx, 31, 0x66662Cu);
    ctx->pc = 0x666628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666624u;
    // 0x666628: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x666624u, 0x66662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66662Cu;
label_66662c:
    // 0x66662c: 0x1453fff4  bne         $v0, $s3, . + 4 + (-0xC << 2)
    ctx->pc = 0x66662Cu;
    {
        const bool branch_taken_0x66662c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x666630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66662Cu;
        // 0x666630: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66662c) {
            ctx->pc = 0x666600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_666600;
        }
    }
    ctx->pc = 0x666634u;
    // 0x666634: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x666634u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x666638: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x666638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x66663c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66663Cu;
    {
        const bool branch_taken_0x66663c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x666640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66663Cu;
        // 0x666640: 0x8fa20208  lw          $v0, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66663c) {
            ctx->pc = 0x666664u;
            goto label_666664;
        }
    }
    ctx->pc = 0x666644u;
    // 0x666644: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x666644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x666648: 0x400013  mtlo        $v0
    ctx->pc = 0x666648u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x66664c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x66664cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x666650: 0xc197a10  jal         func_65E840
    ctx->pc = 0x666650u;
    SET_GPR_U32(ctx, 31, 0x666658u);
    ctx->pc = 0x666654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666650u;
    // 0x666654: 0x72022800  madd        $a1, $s0, $v0 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x666650u, 0x666658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666658u;
label_666658:
    // 0x666658: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x666658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66665c: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x66665Cu;
    {
        const bool branch_taken_0x66665c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66665Cu;
        // 0x666660: 0x3c04008d  lui         $a0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66665c) {
            ctx->pc = 0x6666B0u;
            goto label_6666b0;
        }
    }
    ctx->pc = 0x666664u;
label_666664:
    // 0x666664: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x666664u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_666668:
    // 0x666668: 0x2a620011  slti        $v0, $s3, 0x11
    ctx->pc = 0x666668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x66666c: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x66666Cu;
    {
        const bool branch_taken_0x66666c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66666c) {
            ctx->pc = 0x666670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66666Cu;
            // 0x666670: 0x8fa50218  lw          $a1, 0x218($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6665C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6665c8;
        }
    }
    ctx->pc = 0x666674u;
label_666674:
    // 0x666674: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x666674u;
    {
        const bool branch_taken_0x666674 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666674u;
        // 0x666678: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666674) {
            ctx->pc = 0x6666ACu;
            goto label_6666ac;
        }
    }
    ctx->pc = 0x66667Cu;
    // 0x66667c: 0x3056ffff  andi        $s6, $v0, 0xFFFF
    ctx->pc = 0x66667cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x666680: 0x2ec30002  sltiu       $v1, $s6, 0x2
    ctx->pc = 0x666680u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x666684: 0x1460ff58  bnez        $v1, . + 4 + (-0xA8 << 2)
    ctx->pc = 0x666684u;
    {
        const bool branch_taken_0x666684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x666688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666684u;
        // 0x666688: 0x8fa30214  lw          $v1, 0x214($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666684) {
            ctx->pc = 0x6663E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6663e8;
        }
    }
    ctx->pc = 0x66668Cu;
label_66668c:
    // 0x66668c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x66668Cu;
    {
        const bool branch_taken_0x66668c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x666690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66668Cu;
        // 0x666690: 0x3c04008d  lui         $a0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66668c) {
            ctx->pc = 0x6666B0u;
            goto label_6666b0;
        }
    }
    ctx->pc = 0x666694u;
    // 0x666694: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x666694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x666698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66669c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66669Cu;
    SET_GPR_U32(ctx, 31, 0x6666A4u);
    ctx->pc = 0x6666A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66669Cu;
    // 0x6666a0: 0x246510b0  addiu       $a1, $v1, 0x10B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66669Cu, 0x6666A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6666A4u;
label_6666a4:
    // 0x6666a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6666A4u;
    {
        const bool branch_taken_0x6666a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6666A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6666A4u;
        // 0x6666a8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6666a4) {
            ctx->pc = 0x6666BCu;
            goto label_6666bc;
        }
    }
    ctx->pc = 0x6666ACu;
label_6666ac:
    // 0x6666ac: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x6666acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
label_6666b0:
    // 0x6666b0: 0x248510b0  addiu       $a1, $a0, 0x10B0
    ctx->pc = 0x6666b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4272));
    // 0x6666b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6666B4u;
    SET_GPR_U32(ctx, 31, 0x6666BCu);
    ctx->pc = 0x6666B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6666B4u;
    // 0x6666b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6666B4u, 0x6666BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6666BCu;
label_6666bc:
    // 0x6666bc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6666bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6666c0: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x6666c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6666c4: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x6666c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6666c8: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x6666c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x6666cc: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x6666ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x6666d0: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x6666d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6666d4: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x6666d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6666d8: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x6666d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6666dc: 0x7bb70240  lq          $s7, 0x240($sp)
    ctx->pc = 0x6666dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6666e0: 0x7bbe0230  lq          $fp, 0x230($sp)
    ctx->pc = 0x6666e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6666e4: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x6666e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x6666e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6666E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6666ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6666E8u;
        // 0x6666ec: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6666E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6666F0u;
}
