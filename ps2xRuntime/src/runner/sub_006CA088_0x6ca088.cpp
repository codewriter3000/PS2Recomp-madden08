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

// Function: sub_006CA088
// Address: 0x6ca088 - 0x6ca350
void sub_006CA088_0x6ca088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CA088_0x6ca088");
#endif

    switch (ctx->pc) {
        case 0x6ca0c4u: goto label_6ca0c4;
        case 0x6ca0d4u: goto label_6ca0d4;
        case 0x6ca124u: goto label_6ca124;
        case 0x6ca150u: goto label_6ca150;
        case 0x6ca17cu: goto label_6ca17c;
        case 0x6ca19cu: goto label_6ca19c;
        case 0x6ca1acu: goto label_6ca1ac;
        case 0x6ca1c8u: goto label_6ca1c8;
        case 0x6ca1e8u: goto label_6ca1e8;
        case 0x6ca20cu: goto label_6ca20c;
        case 0x6ca214u: goto label_6ca214;
        case 0x6ca228u: goto label_6ca228;
        case 0x6ca27cu: goto label_6ca27c;
        case 0x6ca290u: goto label_6ca290;
        case 0x6ca2a8u: goto label_6ca2a8;
        case 0x6ca2c0u: goto label_6ca2c0;
        case 0x6ca2d4u: goto label_6ca2d4;
        case 0x6ca2e4u: goto label_6ca2e4;
        case 0x6ca304u: goto label_6ca304;
        case 0x6ca324u: goto label_6ca324;
        default: break;
    }

    ctx->pc = 0x6ca088u;

    // 0x6ca088: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x6ca088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x6ca08c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x6ca08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x6ca090: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x6ca090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x6ca094: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6ca094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca098: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6ca098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca09c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x6ca09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x6ca0a0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x6ca0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x6ca0a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca0a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca0a8: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x6ca0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x6ca0ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6ca0acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ca0b0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x6ca0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x6ca0b4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6ca0b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca0b8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x6ca0b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x6ca0bc: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6CA0BCu;
    SET_GPR_U32(ctx, 31, 0x6CA0C4u);
    ctx->pc = 0x6CA0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA0BCu;
    // 0x6ca0c0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6CA0BCu, 0x6CA0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA0C4u;
label_6ca0c4:
    // 0x6ca0c4: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6ca0c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6ca0c8: 0x2610cb28  addiu       $s0, $s0, -0x34D8
    ctx->pc = 0x6ca0c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953768));
    // 0x6ca0cc: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6CA0CCu;
    SET_GPR_U32(ctx, 31, 0x6CA0D4u);
    ctx->pc = 0x6CA0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA0CCu;
    // 0x6ca0d0: 0xa6120004  sh          $s2, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6CA0CCu, 0x6CA0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA0D4u;
label_6ca0d4:
    // 0x6ca0d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6ca0d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca0d8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6ca0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ca0dc: 0x27a20094  addiu       $v0, $sp, 0x94
    ctx->pc = 0x6ca0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x6ca0e0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ca0e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ca0e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca0e8: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x6ca0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x6ca0ec: 0x24a57970  addiu       $a1, $a1, 0x7970
    ctx->pc = 0x6ca0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31088));
    // 0x6ca0f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6ca0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6ca0f4: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x6ca0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x6ca0f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca0fc: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x6ca0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x6ca100: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x6ca100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6ca104: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x6ca104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x6ca108: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x6ca108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x6ca10c: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x6ca10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x6ca110: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x6ca110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x6ca114: 0xafb10094  sw          $s1, 0x94($sp)
    ctx->pc = 0x6ca114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 17));
    // 0x6ca118: 0x27aa008c  addiu       $t2, $sp, 0x8C
    ctx->pc = 0x6ca118u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x6ca11c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA11Cu;
    SET_GPR_U32(ctx, 31, 0x6CA124u);
    ctx->pc = 0x6CA120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA11Cu;
    // 0x6ca120: 0x27ab0090  addiu       $t3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA11Cu, 0x6CA124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA124u;
