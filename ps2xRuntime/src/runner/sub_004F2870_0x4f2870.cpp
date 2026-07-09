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

// Function: sub_004F2870
// Address: 0x4f2870 - 0x4f2ab0
void sub_004F2870_0x4f2870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F2870_0x4f2870");
#endif

    switch (ctx->pc) {
        case 0x4f288cu: goto label_4f288c;
        case 0x4f28b8u: goto label_4f28b8;
        case 0x4f28c4u: goto label_4f28c4;
        case 0x4f28ccu: goto label_4f28cc;
        case 0x4f28d4u: goto label_4f28d4;
        case 0x4f290cu: goto label_4f290c;
        case 0x4f29d8u: goto label_4f29d8;
        default: break;
    }

    ctx->pc = 0x4f2870u;

    // 0x4f2870: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4f2870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4f2874: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4f2874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4f2878: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4f2878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4f287c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4f287cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4f2880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f2880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f2884: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F2884u;
    SET_GPR_U32(ctx, 31, 0x4F288Cu);
    ctx->pc = 0x4F2888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2884u;
    // 0x4f2888: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F2884u, 0x4F288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F288Cu;
label_4f288c:
    // 0x4f288c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f288cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2890: 0x925103fd  lbu         $s1, 0x3FD($s2)
    ctx->pc = 0x4f2890u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1021)));
    // 0x4f2894: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f2894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f2898: 0x5622007f  bnel        $s1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x4F2898u;
    {
        const bool branch_taken_0x4f2898 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f2898) {
            ctx->pc = 0x4F289Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F2898u;
            // 0x4f289c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2A98u;
            goto label_4f2a98;
        }
    }
    ctx->pc = 0x4F28A0u;
    // 0x4f28a0: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x4f28a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4f28a4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4f28a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f28a8: 0x5062007b  beql        $v1, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x4F28A8u;
    {
        const bool branch_taken_0x4f28a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f28a8) {
            ctx->pc = 0x4F28ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F28A8u;
            // 0x4f28ac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F2A98u;
            goto label_4f2a98;
        }
    }
    ctx->pc = 0x4F28B0u;
    // 0x4f28b0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F28B0u;
    SET_GPR_U32(ctx, 31, 0x4F28B8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F28B0u, 0x4F28B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F28B8u;
label_4f28b8:
    // 0x4f28b8: 0x92050014  lbu         $a1, 0x14($s0)
    ctx->pc = 0x4f28b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4f28bc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F28BCu;
    SET_GPR_U32(ctx, 31, 0x4F28C4u);
    ctx->pc = 0x4F28C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F28BCu;
    // 0x4f28c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F28BCu, 0x4F28C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F28C4u;
label_4f28c4:
    // 0x4f28c4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F28C4u;
    SET_GPR_U32(ctx, 31, 0x4F28CCu);
    ctx->pc = 0x4F28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F28C4u;
    // 0x4f28c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F28C4u, 0x4F28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F28CCu;
label_4f28cc:
    // 0x4f28cc: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4F28CCu;
    SET_GPR_U32(ctx, 31, 0x4F28D4u);
    ctx->pc = 0x4F28D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F28CCu;
    // 0x4f28d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4F28CCu, 0x4F28D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F28D4u;
label_4f28d4:
    // 0x4f28d4: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x4f28d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x4f28d8: 0x54710008  bnel        $v1, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F28D8u;
    {
        const bool branch_taken_0x4f28d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x4f28d8) {
            ctx->pc = 0x4F28DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F28D8u;
            // 0x4f28dc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F28FCu;
            goto label_4f28fc;
        }
    }
    ctx->pc = 0x4F28E0u;
    // 0x4f28e0: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4f28e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4f28e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f28e8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F28E8u;
    {
        const bool branch_taken_0x4f28e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f28e8) {
            ctx->pc = 0x4F28ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F28E8u;
            // 0x4f28ec: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F28FCu;
            goto label_4f28fc;
        }
    }
    ctx->pc = 0x4F28F0u;
    // 0x4f28f0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f28f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f28f4: 0xa24203fd  sb          $v0, 0x3FD($s2)
    ctx->pc = 0x4f28f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f28f8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4f28f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4f28fc:
    // 0x4f28fc: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x4f28fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f2900: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f2900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2904: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F2904u;
    SET_GPR_U32(ctx, 31, 0x4F290Cu);
    ctx->pc = 0x4F2908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F2904u;
    // 0x4f2908: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F2904u, 0x4F290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F290Cu;
