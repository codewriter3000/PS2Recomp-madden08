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

// Function: sub_001A4020
// Address: 0x1a4020 - 0x1a44e8
void sub_001A4020_0x1a4020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4020_0x1a4020");
#endif

    switch (ctx->pc) {
        case 0x1a406cu: goto label_1a406c;
        case 0x1a4080u: goto label_1a4080;
        case 0x1a4098u: goto label_1a4098;
        case 0x1a40d4u: goto label_1a40d4;
        case 0x1a40e0u: goto label_1a40e0;
        case 0x1a40f8u: goto label_1a40f8;
        case 0x1a410cu: goto label_1a410c;
        case 0x1a4168u: goto label_1a4168;
        case 0x1a4180u: goto label_1a4180;
        case 0x1a4198u: goto label_1a4198;
        case 0x1a41b4u: goto label_1a41b4;
        case 0x1a41e8u: goto label_1a41e8;
        case 0x1a41f8u: goto label_1a41f8;
        case 0x1a4210u: goto label_1a4210;
        case 0x1a4224u: goto label_1a4224;
        case 0x1a4230u: goto label_1a4230;
        case 0x1a4258u: goto label_1a4258;
        case 0x1a4370u: goto label_1a4370;
        case 0x1a4388u: goto label_1a4388;
        case 0x1a43a0u: goto label_1a43a0;
        case 0x1a43e0u: goto label_1a43e0;
        case 0x1a4400u: goto label_1a4400;
        case 0x1a4410u: goto label_1a4410;
        case 0x1a4420u: goto label_1a4420;
        case 0x1a4468u: goto label_1a4468;
        case 0x1a44a8u: goto label_1a44a8;
        case 0x1a44b0u: goto label_1a44b0;
        default: break;
    }

    ctx->pc = 0x1a4020u;

    // 0x1a4020: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1a4020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1a4024: 0xafa70088  sw          $a3, 0x88($sp)
    ctx->pc = 0x1a4024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 7));
    // 0x1a4028: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x1a4028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x1a402c: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x1a402cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x1a4030: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a4030u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a4034: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x1a4034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x1a4038: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x1a4038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x1a403c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x1a403cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a4040: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x1a4040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x1a4044: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x1a4044u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4048: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x1a4048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x1a404c: 0xafa40084  sw          $a0, 0x84($sp)
    ctx->pc = 0x1a404cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 4));
    // 0x1a4050: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x1a4050u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a4054: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x1a4054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x1a4058: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x1a4058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x1a405c: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1a405cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x1a4060: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1a4060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1a4064: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A4064u;
    SET_GPR_U32(ctx, 31, 0x1A406Cu);
    ctx->pc = 0x1A4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4064u;
    // 0x1a4068: 0xa4e00000  sh          $zero, 0x0($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A4064u, 0x1A406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A406Cu;
label_1a406c:
    // 0x1a406c: 0x28880  sll         $s1, $v0, 2
    ctx->pc = 0x1a406cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4070: 0x2605ae90  addiu       $a1, $s0, -0x5170
    ctx->pc = 0x1a4070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a4074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a4074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4078: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A4078u;
    SET_GPR_U32(ctx, 31, 0x1A4080u);
    ctx->pc = 0x1A407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4078u;
    // 0x1a407c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A4078u, 0x1A4080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4080u;
label_1a4080:
    // 0x1a4080: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1a4080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1a4084: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a4084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4088: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a408c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a408cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a4090: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A4090u;
    SET_GPR_U32(ctx, 31, 0x1A4098u);
    ctx->pc = 0x1A4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4090u;
    // 0x1a4094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A4090u, 0x1A4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4098u;
label_1a4098:
    // 0x1a4098: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1a4098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1a409c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1a409cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a40a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1a40a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1a40a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a40a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a40a8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a40a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40ac: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1a40acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1a40b0: 0x24a5a190  addiu       $a1, $a1, -0x5E70
    ctx->pc = 0x1a40b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943120));
    // 0x1a40b4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1a40b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1a40b8: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x1a40b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a40bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a40bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40c0: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1a40c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1a40c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a40c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40c8: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1a40c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1a40cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A40CCu;
    SET_GPR_U32(ctx, 31, 0x1A40D4u);
    ctx->pc = 0x1A40D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A40CCu;
    // 0x1a40d0: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A40CCu, 0x1A40D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A40D4u;