label_6ca124:
    // 0x6ca124: 0x8fb00094  lw          $s0, 0x94($sp)
    ctx->pc = 0x6ca124u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x6ca128: 0x1611007c  bne         $s0, $s1, . + 4 + (0x7C << 2)
    ctx->pc = 0x6CA128u;
    {
        const bool branch_taken_0x6ca128 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x6CA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA128u;
        // 0x6ca12c: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca128) {
            ctx->pc = 0x6CA31Cu;
            goto label_6ca31c;
        }
    }
    ctx->pc = 0x6CA130u;
    // 0x6ca130: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x6ca130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x6ca134: 0x10620079  beq         $v1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x6CA134u;
    {
        const bool branch_taken_0x6ca134 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CA138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA134u;
        // 0x6ca138: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca134) {
            ctx->pc = 0x6CA31Cu;
            goto label_6ca31c;
        }
    }
    ctx->pc = 0x6CA13Cu;
    // 0x6ca13c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6ca13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca140: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ca140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca144: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6ca144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ca148: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x6CA148u;
    SET_GPR_U32(ctx, 31, 0x6CA150u);
    ctx->pc = 0x6CA14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA148u;
    // 0x6ca14c: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x6CA148u, 0x6CA150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA150u;
label_6ca150:
    // 0x6ca150: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ca150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca154: 0x14600070  bnez        $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x6CA154u;
    {
        const bool branch_taken_0x6ca154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA154u;
        // 0x6ca158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca154) {
            ctx->pc = 0x6CA318u;
            goto label_6ca318;
        }
    }
    ctx->pc = 0x6CA15Cu;
    // 0x6ca15c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x6ca15cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ca160: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CA160u;
    {
        const bool branch_taken_0x6ca160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6CA164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA160u;
        // 0x6ca164: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca160) {
            ctx->pc = 0x6CA180u;
            goto label_6ca180;
        }
    }
    ctx->pc = 0x6CA168u;
    // 0x6ca168: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6ca168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca16c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ca16cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca170: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6ca170u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca174: 0xc0743dc  jal         func_1D0F70
    ctx->pc = 0x6CA174u;
    SET_GPR_U32(ctx, 31, 0x6CA17Cu);
    ctx->pc = 0x6CA178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA174u;
    // 0x6ca178: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F70u, 0x6CA174u, 0x6CA17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA17Cu;
label_6ca17c:
    // 0x6ca17c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ca17cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ca180:
    // 0x6ca180: 0x14600065  bnez        $v1, . + 4 + (0x65 << 2)
    ctx->pc = 0x6CA180u;
    {
        const bool branch_taken_0x6ca180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA180u;
        // 0x6ca184: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca180) {
            ctx->pc = 0x6CA318u;
            goto label_6ca318;
        }
    }
    ctx->pc = 0x6CA188u;
    // 0x6ca188: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x6ca188u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ca18c: 0x1450005e  bne         $v0, $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x6CA18Cu;
    {
        const bool branch_taken_0x6ca18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6ca18c) {
            ctx->pc = 0x6CA308u;
            goto label_6ca308;
        }
    }
    ctx->pc = 0x6CA194u;
    // 0x6ca194: 0xc19b8ee  jal         func_66E3B8
    ctx->pc = 0x6CA194u;
    SET_GPR_U32(ctx, 31, 0x6CA19Cu);
    ctx->pc = 0x66E3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E3B8u, 0x6CA194u, 0x6CA19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA19Cu;
label_6ca19c:
    // 0x6ca19c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CA19Cu;
    {
        const bool branch_taken_0x6ca19c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA19Cu;
        // 0x6ca1a0: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca19c) {
            ctx->pc = 0x6CA1B0u;
            goto label_6ca1b0;
        }
    }
    ctx->pc = 0x6CA1A4u;
    // 0x6ca1a4: 0xc19b910  jal         func_66E440
    ctx->pc = 0x6CA1A4u;
    SET_GPR_U32(ctx, 31, 0x6CA1ACu);
    ctx->pc = 0x66E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E440u, 0x6CA1A4u, 0x6CA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA1ACu;
label_6ca1ac:
    // 0x6ca1ac: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x6ca1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_6ca1b0:
    // 0x6ca1b0: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x6ca1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ca1b4: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x6ca1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x6ca1b8: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CA1B8u;
    {
        const bool branch_taken_0x6ca1b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x6CA1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA1B8u;
        // 0x6ca1bc: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca1b8) {
            ctx->pc = 0x6CA1D0u;
            goto label_6ca1d0;
        }
    }
    ctx->pc = 0x6CA1C0u;
    // 0x6ca1c0: 0xc0697a4  jal         func_1A5E90
    ctx->pc = 0x6CA1C0u;
    SET_GPR_U32(ctx, 31, 0x6CA1C8u);
    ctx->pc = 0x6CA1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA1C0u;
    // 0x6ca1c4: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E90u, 0x6CA1C0u, 0x6CA1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA1C8u;
