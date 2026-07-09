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

// Function: sub_002C8078
// Address: 0x2c8078 - 0x2c81c0
void sub_002C8078_0x2c8078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C8078_0x2c8078");
#endif

    switch (ctx->pc) {
        case 0x2c8078u: goto label_2c8078;
        case 0x2c807cu: goto label_2c807c;
        case 0x2c8080u: goto label_2c8080;
        case 0x2c8084u: goto label_2c8084;
        case 0x2c8088u: goto label_2c8088;
        case 0x2c808cu: goto label_2c808c;
        case 0x2c8090u: goto label_2c8090;
        case 0x2c8094u: goto label_2c8094;
        case 0x2c8098u: goto label_2c8098;
        case 0x2c809cu: goto label_2c809c;
        case 0x2c80a0u: goto label_2c80a0;
        case 0x2c80a4u: goto label_2c80a4;
        case 0x2c80a8u: goto label_2c80a8;
        case 0x2c80acu: goto label_2c80ac;
        case 0x2c80b0u: goto label_2c80b0;
        case 0x2c80b4u: goto label_2c80b4;
        case 0x2c80b8u: goto label_2c80b8;
        case 0x2c80bcu: goto label_2c80bc;
        case 0x2c80c0u: goto label_2c80c0;
        case 0x2c80c4u: goto label_2c80c4;
        case 0x2c80c8u: goto label_2c80c8;
        case 0x2c80ccu: goto label_2c80cc;
        case 0x2c80d0u: goto label_2c80d0;
        case 0x2c80d4u: goto label_2c80d4;
        case 0x2c80d8u: goto label_2c80d8;
        case 0x2c80dcu: goto label_2c80dc;
        case 0x2c80e0u: goto label_2c80e0;
        case 0x2c80e4u: goto label_2c80e4;
        case 0x2c80e8u: goto label_2c80e8;
        case 0x2c80ecu: goto label_2c80ec;
        case 0x2c80f0u: goto label_2c80f0;
        case 0x2c80f4u: goto label_2c80f4;
        case 0x2c80f8u: goto label_2c80f8;
        case 0x2c80fcu: goto label_2c80fc;
        case 0x2c8100u: goto label_2c8100;
        case 0x2c8104u: goto label_2c8104;
        case 0x2c8108u: goto label_2c8108;
        case 0x2c810cu: goto label_2c810c;
        case 0x2c8110u: goto label_2c8110;
        case 0x2c8114u: goto label_2c8114;
        case 0x2c8118u: goto label_2c8118;
        case 0x2c811cu: goto label_2c811c;
        case 0x2c8120u: goto label_2c8120;
        case 0x2c8124u: goto label_2c8124;
        case 0x2c8128u: goto label_2c8128;
        case 0x2c812cu: goto label_2c812c;
        case 0x2c8130u: goto label_2c8130;
        case 0x2c8134u: goto label_2c8134;
        case 0x2c8138u: goto label_2c8138;
        case 0x2c813cu: goto label_2c813c;
        case 0x2c8140u: goto label_2c8140;
        case 0x2c8144u: goto label_2c8144;
        case 0x2c8148u: goto label_2c8148;
        case 0x2c814cu: goto label_2c814c;
        case 0x2c8150u: goto label_2c8150;
        case 0x2c8154u: goto label_2c8154;
        case 0x2c8158u: goto label_2c8158;
        case 0x2c815cu: goto label_2c815c;
        case 0x2c8160u: goto label_2c8160;
        case 0x2c8164u: goto label_2c8164;
        case 0x2c8168u: goto label_2c8168;
        case 0x2c816cu: goto label_2c816c;
        case 0x2c8170u: goto label_2c8170;
        case 0x2c8174u: goto label_2c8174;
        case 0x2c8178u: goto label_2c8178;
        case 0x2c817cu: goto label_2c817c;
        case 0x2c8180u: goto label_2c8180;
        case 0x2c8184u: goto label_2c8184;
        case 0x2c8188u: goto label_2c8188;
        case 0x2c818cu: goto label_2c818c;
        case 0x2c8190u: goto label_2c8190;
        case 0x2c8194u: goto label_2c8194;
        case 0x2c8198u: goto label_2c8198;
        case 0x2c819cu: goto label_2c819c;
        case 0x2c81a0u: goto label_2c81a0;
        case 0x2c81a4u: goto label_2c81a4;
        case 0x2c81a8u: goto label_2c81a8;
        case 0x2c81acu: goto label_2c81ac;
        case 0x2c81b0u: goto label_2c81b0;
        case 0x2c81b4u: goto label_2c81b4;
        case 0x2c81b8u: goto label_2c81b8;
        case 0x2c81bcu: goto label_2c81bc;
        default: break;
    }

    ctx->pc = 0x2c8078u;

