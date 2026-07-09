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

// Function: sub_006430A0
// Address: 0x6430a0 - 0x6432c8
void sub_006430A0_0x6430a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006430A0_0x6430a0");
#endif

    switch (ctx->pc) {
        case 0x643124u: goto label_643124;
        case 0x643150u: goto label_643150;
        case 0x64319cu: goto label_64319c;
        case 0x6431b4u: goto label_6431b4;
        case 0x6431f8u: goto label_6431f8;
        case 0x643200u: goto label_643200;
        case 0x643230u: goto label_643230;
        case 0x64328cu: goto label_64328c;
        case 0x6432a4u: goto label_6432a4;
        default: break;
    }

    ctx->pc = 0x6430a0u;

    // 0x6430a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6430a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6430a4: 0x3c070087  lui         $a3, 0x87
    ctx->pc = 0x6430a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)135 << 16));
    // 0x6430a8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6430a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6430ac: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6430acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6430b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6430b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6430b4: 0x24e99e78  addiu       $t1, $a3, -0x6188
    ctx->pc = 0x6430b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942328));
    // 0x6430b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6430b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6430bc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6430bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6430c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6430c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6430c4: 0x3c085448  lui         $t0, 0x5448
    ctx->pc = 0x6430c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21576 << 16));
    // 0x6430c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6430c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6430cc: 0x3c024147  lui         $v0, 0x4147
    ctx->pc = 0x6430ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16711 << 16));
    // 0x6430d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6430d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6430d4: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x6430d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x6430d8: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x6430d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x6430dc: 0x35084344  ori         $t0, $t0, 0x4344
    ctx->pc = 0x6430dcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17220);
    // 0x6430e0: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x6430e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x869E80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x869E80u, _value); } while (0);
    // 0x6430e4: 0x46400a  movz        $t0, $v0, $a2
    ctx->pc = 0x6430e4u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x6430e8: 0xace09e78  sw          $zero, -0x6188($a3)
    ctx->pc = 0x6430e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294942328), GPR_U32(ctx, 0));
    // 0x6430ec: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x6430ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6430f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6430f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6430f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6430f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6430f8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6430f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6430fc: 0xa5200004  sh          $zero, 0x4($t1)
    ctx->pc = 0x6430fcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x643100: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x643100u;
    {
        const bool branch_taken_0x643100 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x643104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643100u;
        // 0x643104: 0xad20000c  sw          $zero, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643100) {
            ctx->pc = 0x64312Cu;
            goto label_64312c;
        }
    }
    ctx->pc = 0x643108u;
    // 0x643108: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643108u;
    {
        const bool branch_taken_0x643108 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643108u;
        // 0x64310c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643108) {
            ctx->pc = 0x64312Cu;
            goto label_64312c;
        }
    }
    ctx->pc = 0x643110u;
    // 0x643110: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x643110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643114: 0x24a551a0  addiu       $a1, $a1, 0x51A0
    ctx->pc = 0x643114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20896));
    // 0x643118: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x643118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64311c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64311Cu;
    SET_GPR_U32(ctx, 31, 0x643124u);
    ctx->pc = 0x643120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64311Cu;
    // 0x643120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64311Cu, 0x643124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643124u;
label_643124:
    // 0x643124: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x643124u;
    {
        const bool branch_taken_0x643124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x643128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643124u;
        // 0x643128: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643124) {
            ctx->pc = 0x643154u;
            goto label_643154;
        }
    }
    ctx->pc = 0x64312Cu;
label_64312c:
    // 0x64312c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x64312cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643130: 0x3a2203ff  xori        $v0, $s1, 0x3FF
    ctx->pc = 0x643130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1023);
    // 0x643134: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x643134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x643138: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x643138u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64313c: 0x24a551f0  addiu       $a1, $a1, 0x51F0
    ctx->pc = 0x64313cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20976));
    // 0x643140: 0x25469e78  addiu       $a2, $t2, -0x6188
    ctx->pc = 0x643140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 4294942328));
    // 0x643144: 0x242400a  movz        $t0, $s2, $v0
    ctx->pc = 0x643144u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 18));
    // 0x643148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643148u;
    SET_GPR_U32(ctx, 31, 0x643150u);
    ctx->pc = 0x64314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643148u;
    // 0x64314c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643148u, 0x643150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643150u;