label_4f290c:
    // 0x4f290c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4f290cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f2910: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f2910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f2914: 0x10e2005f  beq         $a3, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x4F2914u;
    {
        const bool branch_taken_0x4f2914 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F2918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2914u;
        // 0x4f2918: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2914) {
            ctx->pc = 0x4F2A94u;
            goto label_4f2a94;
        }
    }
    ctx->pc = 0x4F291Cu;
    // 0x4f291c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4f291cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f2920: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4f2920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f2924: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f2924u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f2928: 0x46000885  abs.s       $f2, $f1
    ctx->pc = 0x4f2928u;
    ctx->f[2] = FPU_ABS_S(ctx->f[1]);
    // 0x4f292c: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x4f292cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x4f2930: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f2930u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f2934: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f2934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2938: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f2938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f293c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f293cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f2940: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x4f2940u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4f2944: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f2944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2948: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4f2948u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4f294c: 0x45000051  bc1f        . + 4 + (0x51 << 2)
    ctx->pc = 0x4F294Cu;
    {
        const bool branch_taken_0x4f294c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F294Cu;
        // 0x4f2950: 0x832024  and         $a0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f294c) {
            ctx->pc = 0x4F2A94u;
            goto label_4f2a94;
        }
    }
    ctx->pc = 0x4F2954u;
    // 0x4f2954: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f2954u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2958: 0x0  nop
    ctx->pc = 0x4f2958u;
    // NOP
    // 0x4f295c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f295cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2960: 0x0  nop
    ctx->pc = 0x4f2960u;
    // NOP
    // 0x4f2964: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4F2964u;
    {
        const bool branch_taken_0x4f2964 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2964u;
        // 0x4f2968: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2964) {
            ctx->pc = 0x4F298Cu;
            goto label_4f298c;
        }
    }
    ctx->pc = 0x4F296Cu;
    // 0x4f296c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f296cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2970: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F2970u;
    {
        const bool branch_taken_0x4f2970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2970u;
        // 0x4f2974: 0x3c02004e  lui         $v0, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2970) {
            ctx->pc = 0x4F298Cu;
            goto label_4f298c;
        }
    }
    ctx->pc = 0x4F2978u;
    // 0x4f2978: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x4f2978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x4f297c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f297cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2980: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4F2980u;
    {
        const bool branch_taken_0x4f2980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2980u;
        // 0x4f2984: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2980) {
            ctx->pc = 0x4F2A90u;
            goto label_4f2a90;
        }
    }
    ctx->pc = 0x4F2988u;
    // 0x4f2988: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f2988u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4f298c:
    // 0x4f298c: 0x0  nop
    ctx->pc = 0x4f298cu;
    // NOP
    // 0x4f2990: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f2990u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2994: 0x0  nop
    ctx->pc = 0x4f2994u;
    // NOP
    // 0x4f2998: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4F2998u;
    {
        const bool branch_taken_0x4f2998 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2998u;
        // 0x4f299c: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2998) {
            ctx->pc = 0x4F29C4u;
            goto label_4f29c4;
        }
    }
    ctx->pc = 0x4F29A0u;
    // 0x4f29a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f29a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f29a4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f29a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f29a8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F29A8u;
    {
        const bool branch_taken_0x4f29a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f29a8) {
            ctx->pc = 0x4F29ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F29A8u;
            // 0x4f29ac: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F29C8u;
            goto label_4f29c8;
        }
    }
    ctx->pc = 0x4F29B0u;
    // 0x4f29b0: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x4f29b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x4f29b4: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x4f29b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x4f29b8: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f29b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f29bc: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x4F29BCu;
    {
        const bool branch_taken_0x4f29bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F29BCu;
        // 0x4f29c0: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f29bc) {
            ctx->pc = 0x4F2A90u;
            goto label_4f2a90;
        }
    }
    ctx->pc = 0x4F29C4u;
label_4f29c4:
    // 0x4f29c4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4f29c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4f29c8:
    // 0x4f29c8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x4f29c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x4f29cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f29ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f29d0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F29D0u;
    SET_GPR_U32(ctx, 31, 0x4F29D8u);
    ctx->pc = 0x4F29D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F29D0u;
    // 0x4f29d4: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F29D0u, 0x4F29D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F29D8u;