label_2c8078:
    // 0x2c8078: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2c8078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_2c807c:
    // 0x2c807c: 0xaf800714  sw          $zero, 0x714($gp)
    ctx->pc = 0x2c807cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 1812), GPR_U32(ctx, 0));
label_2c8080:
    // 0x2c8080: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2c8080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_2c8084:
    // 0x2c8084: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2c8084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2c8088:
    // 0x2c8088: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2c8088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_2c808c:
    // 0x2c808c: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x2c808cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
label_2c8090:
    // 0x2c8090: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2c8090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_2c8094:
    // 0x2c8094: 0x3c110071  lui         $s1, 0x71
    ctx->pc = 0x2c8094u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)113 << 16));
label_2c8098:
    // 0x2c8098: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2c8098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_2c809c:
    // 0x2c809c: 0x3c120002  lui         $s2, 0x2
    ctx->pc = 0x2c809cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
label_2c80a0:
    // 0x2c80a0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2c80a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_2c80a4:
    // 0x2c80a4: 0x36521984  ori         $s2, $s2, 0x1984
    ctx->pc = 0x2c80a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6532);
label_2c80a8:
    // 0x2c80a8: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2c80a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_2c80ac:
    // 0x2c80ac: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x2c80acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
label_2c80b0:
    // 0x2c80b0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2c80b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_2c80b4:
    // 0x2c80b4: 0xc1c2510  jal         func_709440
label_2c80b8:
    if (ctx->pc == 0x2C80B8u) {
        ctx->pc = 0x2C80B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80B4u;
        // 0x2c80b8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C80BCu;
        goto label_2c80bc;
    }
    ctx->pc = 0x2C80B4u;
    SET_GPR_U32(ctx, 31, 0x2C80BCu);
    ctx->pc = 0x2C80B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C80B4u;
    // 0x2c80b8: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x2C80B4u, 0x2C80BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C80BCu;
label_2c80bc:
    // 0x2c80bc: 0x26130ff8  addiu       $s3, $s0, 0xFF8
    ctx->pc = 0x2c80bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4088));
label_2c80c0:
    // 0x2c80c0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x2c80c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_2c80c4:
    // 0x2c80c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c80c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c80c8:
    // 0x2c80c8: 0xa3a2000c  sb          $v0, 0xC($sp)
    ctx->pc = 0x2c80c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 2));
label_2c80cc:
    // 0x2c80cc: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x2c80ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c80d0:
    // 0x2c80d0: 0xc1c1fcc  jal         func_707F30
label_2c80d4:
    if (ctx->pc == 0x2C80D4u) {
        ctx->pc = 0x2C80D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80D0u;
        // 0x2c80d4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C80D8u;
        goto label_2c80d8;
    }
    ctx->pc = 0x2C80D0u;
    SET_GPR_U32(ctx, 31, 0x2C80D8u);
    ctx->pc = 0x2C80D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C80D0u;
    // 0x2c80d4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x2C80D0u, 0x2C80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C80D8u;
label_2c80d8:
    // 0x2c80d8: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x2c80d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_2c80dc:
    // 0x2c80dc: 0x24040348  addiu       $a0, $zero, 0x348
    ctx->pc = 0x2c80dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 840));
label_2c80e0:
    // 0x2c80e0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2c80e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_2c80e4:
    // 0x2c80e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c80e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c80e8:
    // 0x2c80e8: 0x38630013  xori        $v1, $v1, 0x13
    ctx->pc = 0x2c80e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)19);
label_2c80ec:
    // 0x2c80ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c80ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c80f0:
    // 0x2c80f0: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x2c80f0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_2c80f4:
    // 0x2c80f4: 0xc1f1cc4  jal         func_7C7310
label_2c80f8:
    if (ctx->pc == 0x2C80F8u) {
        ctx->pc = 0x2C80F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80F4u;
        // 0x2c80f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C80FCu;
        goto label_2c80fc;
    }
    ctx->pc = 0x2C80F4u;
    SET_GPR_U32(ctx, 31, 0x2C80FCu);
    ctx->pc = 0x2C80F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C80F4u;
    // 0x2c80f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C80F4u, 0x2C80FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C80FCu;