label_6ca1c8:
    // 0x6ca1c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CA1C8u;
    {
        const bool branch_taken_0x6ca1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA1C8u;
        // 0x6ca1cc: 0x8fa60080  lw          $a2, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca1c8) {
            ctx->pc = 0x6CA1ECu;
            goto label_6ca1ec;
        }
    }
    ctx->pc = 0x6CA1D0u;
label_6ca1d0:
    // 0x6ca1d0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ca1d4: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x6ca1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6ca1d8: 0x24a579e8  addiu       $a1, $a1, 0x79E8
    ctx->pc = 0x6ca1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31208));
    // 0x6ca1dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca1e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA1E0u;
    SET_GPR_U32(ctx, 31, 0x6CA1E8u);
    ctx->pc = 0x6CA1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA1E0u;
    // 0x6ca1e4: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA1E0u, 0x6CA1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA1E8u;
label_6ca1e8:
    // 0x6ca1e8: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x6ca1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_6ca1ec:
    // 0x6ca1ec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ca1f0: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x6ca1f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6ca1f4: 0x24a57a20  addiu       $a1, $a1, 0x7A20
    ctx->pc = 0x6ca1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31264));
    // 0x6ca1f8: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x6ca1f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6ca1fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca200: 0x8fa9008c  lw          $t1, 0x8C($sp)
    ctx->pc = 0x6ca200u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6ca204: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA204u;
    SET_GPR_U32(ctx, 31, 0x6CA20Cu);
    ctx->pc = 0x6CA208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA204u;
    // 0x6ca208: 0x8faa0098  lw          $t2, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA204u, 0x6CA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA20Cu;
label_6ca20c:
    // 0x6ca20c: 0xc1947ba  jal         func_651EE8
    ctx->pc = 0x6CA20Cu;
    SET_GPR_U32(ctx, 31, 0x6CA214u);
    ctx->pc = 0x651EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651EE8u, 0x6CA20Cu, 0x6CA214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA214u;
label_6ca214:
    // 0x6ca214: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x6ca214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6ca218: 0x3c044757  lui         $a0, 0x4757
    ctx->pc = 0x6ca218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18263 << 16));
    // 0x6ca21c: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x6ca21cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6ca220: 0xc0648f2  jal         func_1923C8
    ctx->pc = 0x6CA220u;
    SET_GPR_U32(ctx, 31, 0x6CA228u);
    ctx->pc = 0x6CA224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA220u;
    // 0x6ca224: 0x34845053  ori         $a0, $a0, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1923C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1923C8u, 0x6CA220u, 0x6CA228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA228u;
label_6ca228:
    // 0x6ca228: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ca228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca22c: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x6ca22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6ca230: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x6ca230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x6ca234: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6ca234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ca238: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x6ca238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x6ca23c: 0xafb50040  sw          $s5, 0x40($sp)
    ctx->pc = 0x6ca23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 21));
    // 0x6ca240: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x6ca240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x6ca244: 0xafb30044  sw          $s3, 0x44($sp)
    ctx->pc = 0x6ca244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 19));
    // 0x6ca248: 0xafb20048  sw          $s2, 0x48($sp)
    ctx->pc = 0x6ca248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 18));
    // 0x6ca24c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x6ca24cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ca250: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x6ca250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ca254: 0x6ba3004f  ldl         $v1, 0x4F($sp)
    ctx->pc = 0x6ca254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ca258: 0x6fa30048  ldr         $v1, 0x48($sp)
    ctx->pc = 0x6ca258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ca25c: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x6ca25cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ca260: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6ca260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca264: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6ca264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca268: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x6ca268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca26c: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x6ca26cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ca270: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x6ca270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x6ca274: 0xc206886  jal         func_81A218
    ctx->pc = 0x6CA274u;
    SET_GPR_U32(ctx, 31, 0x6CA27Cu);
    ctx->pc = 0x6CA278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA274u;
    // 0x6ca278: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6CA274u, 0x6CA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA27Cu;