label_4f29d8:
    // 0x4f29d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4f29d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f29dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4f29dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f29e0: 0x10e2002c  beq         $a3, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4F29E0u;
    {
        const bool branch_taken_0x4f29e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F29E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F29E0u;
        // 0x4f29e4: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f29e0) {
            ctx->pc = 0x4F2A94u;
            goto label_4f2a94;
        }
    }
    ctx->pc = 0x4F29E8u;
    // 0x4f29e8: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4f29e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f29ec: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4f29ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f29f0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4f29f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4f29f4: 0x46000885  abs.s       $f2, $f1
    ctx->pc = 0x4f29f4u;
    ctx->f[2] = FPU_ABS_S(ctx->f[1]);
    // 0x4f29f8: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x4f29f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x4f29fc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4f29fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4f2a00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f2a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2a04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4f2a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4f2a08: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f2a08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f2a0c: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x4f2a0cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4f2a10: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4f2a10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2a14: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4f2a14u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4f2a18: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4F2A18u;
    {
        const bool branch_taken_0x4f2a18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2A18u;
        // 0x4f2a1c: 0x832024  and         $a0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2a18) {
            ctx->pc = 0x4F2A94u;
            goto label_4f2a94;
        }
    }
    ctx->pc = 0x4F2A20u;
    // 0x4f2a20: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f2a20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f2a24: 0x0  nop
    ctx->pc = 0x4f2a24u;
    // NOP
    // 0x4f2a28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f2a28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2a2c: 0x0  nop
    ctx->pc = 0x4f2a2cu;
    // NOP
    // 0x4f2a30: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4F2A30u;
    {
        const bool branch_taken_0x4f2a30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2A30u;
        // 0x4f2a34: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2a30) {
            ctx->pc = 0x4F2A58u;
            goto label_4f2a58;
        }
    }
    ctx->pc = 0x4F2A38u;
    // 0x4f2a38: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f2a38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2a3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F2A3Cu;
    {
        const bool branch_taken_0x4f2a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2A3Cu;
        // 0x4f2a40: 0x3c02004e  lui         $v0, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2a3c) {
            ctx->pc = 0x4F2A58u;
            goto label_4f2a58;
        }
    }
    ctx->pc = 0x4F2A44u;
    // 0x4f2a44: 0x344238e3  ori         $v0, $v0, 0x38E3
    ctx->pc = 0x4f2a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14563);
    // 0x4f2a48: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f2a48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2a4c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F2A4Cu;
    {
        const bool branch_taken_0x4f2a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2A4Cu;
        // 0x4f2a50: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2a4c) {
            ctx->pc = 0x4F2A90u;
            goto label_4f2a90;
        }
    }
    ctx->pc = 0x4F2A54u;
    // 0x4f2a54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f2a54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4f2a58:
    // 0x4f2a58: 0x0  nop
    ctx->pc = 0x4f2a58u;
    // NOP
    // 0x4f2a5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f2a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f2a60: 0x0  nop
    ctx->pc = 0x4f2a60u;
    // NOP
    // 0x4f2a64: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4F2A64u;
    {
        const bool branch_taken_0x4f2a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2A64u;
        // 0x4f2a68: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2a64) {
            ctx->pc = 0x4F2A94u;
            goto label_4f2a94;
        }
    }
    ctx->pc = 0x4F2A6Cu;
    // 0x4f2a6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f2a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f2a70: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f2a70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2a74: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F2A74u;
    {
        const bool branch_taken_0x4f2a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F2A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2A74u;
        // 0x4f2a78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2a74) {
            ctx->pc = 0x4F2A98u;
            goto label_4f2a98;
        }
    }
    ctx->pc = 0x4F2A7Cu;
    // 0x4f2a7c: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x4f2a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x4f2a80: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x4f2a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x4f2a84: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4f2a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4f2a88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F2A88u;
    {
        const bool branch_taken_0x4f2a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F2A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2A88u;
        // 0x4f2a8c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f2a88) {
            ctx->pc = 0x4F2A98u;
            goto label_4f2a98;
        }
    }
    ctx->pc = 0x4F2A90u;
label_4f2a90:
    // 0x4f2a90: 0xa24203fd  sb          $v0, 0x3FD($s2)
    ctx->pc = 0x4f2a90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1021), (uint8_t)GPR_U32(ctx, 2));
label_4f2a94:
    // 0x4f2a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4f2a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4f2a98:
    // 0x4f2a98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4f2a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f2a9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4f2a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f2aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f2aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f2aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F2AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F2AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F2AA4u;
        // 0x4f2aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F2AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F2AACu;
    // 0x4f2aac: 0x0  nop
    ctx->pc = 0x4f2aacu;
    // NOP
}