label_2c80fc:
    // 0x2c80fc: 0xc1ba5a0  jal         func_6E9680
label_2c8100:
    if (ctx->pc == 0x2C8100u) {
        ctx->pc = 0x2C8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C80FCu;
        // 0x2c8100: 0xaf820710  sw          $v0, 0x710($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1808), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8104u;
        goto label_2c8104;
    }
    ctx->pc = 0x2C80FCu;
    SET_GPR_U32(ctx, 31, 0x2C8104u);
    ctx->pc = 0x2C8100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C80FCu;
    // 0x2c8100: 0xaf820710  sw          $v0, 0x710($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1808), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x2C80FCu, 0x2C8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8104u;
label_2c8104:
    // 0x2c8104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c8104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c8108:
    // 0x2c8108: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2c8108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c810c:
    // 0x2c810c: 0x262697c8  addiu       $a2, $s1, -0x6838
    ctx->pc = 0x2c810cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940616));
label_2c8110:
    // 0x2c8110: 0xc1fd1fc  jal         func_7F47F0
label_2c8114:
    if (ctx->pc == 0x2C8114u) {
        ctx->pc = 0x2C8114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8110u;
        // 0x2c8114: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8118u;
        goto label_2c8118;
    }
    ctx->pc = 0x2C8110u;
    SET_GPR_U32(ctx, 31, 0x2C8118u);
    ctx->pc = 0x2C8114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8110u;
    // 0x2c8114: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x2C8110u, 0x2C8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8118u;
label_2c8118:
    // 0x2c8118: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2c8118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2c811c:
    // 0x2c811c: 0x8e020ff8  lw          $v0, 0xFF8($s0)
    ctx->pc = 0x2c811cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4088)));
label_2c8120:
    // 0x2c8120: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c8120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c8124:
    // 0x2c8124: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c8124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c8128:
    // 0x2c8128: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2c8128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2c812c:
    // 0x2c812c: 0x40f809  jalr        $v0
label_2c8130:
    if (ctx->pc == 0x2C8130u) {
        ctx->pc = 0x2C8130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C812Cu;
        // 0x2c8130: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8134u;
        goto label_2c8134;
    }
    ctx->pc = 0x2C812Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8134u);
        ctx->pc = 0x2C8130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C812Cu;
        // 0x2c8130: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C812Cu, 0x2C8134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8134u;
label_2c8134:
    // 0x2c8134: 0x8f830714  lw          $v1, 0x714($gp)
    ctx->pc = 0x2c8134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1812)));
label_2c8138:
    // 0x2c8138: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
label_2c813c:
    if (ctx->pc == 0x2C813Cu) {
        ctx->pc = 0x2C813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8138u;
        // 0x2c813c: 0x26830ff8  addiu       $v1, $s4, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8140u;
        goto label_2c8140;
    }
    ctx->pc = 0x2C8138u;
    {
        const bool branch_taken_0x2c8138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8138u;
        // 0x2c813c: 0x26830ff8  addiu       $v1, $s4, 0xFF8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8138) {
            ctx->pc = 0x2C8178u;
            goto label_2c8178;
        }
    }
    ctx->pc = 0x2C8140u;
label_2c8140:
    // 0x2c8140: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2c8140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2c8144:
    // 0x2c8144: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2c8144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c8148:
    // 0x2c8148: 0x8f850710  lw          $a1, 0x710($gp)
    ctx->pc = 0x2c8148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1808)));
label_2c814c:
    // 0x2c814c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c814cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c8150:
    // 0x2c8150: 0x40f809  jalr        $v0
label_2c8154:
    if (ctx->pc == 0x2C8154u) {
        ctx->pc = 0x2C8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8150u;
        // 0x2c8154: 0x27a70098  addiu       $a3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8158u;
        goto label_2c8158;
    }
    ctx->pc = 0x2C8150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8158u);
        ctx->pc = 0x2C8154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8150u;
        // 0x2c8154: 0x27a70098  addiu       $a3, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8150u, 0x2C8158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8158u;