label_1a40d4:
    // 0x1a40d4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a40d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40d8: 0x16800012  bnez        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A40D8u;
    {
        const bool branch_taken_0x1a40d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A40DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A40D8u;
        // 0x1a40dc: 0x3c100012  lui         $s0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a40d8) {
            ctx->pc = 0x1A4124u;
            goto label_1a4124;
        }
    }
    ctx->pc = 0x1A40E0u;
label_1a40e0:
    // 0x1a40e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a40e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40e4: 0x2605a1f8  addiu       $a1, $s0, -0x5E08
    ctx->pc = 0x1a40e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943224));
    // 0x1a40e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a40e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40ec: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1a40ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a40f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A40F0u;
    SET_GPR_U32(ctx, 31, 0x1A40F8u);
    ctx->pc = 0x1A40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A40F0u;
    // 0x1a40f4: 0x27a80074  addiu       $t0, $sp, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A40F0u, 0x1A40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A40F8u;
label_1a40f8:
    // 0x1a40f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a40f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a40fc: 0x16800009  bnez        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A40FCu;
    {
        const bool branch_taken_0x1a40fc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a40fc) {
            ctx->pc = 0x1A4124u;
            goto label_1a4124;
        }
    }
    ctx->pc = 0x1A4104u;
    // 0x1a4104: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1A4104u;
    SET_GPR_U32(ctx, 31, 0x1A410Cu);
    ctx->pc = 0x1A4108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4104u;
    // 0x1a4108: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1A4104u, 0x1A410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A410Cu;
label_1a410c:
    // 0x1a410c: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1a410cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a4110: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a4110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a4114: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1a4114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1a4118: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a4118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a411c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A411Cu;
    {
        const bool branch_taken_0x1a411c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A411Cu;
        // 0x1a4120: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a411c) {
            ctx->pc = 0x1A40E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a40e0;
        }
    }
    ctx->pc = 0x1A4124u;
label_1a4124:
    // 0x1a4124: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A4124u;
    {
        const bool branch_taken_0x1a4124 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4124u;
        // 0x1a4128: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4124) {
            ctx->pc = 0x1A4148u;
            goto label_1a4148;
        }
    }
    ctx->pc = 0x1A412Cu;
    // 0x1a412c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a412cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a4130: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4130u;
    {
        const bool branch_taken_0x1a4130 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4130u;
        // 0x1a4134: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4130) {
            ctx->pc = 0x1A4148u;
            goto label_1a4148;
        }
    }
    ctx->pc = 0x1A4138u;
    // 0x1a4138: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4138u;
    {
        const bool branch_taken_0x1a4138 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4138u;
        // 0x1a413c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4138) {
            ctx->pc = 0x1A4148u;
            goto label_1a4148;
        }
    }
    ctx->pc = 0x1A4140u;
    // 0x1a4140: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4140u;
    {
        const bool branch_taken_0x1a4140 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4140u;
        // 0x1a4144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4140) {
            ctx->pc = 0x1A4150u;
            goto label_1a4150;
        }
    }
    ctx->pc = 0x1A4148u;
label_1a4148:
    // 0x1a4148: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a4148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a414c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a414cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a4150:
    // 0x1a4150: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4150u;
    {
        const bool branch_taken_0x1a4150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4150u;
        // 0x1a4154: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4150) {
            ctx->pc = 0x1A4170u;
            goto label_1a4170;
        }
    }
    ctx->pc = 0x1A4158u;
    // 0x1a4158: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4158u;
    {
        const bool branch_taken_0x1a4158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4158u;
        // 0x1a415c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4158) {
            ctx->pc = 0x1A4180u;
            goto label_1a4180;
        }
    }
    ctx->pc = 0x1A4160u;
    // 0x1a4160: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A4160u;
    SET_GPR_U32(ctx, 31, 0x1A4168u);
    ctx->pc = 0x1A4164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4160u;
    // 0x1a4164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A4160u, 0x1A4168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4168u;