label_6ca27c:
    // 0x6ca27c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ca280: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ca280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca284: 0x24a57a88  addiu       $a1, $a1, 0x7A88
    ctx->pc = 0x6ca284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31368));
    // 0x6ca288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA288u;
    SET_GPR_U32(ctx, 31, 0x6CA290u);
    ctx->pc = 0x6CA28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA288u;
    // 0x6ca28c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA288u, 0x6CA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA290u;
label_6ca290:
    // 0x6ca290: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ca290u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca294: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6CA294u;
    {
        const bool branch_taken_0x6ca294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA294u;
        // 0x6ca298: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca294) {
            ctx->pc = 0x6CA318u;
            goto label_6ca318;
        }
    }
    ctx->pc = 0x6CA29Cu;
    // 0x6ca29c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6ca29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6ca2a0: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x6CA2A0u;
    SET_GPR_U32(ctx, 31, 0x6CA2A8u);
    ctx->pc = 0x6CA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA2A0u;
    // 0x6ca2a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x6CA2A0u, 0x6CA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA2A8u;
label_6ca2a8:
    // 0x6ca2a8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6CA2A8u;
    {
        const bool branch_taken_0x6ca2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ca2a8) {
            ctx->pc = 0x6CA2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CA2A8u;
            // 0x6ca2ac: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CA2E8u;
            goto label_6ca2e8;
        }
    }
    ctx->pc = 0x6CA2B0u;
    // 0x6ca2b0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6ca2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6ca2b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ca2b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca2b8: 0xc1c2194  jal         func_708650
    ctx->pc = 0x6CA2B8u;
    SET_GPR_U32(ctx, 31, 0x6CA2C0u);
    ctx->pc = 0x6CA2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA2B8u;
    // 0x6ca2bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x6CA2B8u, 0x6CA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA2C0u;
label_6ca2c0:
    // 0x6ca2c0: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x6ca2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6ca2c4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6ca2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6ca2c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6ca2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca2cc: 0xc1c2542  jal         func_709508
    ctx->pc = 0x6CA2CCu;
    SET_GPR_U32(ctx, 31, 0x6CA2D4u);
    ctx->pc = 0x6CA2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA2CCu;
    // 0x6ca2d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x6CA2CCu, 0x6CA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA2D4u;
label_6ca2d4:
    // 0x6ca2d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6ca2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca2d8: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6ca2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6ca2dc: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x6CA2DCu;
    SET_GPR_U32(ctx, 31, 0x6CA2E4u);
    ctx->pc = 0x6CA2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA2DCu;
    // 0x6ca2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x6CA2DCu, 0x6CA2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA2E4u;
label_6ca2e4:
    // 0x6ca2e4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_6ca2e8:
    // 0x6ca2e8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6ca2e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca2ec: 0x24a57ab8  addiu       $a1, $a1, 0x7AB8
    ctx->pc = 0x6ca2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31416));
    // 0x6ca2f0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6ca2f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca2f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca2f8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x6ca2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6ca2fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA2FCu;
    SET_GPR_U32(ctx, 31, 0x6CA304u);
    ctx->pc = 0x6CA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA2FCu;
    // 0x6ca300: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA2FCu, 0x6CA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA304u;
label_6ca304:
    // 0x6ca304: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6ca304u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ca308:
    // 0x6ca308: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CA308u;
    {
        const bool branch_taken_0x6ca308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA308u;
        // 0x6ca30c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca308) {
            ctx->pc = 0x6CA318u;
            goto label_6ca318;
        }
    }
    ctx->pc = 0x6CA310u;
    // 0x6ca310: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x6ca310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ca314: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6ca314u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6ca318:
    // 0x6ca318: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6ca318u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ca31c:
    // 0x6ca31c: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x6CA31Cu;
    SET_GPR_U32(ctx, 31, 0x6CA324u);
    ctx->pc = 0x6CA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA31Cu;
    // 0x6ca320: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x6CA31Cu, 0x6CA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA324u;
label_6ca324:
    // 0x6ca324: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6ca324u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca328: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x6ca328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6ca32c: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x6ca32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6ca330: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x6ca330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6ca334: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x6ca334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6ca338: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x6ca338u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6ca33c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x6ca33cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ca340: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x6ca340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ca344: 0x3e00008  jr          $ra
    ctx->pc = 0x6CA344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA344u;
        // 0x6ca348: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CA344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CA34Cu;
    // 0x6ca34c: 0x0  nop
    ctx->pc = 0x6ca34cu;
    // NOP
}