label_643150:
    // 0x643150: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_643154:
    // 0x643154: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643154u;
    {
        const bool branch_taken_0x643154 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x643158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643154u;
        // 0x643158: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643154) {
            ctx->pc = 0x643178u;
            goto label_643178;
        }
    }
    ctx->pc = 0x64315Cu;
    // 0x64315c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64315cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x643160: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643160u;
    {
        const bool branch_taken_0x643160 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643160u;
        // 0x643164: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643160) {
            ctx->pc = 0x643178u;
            goto label_643178;
        }
    }
    ctx->pc = 0x643168u;
    // 0x643168: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643168u;
    {
        const bool branch_taken_0x643168 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x64316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643168u;
        // 0x64316c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643168) {
            ctx->pc = 0x643178u;
            goto label_643178;
        }
    }
    ctx->pc = 0x643170u;
    // 0x643170: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643170u;
    {
        const bool branch_taken_0x643170 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x643174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643170u;
        // 0x643174: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643170) {
            ctx->pc = 0x643180u;
            goto label_643180;
        }
    }
    ctx->pc = 0x643178u;
label_643178:
    // 0x643178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x643178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64317c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x64317cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_643180:
    // 0x643180: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x643180u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x643184: 0x24531f38  addiu       $s3, $v0, 0x1F38
    ctx->pc = 0x643184u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 7992));
    // 0x643188: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x643188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x64318c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x64318cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643190: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x643190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x643194: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x643194u;
    SET_GPR_U32(ctx, 31, 0x64319Cu);
    ctx->pc = 0x643198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643194u;
    // 0x643198: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x643194u, 0x64319Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64319Cu;
label_64319c:
    // 0x64319c: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x64319Cu;
    {
        const bool branch_taken_0x64319c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6431A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64319Cu;
        // 0x6431a0: 0xa780a04a  sh          $zero, -0x5FB6($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942794), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64319c) {
            ctx->pc = 0x6432A4u;
            goto label_6432a4;
        }
    }
    ctx->pc = 0x6431A4u;
    // 0x6431a4: 0x3c054149  lui         $a1, 0x4149
    ctx->pc = 0x6431a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16713 << 16));
    // 0x6431a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6431a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6431ac: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6431ACu;
    SET_GPR_U32(ctx, 31, 0x6431B4u);
    ctx->pc = 0x6431B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6431ACu;
    // 0x6431b0: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6431ACu, 0x6431B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6431B4u;
label_6431b4:
    // 0x6431b4: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6431B4u;
    {
        const bool branch_taken_0x6431b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6431B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6431B4u;
        // 0x6431b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6431b4) {
            ctx->pc = 0x6432A8u;
            goto label_6432a8;
        }
    }
    ctx->pc = 0x6431BCu;
    // 0x6431bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6431bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6431c0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6431c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6431c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6431c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6431c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6431c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6431cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6431ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6431d0: 0x24a55250  addiu       $a1, $a1, 0x5250
    ctx->pc = 0x6431d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21072));
    // 0x6431d4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6431d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6431d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6431d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6431dc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6431dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6431e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6431e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6431e4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6431e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6431e8: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x6431e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6431ec: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6431ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6431f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6431F0u;
    SET_GPR_U32(ctx, 31, 0x6431F8u);
    ctx->pc = 0x6431F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6431F0u;
    // 0x6431f4: 0x3c11008c  lui         $s1, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6431F0u, 0x6431F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6431F8u;
label_6431f8:
    // 0x6431f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6431F8u;
    {
        const bool branch_taken_0x6431f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6431FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6431F8u;
        // 0x6431fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6431f8) {
            ctx->pc = 0x643218u;
            goto label_643218;
        }
    }
    ctx->pc = 0x643200u;
label_643200:
    // 0x643200: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x643200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x643204: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x643204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x643208: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x643208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x64320c: 0xa783a04a  sh          $v1, -0x5FB6($gp)
    ctx->pc = 0x64320cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942794), (uint16_t)GPR_U32(ctx, 3));
    // 0x643210: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x643210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x643214: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x643214u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_643218:
    // 0x643218: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x643218u;
    {
        const bool branch_taken_0x643218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643218u;
        // 0x64321c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643218) {
            ctx->pc = 0x643248u;
            goto label_643248;
        }
    }
    ctx->pc = 0x643220u;
    // 0x643220: 0x26252098  addiu       $a1, $s1, 0x2098
    ctx->pc = 0x643220u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8344));
    // 0x643224: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x643224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643228: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x643228u;
    SET_GPR_U32(ctx, 31, 0x643230u);
    ctx->pc = 0x64322Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643228u;
    // 0x64322c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x643228u, 0x643230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x643230u;