label_2c8158:
    // 0x2c8158: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2c815c:
    if (ctx->pc == 0x2C815Cu) {
        ctx->pc = 0x2C815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8158u;
        // 0x2c815c: 0xaf820714  sw          $v0, 0x714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8160u;
        goto label_2c8160;
    }
    ctx->pc = 0x2C8158u;
    {
        const bool branch_taken_0x2c8158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8158u;
        // 0x2c815c: 0xaf820714  sw          $v0, 0x714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8158) {
            ctx->pc = 0x2C8174u;
            goto label_2c8174;
        }
    }
    ctx->pc = 0x2C8160u;
label_2c8160:
    // 0x2c8160: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2c8160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2c8164:
    // 0x2c8164: 0x40f809  jalr        $v0
label_2c8168:
    if (ctx->pc == 0x2C8168u) {
        ctx->pc = 0x2C8168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8164u;
        // 0x2c8168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C816Cu;
        goto label_2c816c;
    }
    ctx->pc = 0x2C8164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C816Cu);
        ctx->pc = 0x2C8168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8164u;
        // 0x2c8168: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8164u, 0x2C816Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C816Cu;
label_2c816c:
    // 0x2c816c: 0x10000005  b           . + 4 + (0x5 << 2)
label_2c8170:
    if (ctx->pc == 0x2C8170u) {
        ctx->pc = 0x2C8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C816Cu;
        // 0x2c8170: 0xaf820714  sw          $v0, 0x714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8174u;
        goto label_2c8174;
    }
    ctx->pc = 0x2C816Cu;
    {
        const bool branch_taken_0x2c816c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C816Cu;
        // 0x2c8170: 0xaf820714  sw          $v0, 0x714($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c816c) {
            ctx->pc = 0x2C8184u;
            goto label_2c8184;
        }
    }
    ctx->pc = 0x2C8174u;
label_2c8174:
    // 0x2c8174: 0x26830ff8  addiu       $v1, $s4, 0xFF8
    ctx->pc = 0x2c8174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4088));
label_2c8178:
    // 0x2c8178: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2c8178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2c817c:
    // 0x2c817c: 0x40f809  jalr        $v0
label_2c8180:
    if (ctx->pc == 0x2C8180u) {
        ctx->pc = 0x2C8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C817Cu;
        // 0x2c8180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8184u;
        goto label_2c8184;
    }
    ctx->pc = 0x2C817Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C8184u);
        ctx->pc = 0x2C8180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C817Cu;
        // 0x2c8180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C817Cu, 0x2C8184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C8184u;
label_2c8184:
    // 0x2c8184: 0xc1ba5a0  jal         func_6E9680
label_2c8188:
    if (ctx->pc == 0x2C8188u) {
        ctx->pc = 0x2C818Cu;
        goto label_2c818c;
    }
    ctx->pc = 0x2C8184u;
    SET_GPR_U32(ctx, 31, 0x2C818Cu);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x2C8184u, 0x2C818Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C818Cu;
label_2c818c:
    // 0x2c818c: 0x26a597c8  addiu       $a1, $s5, -0x6838
    ctx->pc = 0x2c818cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294940616));
label_2c8190:
    // 0x2c8190: 0xc1fd222  jal         func_7F4888
label_2c8194:
    if (ctx->pc == 0x2C8194u) {
        ctx->pc = 0x2C8194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8190u;
        // 0x2c8194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C8198u;
        goto label_2c8198;
    }
    ctx->pc = 0x2C8190u;
    SET_GPR_U32(ctx, 31, 0x2C8198u);
    ctx->pc = 0x2C8194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C8190u;
    // 0x2c8194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x2C8190u, 0x2C8198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C8198u;
label_2c8198:
    // 0x2c8198: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2c8198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2c819c:
    // 0x2c819c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2c819cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2c81a0:
    // 0x2c81a0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2c81a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2c81a4:
    // 0x2c81a4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2c81a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2c81a8:
    // 0x2c81a8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2c81a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2c81ac:
    // 0x2c81ac: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2c81acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2c81b0:
    // 0x2c81b0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2c81b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_2c81b4:
    // 0x2c81b4: 0x3e00008  jr          $ra
label_2c81b8:
    if (ctx->pc == 0x2C81B8u) {
        ctx->pc = 0x2C81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81B4u;
        // 0x2c81b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C81BCu;
        goto label_2c81bc;
    }
    ctx->pc = 0x2C81B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C81B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C81B4u;
        // 0x2c81b8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C81B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C81BCu;
label_2c81bc:
    // 0x2c81bc: 0x0  nop
    ctx->pc = 0x2c81bcu;
    // NOP
}