label_1a4168:
    // 0x1a4168: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4168u;
    {
        const bool branch_taken_0x1a4168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4168u;
        // 0x1a416c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4168) {
            ctx->pc = 0x1A4180u;
            goto label_1a4180;
        }
    }
    ctx->pc = 0x1A4170u;
label_1a4170:
    // 0x1a4170: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4170u;
    {
        const bool branch_taken_0x1a4170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4170) {
            ctx->pc = 0x1A4180u;
            goto label_1a4180;
        }
    }
    ctx->pc = 0x1A4178u;
    // 0x1a4178: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A4178u;
    SET_GPR_U32(ctx, 31, 0x1A4180u);
    ctx->pc = 0x1A417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4178u;
    // 0x1a417c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A4178u, 0x1A4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4180u;
label_1a4180:
    // 0x1a4180: 0x168000c9  bnez        $s4, . + 4 + (0xC9 << 2)
    ctx->pc = 0x1A4180u;
    {
        const bool branch_taken_0x1a4180 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4180u;
        // 0x1a4184: 0x178080  sll         $s0, $s7, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4180) {
            ctx->pc = 0x1A44A8u;
            goto label_1a44a8;
        }
    }
    ctx->pc = 0x1A4188u;
    // 0x1a4188: 0x2665ae90  addiu       $a1, $s3, -0x5170
    ctx->pc = 0x1a4188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294946448));
    // 0x1a418c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a418cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4190: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A4190u;
    SET_GPR_U32(ctx, 31, 0x1A4198u);
    ctx->pc = 0x1A4194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4190u;
    // 0x1a4194: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A4190u, 0x1A4198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4198u;
label_1a4198:
    // 0x1a4198: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1a4198u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a419c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a419cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41a0: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x1a41a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x1a41a4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1a41a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a41a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41ac: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A41ACu;
    SET_GPR_U32(ctx, 31, 0x1A41B4u);
    ctx->pc = 0x1A41B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A41ACu;
    // 0x1a41b0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A41ACu, 0x1A41B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A41B4u;
label_1a41b4:
    // 0x1a41b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1a41b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1a41b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a41b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a41bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1a41bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1a41c0: 0x24a5a090  addiu       $a1, $a1, -0x5F70
    ctx->pc = 0x1a41c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942864));
    // 0x1a41c4: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1a41c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1a41c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a41c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41cc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1a41ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1a41d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a41d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41d4: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x1a41d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a41d8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a41d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a41dc: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1a41dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1a41e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A41E0u;
    SET_GPR_U32(ctx, 31, 0x1A41E8u);
    ctx->pc = 0x1A41E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A41E0u;
    // 0x1a41e4: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A41E0u, 0x1A41E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A41E8u;
label_1a41e8:
    // 0x1a41e8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a41e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a41ec: 0x1680004f  bnez        $s4, . + 4 + (0x4F << 2)
    ctx->pc = 0x1A41ECu;
    {
        const bool branch_taken_0x1a41ec = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A41F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A41ECu;
        // 0x1a41f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a41ec) {
            ctx->pc = 0x1A432Cu;
            goto label_1a432c;
        }
    }
    ctx->pc = 0x1A41F4u;
    // 0x1a41f4: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1a41f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
label_1a41f8:
    // 0x1a41f8: 0x2665a0e8  addiu       $a1, $s3, -0x5F18
    ctx->pc = 0x1a41f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942952));
    // 0x1a41fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a41fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4200: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x1a4200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1a4204: 0x27a8007c  addiu       $t0, $sp, 0x7C
    ctx->pc = 0x1a4204u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1a4208: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A4208u;
    SET_GPR_U32(ctx, 31, 0x1A4210u);
    ctx->pc = 0x1A420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4208u;
    // 0x1a420c: 0x27a90080  addiu       $t1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A4208u, 0x1A4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4210u;