label_643230:
    // 0x643230: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x643230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x643234: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x643234u;
    {
        const bool branch_taken_0x643234 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x643238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643234u;
        // 0x643238: 0x9783a04a  lhu         $v1, -0x5FB6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942794)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643234) {
            ctx->pc = 0x643248u;
            goto label_643248;
        }
    }
    ctx->pc = 0x64323Cu;
    // 0x64323c: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x64323cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x643240: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x643240u;
    {
        const bool branch_taken_0x643240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x643244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643240u;
        // 0x643244: 0x9782a04a  lhu         $v0, -0x5FB6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942794)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643240) {
            ctx->pc = 0x643200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_643200;
        }
    }
    ctx->pc = 0x643248u;
label_643248:
    // 0x643248: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x643248u;
    {
        const bool branch_taken_0x643248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x64324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643248u;
        // 0x64324c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643248) {
            ctx->pc = 0x64326Cu;
            goto label_64326c;
        }
    }
    ctx->pc = 0x643250u;
    // 0x643250: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x643250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x643254: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x643254u;
    {
        const bool branch_taken_0x643254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643254u;
        // 0x643258: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643254) {
            ctx->pc = 0x64326Cu;
            goto label_64326c;
        }
    }
    ctx->pc = 0x64325Cu;
    // 0x64325c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64325Cu;
    {
        const bool branch_taken_0x64325c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x643260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64325Cu;
        // 0x643260: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64325c) {
            ctx->pc = 0x64326Cu;
            goto label_64326c;
        }
    }
    ctx->pc = 0x643264u;
    // 0x643264: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x643264u;
    {
        const bool branch_taken_0x643264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x643268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643264u;
        // 0x643268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643264) {
            ctx->pc = 0x643274u;
            goto label_643274;
        }
    }
    ctx->pc = 0x64326Cu;
label_64326c:
    // 0x64326c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64326cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x643270: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x643270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_643274:
    // 0x643274: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x643274u;
    {
        const bool branch_taken_0x643274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x643278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643274u;
        // 0x643278: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643274) {
            ctx->pc = 0x643294u;
            goto label_643294;
        }
    }
    ctx->pc = 0x64327Cu;
    // 0x64327c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64327Cu;
    {
        const bool branch_taken_0x64327c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64327Cu;
        // 0x643280: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64327c) {
            ctx->pc = 0x6432A4u;
            goto label_6432a4;
        }
    }
    ctx->pc = 0x643284u;
    // 0x643284: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x643284u;
    SET_GPR_U32(ctx, 31, 0x64328Cu);
    ctx->pc = 0x643288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x643284u;
    // 0x643288: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x643284u, 0x64328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64328Cu;
label_64328c:
    // 0x64328c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64328Cu;
    {
        const bool branch_taken_0x64328c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x643290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64328Cu;
        // 0x643290: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64328c) {
            ctx->pc = 0x6432A4u;
            goto label_6432a4;
        }
    }
    ctx->pc = 0x643294u;
label_643294:
    // 0x643294: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x643294u;
    {
        const bool branch_taken_0x643294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x643298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x643294u;
        // 0x643298: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x643294) {
            ctx->pc = 0x6432A8u;
            goto label_6432a8;
        }
    }
    ctx->pc = 0x64329Cu;
    // 0x64329c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64329Cu;
    SET_GPR_U32(ctx, 31, 0x6432A4u);
    ctx->pc = 0x6432A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64329Cu;
    // 0x6432a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64329Cu, 0x6432A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6432A4u;
label_6432a4:
    // 0x6432a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6432a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6432a8:
    // 0x6432a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6432a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6432ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6432acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6432b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6432b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6432b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6432b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6432b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6432b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6432bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6432BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6432C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6432BCu;
        // 0x6432c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6432BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6432C4u;
    // 0x6432c4: 0x0  nop
    ctx->pc = 0x6432c4u;
    // NOP
}