label_1a4210:
    // 0x1a4210: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1a4210u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4214: 0x16800045  bnez        $s4, . + 4 + (0x45 << 2)
    ctx->pc = 0x1A4214u;
    {
        const bool branch_taken_0x1a4214 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4214) {
            ctx->pc = 0x1A432Cu;
            goto label_1a432c;
        }
    }
    ctx->pc = 0x1A421Cu;
    // 0x1a421c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1A421Cu;
    SET_GPR_U32(ctx, 31, 0x1A4224u);
    ctx->pc = 0x1A4220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A421Cu;
    // 0x1a4220: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1A421Cu, 0x1A4224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4224u;
label_1a4224:
    // 0x1a4224: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x1a4224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a4228: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1A4228u;
    SET_GPR_U32(ctx, 31, 0x1A4230u);
    ctx->pc = 0x1A422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4228u;
    // 0x1a422c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1A4228u, 0x1A4230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4230u;
label_1a4230:
    // 0x1a4230: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1a4230u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4234: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1a4234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a4238: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1a4238u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a423c: 0x297102a  slt         $v0, $s4, $s7
    ctx->pc = 0x1a423cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a4240: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A4240u;
    {
        const bool branch_taken_0x1a4240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4240u;
        // 0x1a4244: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4240) {
            ctx->pc = 0x1A4284u;
            goto label_1a4284;
        }
    }
    ctx->pc = 0x1A4248u;
    // 0x1a4248: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1a4248u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a424c: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x1a424cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a4250: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x1a4250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a4254: 0x0  nop
    ctx->pc = 0x1a4254u;
    // NOP
label_1a4258:
    // 0x1a4258: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a4258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a425c: 0x15030003  bne         $t0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A425Cu;
    {
        const bool branch_taken_0x1a425c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A425Cu;
        // 0x1a4260: 0xe31026  xor         $v0, $a3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a425c) {
            ctx->pc = 0x1A426Cu;
            goto label_1a426c;
        }
    }
    ctx->pc = 0x1A4264u;
    // 0x1a4264: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A4264u;
    {
        const bool branch_taken_0x1a4264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4264u;
        // 0x1a4268: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4264) {
            ctx->pc = 0x1A4270u;
            goto label_1a4270;
        }
    }
    ctx->pc = 0x1A426Cu;
label_1a426c:
    // 0x1a426c: 0xc2480a  movz        $t1, $a2, $v0
    ctx->pc = 0x1a426cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 6));
label_1a4270:
    // 0x1a4270: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1a4270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1a4274: 0xd7102a  slt         $v0, $a2, $s7
    ctx->pc = 0x1a4274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a4278: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A4278u;
    {
        const bool branch_taken_0x1a4278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4278u;
        // 0x1a427c: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4278) {
            ctx->pc = 0x1A4258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4258;
        }
    }
    ctx->pc = 0x1A4280u;
    // 0x1a4280: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x1a4280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_1a4284:
    // 0x1a4284: 0x4800013  bltz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A4284u;
    {
        const bool branch_taken_0x1a4284 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x1a4284) {
            ctx->pc = 0x1A42D4u;
            goto label_1a42d4;
        }
    }
    ctx->pc = 0x1A428Cu;
    // 0x1a428c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A428Cu;
    {
        const bool branch_taken_0x1a428c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A428Cu;
        // 0x1a4290: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a428c) {
            ctx->pc = 0x1A42A0u;
            goto label_1a42a0;
        }
    }
    ctx->pc = 0x1A4294u;
    // 0x1a4294: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a4294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a4298: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A4298u;
    {
        const bool branch_taken_0x1a4298 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a4298) {
            ctx->pc = 0x1A42D4u;
            goto label_1a42d4;
        }
    }
    ctx->pc = 0x1A42A0u;
label_1a42a0:
    // 0x1a42a0: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x1a42a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a42a4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a42a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a42a8: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x1a42a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1a42ac: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1a42acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1a42b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a42b4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a42b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a42b8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a42b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a42bc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a42c0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a42c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a42c4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1a42c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a42c8: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x1a42c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a42cc: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x1a42ccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x1a42d0: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x1a42d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
label_1a42d4:
    // 0x1a42d4: 0x5200013  bltz        $t1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A42D4u;
    {
        const bool branch_taken_0x1a42d4 = (GPR_S32(ctx, 9) < 0);
        if (branch_taken_0x1a42d4) {
            ctx->pc = 0x1A4324u;
            goto label_1a4324;
        }
    }
    ctx->pc = 0x1A42DCu;
    // 0x1a42dc: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A42DCu;
    {
        const bool branch_taken_0x1a42dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A42DCu;
        // 0x1a42e0: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a42dc) {
            ctx->pc = 0x1A42F0u;
            goto label_1a42f0;
        }
    }
    ctx->pc = 0x1A42E4u;
    // 0x1a42e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a42e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a42e8: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A42E8u;
    {
        const bool branch_taken_0x1a42e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a42e8) {
            ctx->pc = 0x1A4324u;
            goto label_1a4324;
        }
    }
    ctx->pc = 0x1A42F0u;
label_1a42f0:
    // 0x1a42f0: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x1a42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a42f4: 0x92080  sll         $a0, $t1, 2
    ctx->pc = 0x1a42f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x1a42f8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1a42f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1a42fc: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1a42fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1a4300: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a4300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4304: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1a4304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4308: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a4308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a430c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a430cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a4310: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a4310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a4314: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1a4314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a4318: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x1a4318u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a431c: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x1a431cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x1a4320: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x1a4320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
label_1a4324:
    // 0x1a4324: 0x1280ffb4  beqz        $s4, . + 4 + (-0x4C << 2)
    ctx->pc = 0x1A4324u;
    {
        const bool branch_taken_0x1a4324 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4324u;
        // 0x1a4328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4324) {
            ctx->pc = 0x1A41F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a41f8;
        }
    }
    ctx->pc = 0x1A432Cu;
label_1a432c:
    // 0x1a432c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A432Cu;
    {
        const bool branch_taken_0x1a432c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A432Cu;
        // 0x1a4330: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a432c) {
            ctx->pc = 0x1A4350u;
            goto label_1a4350;
        }
    }
    ctx->pc = 0x1A4334u;
    // 0x1a4334: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a4334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a4338: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4338u;
    {
        const bool branch_taken_0x1a4338 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4338u;
        // 0x1a433c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4338) {
            ctx->pc = 0x1A4350u;
            goto label_1a4350;
        }
    }
    ctx->pc = 0x1A4340u;
    // 0x1a4340: 0x12820003  beq         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4340u;
    {
        const bool branch_taken_0x1a4340 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4340u;
        // 0x1a4344: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4340) {
            ctx->pc = 0x1A4350u;
            goto label_1a4350;
        }
    }
    ctx->pc = 0x1A4348u;
    // 0x1a4348: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4348u;
    {
        const bool branch_taken_0x1a4348 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4348u;
        // 0x1a434c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4348) {
            ctx->pc = 0x1A4358u;
            goto label_1a4358;
        }
    }
    ctx->pc = 0x1A4350u;
label_1a4350:
    // 0x1a4350: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a4350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4354: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a4358:
    // 0x1a4358: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4358u;
    {
        const bool branch_taken_0x1a4358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4358u;
        // 0x1a435c: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4358) {
            ctx->pc = 0x1A4378u;
            goto label_1a4378;
        }
    }
    ctx->pc = 0x1A4360u;
    // 0x1a4360: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A4360u;
    {
        const bool branch_taken_0x1a4360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4360u;
        // 0x1a4364: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4360) {
            ctx->pc = 0x1A4388u;
            goto label_1a4388;
        }
    }
    ctx->pc = 0x1A4368u;
    // 0x1a4368: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A4368u;
    SET_GPR_U32(ctx, 31, 0x1A4370u);
    ctx->pc = 0x1A436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4368u;
    // 0x1a436c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A4368u, 0x1A4370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4370u;
label_1a4370:
    // 0x1a4370: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4370u;
    {
        const bool branch_taken_0x1a4370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4370u;
        // 0x1a4374: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4370) {
            ctx->pc = 0x1A4388u;
            goto label_1a4388;
        }
    }
    ctx->pc = 0x1A4378u;
label_1a4378:
    // 0x1a4378: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4378u;
    {
        const bool branch_taken_0x1a4378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a4378) {
            ctx->pc = 0x1A4388u;
            goto label_1a4388;
        }
    }
    ctx->pc = 0x1A4380u;
    // 0x1a4380: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A4380u;
    SET_GPR_U32(ctx, 31, 0x1A4388u);
    ctx->pc = 0x1A4384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4380u;
    // 0x1a4384: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A4380u, 0x1A4388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4388u;
label_1a4388:
    // 0x1a4388: 0x16800045  bnez        $s4, . + 4 + (0x45 << 2)
    ctx->pc = 0x1A4388u;
    {
        const bool branch_taken_0x1a4388 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4388u;
        // 0x1a438c: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4388) {
            ctx->pc = 0x1A44A0u;
            goto label_1a44a0;
        }
    }
    ctx->pc = 0x1A4390u;
    // 0x1a4390: 0x297102a  slt         $v0, $s4, $s7
    ctx->pc = 0x1a4390u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a4394: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1A4394u;
    {
        const bool branch_taken_0x1a4394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4394u;
        // 0x1a4398: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4394) {
            ctx->pc = 0x1A4458u;
            goto label_1a4458;
        }
    }
    ctx->pc = 0x1A439Cu;
    // 0x1a439c: 0x24d10001  addiu       $s1, $a2, 0x1
    ctx->pc = 0x1a439cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1a43a0:
    // 0x1a43a0: 0x237102a  slt         $v0, $s1, $s7
    ctx->pc = 0x1a43a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a43a4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A43A4u;
    {
        const bool branch_taken_0x1a43a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A43A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A43A4u;
        // 0x1a43a8: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a43a4) {
            ctx->pc = 0x1A4448u;
            goto label_1a4448;
        }
    }
    ctx->pc = 0x1A43ACu;
    // 0x1a43ac: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1a43acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a43b0: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x1a43b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x1a43b4: 0x7e8021  addu        $s0, $v1, $fp
    ctx->pc = 0x1a43b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a43b8: 0x2f58823  subu        $s1, $s7, $s5
    ctx->pc = 0x1a43b8u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1a43bc: 0x400013  mtlo        $v0
    ctx->pc = 0x1a43bcu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a43c0: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a43c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a43c4: 0x70c2b000  madd        $s6, $a2, $v0
    ctx->pc = 0x1a43c4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x1a43c8: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1a43c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a43cc: 0x400013  mtlo        $v0
    ctx->pc = 0x1a43ccu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a43d0: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a43d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a43d4: 0x72a29000  madd        $s2, $s5, $v0
    ctx->pc = 0x1a43d4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1a43d8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1a43d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a43dc: 0x5e9821  addu        $s3, $v0, $fp
    ctx->pc = 0x1a43dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_1a43e0:
    // 0x1a43e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a43e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a43e4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a43e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a43e8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1a43e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a43ec: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A43ECu;
    {
        const bool branch_taken_0x1a43ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A43ECu;
        // 0x1a43f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a43ec) {
            ctx->pc = 0x1A4438u;
            goto label_1a4438;
        }
    }
    ctx->pc = 0x1A43F4u;
    // 0x1a43f4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1a43f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a43f8: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A43F8u;
    SET_GPR_U32(ctx, 31, 0x1A4400u);
    ctx->pc = 0x1A43FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A43F8u;
    // 0x1a43fc: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A43F8u, 0x1A4400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4400u;
label_1a4400:
    // 0x1a4400: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1a4400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4404: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a4404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4408: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4408u;
    SET_GPR_U32(ctx, 31, 0x1A4410u);
    ctx->pc = 0x1A440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4408u;
    // 0x1a440c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4408u, 0x1A4410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4410u;
label_1a4410:
    // 0x1a4410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a4410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4414: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a4414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4418: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A4418u;
    SET_GPR_U32(ctx, 31, 0x1A4420u);
    ctx->pc = 0x1A441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4418u;
    // 0x1a441c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A4418u, 0x1A4420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4420u;
label_1a4420:
    // 0x1a4420: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1a4420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a4424: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x1a4424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x1a4428: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a4428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a442c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1a442cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1a4430: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1a4430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1a4434: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1a4434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_1a4438:
    // 0x1a4438: 0x26520060  addiu       $s2, $s2, 0x60
    ctx->pc = 0x1a4438u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x1a443c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1a443cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1a4440: 0x1620ffe7  bnez        $s1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A4440u;
    {
        const bool branch_taken_0x1a4440 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4440u;
        // 0x1a4444: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4440) {
            ctx->pc = 0x1A43E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a43e0;
        }
    }
    ctx->pc = 0x1A4448u;
label_1a4448:
    // 0x1a4448: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1a4448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a444c: 0xd7102a  slt         $v0, $a2, $s7
    ctx->pc = 0x1a444cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a4450: 0x5440ffd3  bnel        $v0, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1A4450u;
    {
        const bool branch_taken_0x1a4450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a4450) {
            ctx->pc = 0x1A4454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A4450u;
            // 0x1a4454: 0x24d10001  addiu       $s1, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A43A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a43a0;
        }
    }
    ctx->pc = 0x1A4458u;
label_1a4458:
    // 0x1a4458: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x1A4458u;
    {
        const bool branch_taken_0x1a4458 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4458u;
        // 0x1a445c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4458) {
            ctx->pc = 0x1A4490u;
            goto label_1a4490;
        }
    }
    ctx->pc = 0x1A4460u;
    // 0x1a4460: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x1a4460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4464: 0x0  nop
    ctx->pc = 0x1a4464u;
    // NOP
label_1a4468:
    // 0x1a4468: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a4468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a446c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1a446cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a4470: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4470u;
    {
        const bool branch_taken_0x1a4470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A4474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4470u;
        // 0x1a4474: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4470) {
            ctx->pc = 0x1A4488u;
            goto label_1a4488;
        }
    }
    ctx->pc = 0x1A4478u;
    // 0x1a4478: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1a4478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a447c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a447cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a4480: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a4480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a4484: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1a4484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
label_1a4488:
    // 0x1a4488: 0x14c0fff7  bnez        $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A4488u;
    {
        const bool branch_taken_0x1a4488 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4488u;
        // 0x1a448c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4488) {
            ctx->pc = 0x1A4468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4468;
        }
    }
    ctx->pc = 0x1A4490u;
label_1a4490:
    // 0x1a4490: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4490u;
    {
        const bool branch_taken_0x1a4490 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4490u;
        // 0x1a4494: 0x8fa30094  lw          $v1, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4490) {
            ctx->pc = 0x1A44A0u;
            goto label_1a44a0;
        }
    }
    ctx->pc = 0x1A4498u;
    // 0x1a4498: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x1a4498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a449c: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x1a449cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_1a44a0:
    // 0x1a44a0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A44A0u;
    SET_GPR_U32(ctx, 31, 0x1A44A8u);
    ctx->pc = 0x1A44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A44A0u;
    // 0x1a44a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A44A0u, 0x1A44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A44A8u;
label_1a44a8:
    // 0x1a44a8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A44A8u;
    SET_GPR_U32(ctx, 31, 0x1A44B0u);
    ctx->pc = 0x1A44ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A44A8u;
    // 0x1a44ac: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A44A8u, 0x1A44B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A44B0u;
label_1a44b0:
    // 0x1a44b0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1a44b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a44b4: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x1a44b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a44b8: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x1a44b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a44bc: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x1a44bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a44c0: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x1a44c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a44c4: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x1a44c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a44c8: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x1a44c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a44cc: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x1a44ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a44d0: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x1a44d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a44d4: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1a44d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a44d8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1a44d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a44dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A44DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A44DCu;
        // 0x1a44e0: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A44DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A44E4u;
    // 0x1a44e4: 0x0  nop
    ctx->pc = 0x1a44e4u;
    // NOP
}
