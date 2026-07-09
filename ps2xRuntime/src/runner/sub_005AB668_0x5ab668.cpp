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

// Function: sub_005AB668
// Address: 0x5ab668 - 0x5ab970
void sub_005AB668_0x5ab668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AB668_0x5ab668");
#endif

    switch (ctx->pc) {
        case 0x5ab6d8u: goto label_5ab6d8;
        case 0x5ab6e0u: goto label_5ab6e0;
        case 0x5ab6e8u: goto label_5ab6e8;
        case 0x5ab6f4u: goto label_5ab6f4;
        case 0x5ab704u: goto label_5ab704;
        case 0x5ab734u: goto label_5ab734;
        case 0x5ab768u: goto label_5ab768;
        case 0x5ab7a4u: goto label_5ab7a4;
        case 0x5ab7e0u: goto label_5ab7e0;
        case 0x5ab80cu: goto label_5ab80c;
        case 0x5ab820u: goto label_5ab820;
        case 0x5ab838u: goto label_5ab838;
        case 0x5ab84cu: goto label_5ab84c;
        case 0x5ab858u: goto label_5ab858;
        case 0x5ab87cu: goto label_5ab87c;
        case 0x5ab8a0u: goto label_5ab8a0;
        case 0x5ab8b4u: goto label_5ab8b4;
        case 0x5ab8c0u: goto label_5ab8c0;
        case 0x5ab8e0u: goto label_5ab8e0;
        case 0x5ab8f0u: goto label_5ab8f0;
        case 0x5ab920u: goto label_5ab920;
        case 0x5ab928u: goto label_5ab928;
        case 0x5ab930u: goto label_5ab930;
        default: break;
    }

    ctx->pc = 0x5ab668u;

    // 0x5ab668: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x5ab668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x5ab66c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x5ab66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5ab670: 0x27a30031  addiu       $v1, $sp, 0x31
    ctx->pc = 0x5ab670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x5ab674: 0x27a70032  addiu       $a3, $sp, 0x32
    ctx->pc = 0x5ab674u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    // 0x5ab678: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x5ab678u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ab67c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x5ab67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x5ab680: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x5ab680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x5ab684: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5ab684u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab688: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x5ab688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x5ab68c: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x5ab68cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5ab690: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x5ab690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x5ab694: 0x27be0033  addiu       $fp, $sp, 0x33
    ctx->pc = 0x5ab694u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 51));
    // 0x5ab698: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x5ab698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x5ab69c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x5ab69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x5ab6a0: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x5ab6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x5ab6a4: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x5ab6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x5ab6a8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x5ab6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x5ab6ac: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5ab6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5ab6b0: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x5ab6b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ab6b4: 0xa3a00031  sb          $zero, 0x31($sp)
    ctx->pc = 0x5ab6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ab6b8: 0xa3a00032  sb          $zero, 0x32($sp)
    ctx->pc = 0x5ab6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ab6bc: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x5ab6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x5ab6c0: 0xa3a00033  sb          $zero, 0x33($sp)
    ctx->pc = 0x5ab6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ab6c4: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x5ab6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x5ab6c8: 0xafa7005c  sw          $a3, 0x5C($sp)
    ctx->pc = 0x5ab6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 7));
    // 0x5ab6cc: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x5ab6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x5ab6d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ab6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab6d4: 0x0  nop
    ctx->pc = 0x5ab6d4u;
    // NOP
label_5ab6d8:
    // 0x5ab6d8: 0xc169a00  jal         func_5A6800
    ctx->pc = 0x5AB6D8u;
    SET_GPR_U32(ctx, 31, 0x5AB6E0u);
    ctx->pc = 0x5AB6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB6D8u;
    // 0x5ab6dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6800u, 0x5AB6D8u, 0x5AB6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB6E0u;
label_5ab6e0:
    // 0x5ab6e0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5AB6E0u;
    SET_GPR_U32(ctx, 31, 0x5AB6E8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5AB6E0u, 0x5AB6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB6E8u;
label_5ab6e8:
    // 0x5ab6e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5ab6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab6ec: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5AB6ECu;
    SET_GPR_U32(ctx, 31, 0x5AB6F4u);
    ctx->pc = 0x5AB6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB6ECu;
    // 0x5ab6f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5AB6ECu, 0x5AB6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB6F4u;
label_5ab6f4:
    // 0x5ab6f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5ab6f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab6f8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x5ab6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ab6fc: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x5AB6FCu;
    SET_GPR_U32(ctx, 31, 0x5AB704u);
    ctx->pc = 0x5AB700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB6FCu;
    // 0x5ab700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x5AB6FCu, 0x5AB704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB704u;
label_5ab704:
    // 0x5ab704: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ab704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab708: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x5ab708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x5ab70c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5ab70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ab710: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x5ab710u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x5ab714: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x5ab714u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x5ab718: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AB718u;
    {
        const bool branch_taken_0x5ab718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB718u;
        // 0x5ab71c: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab718) {
            ctx->pc = 0x5AB72Cu;
            goto label_5ab72c;
        }
    }
    ctx->pc = 0x5AB720u;
    // 0x5ab720: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x5ab720u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5ab724: 0x16070040  bne         $s0, $a3, . + 4 + (0x40 << 2)
    ctx->pc = 0x5AB724u;
    {
        const bool branch_taken_0x5ab724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        ctx->pc = 0x5AB728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB724u;
        // 0x5ab728: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab724) {
            ctx->pc = 0x5AB828u;
            goto label_5ab828;
        }
    }
    ctx->pc = 0x5AB72Cu;
label_5ab72c:
    // 0x5ab72c: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x5AB72Cu;
    SET_GPR_U32(ctx, 31, 0x5AB734u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x5AB72Cu, 0x5AB734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB734u;
label_5ab734:
    // 0x5ab734: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5ab734u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab738: 0x14600022  bnez        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5AB738u;
    {
        const bool branch_taken_0x5ab738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB738u;
        // 0x5ab73c: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab738) {
            ctx->pc = 0x5AB7C4u;
            goto label_5ab7c4;
        }
    }
    ctx->pc = 0x5AB740u;
    // 0x5ab740: 0x3c08008c  lui         $t0, 0x8C
    ctx->pc = 0x5ab740u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)140 << 16));
    // 0x5ab744: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x5ab744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5ab748: 0x2505a1c0  addiu       $a1, $t0, -0x5E40
    ctx->pc = 0x5ab748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943168));
    // 0x5ab74c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x5ab74cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x5ab750: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5ab750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab754: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ab754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ab758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab75c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ab75cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab760: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AB760u;
    SET_GPR_U32(ctx, 31, 0x5AB768u);
    ctx->pc = 0x5AB764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB760u;
    // 0x5ab764: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AB760u, 0x5AB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB768u;
label_5ab768:
    // 0x5ab768: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x5ab768u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5ab76c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5ab76cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab770: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x5ab770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5ab774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5ab774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab778: 0x38e77fff  xori        $a3, $a3, 0x7FFF
    ctx->pc = 0x5ab778u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)32767);
    // 0x5ab77c: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x5ab77cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5ab780: 0x207300a  movz        $a2, $s0, $a3
    ctx->pc = 0x5ab780u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x5ab784: 0x38427fff  xori        $v0, $v0, 0x7FFF
    ctx->pc = 0x5ab784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)32767);
    // 0x5ab788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ab788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab78c: 0x38637fff  xori        $v1, $v1, 0x7FFF
    ctx->pc = 0x5ab78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)32767);
    // 0x5ab790: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ab790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab794: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5ab794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab798: 0x242280a  movz        $a1, $s2, $v0
    ctx->pc = 0x5ab798u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 18));
    // 0x5ab79c: 0xc199f34  jal         func_667CD0
    ctx->pc = 0x5AB79Cu;
    SET_GPR_U32(ctx, 31, 0x5AB7A4u);
    ctx->pc = 0x5AB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB79Cu;
    // 0x5ab7a0: 0x223380a  movz        $a3, $s1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667CD0u, 0x5AB79Cu, 0x5AB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB7A4u;
label_5ab7a4:
    // 0x5ab7a4: 0x12600024  beqz        $s3, . + 4 + (0x24 << 2)
    ctx->pc = 0x5AB7A4u;
    {
        const bool branch_taken_0x5ab7a4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB7A4u;
        // 0x5ab7a8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab7a4) {
            ctx->pc = 0x5AB838u;
            goto label_5ab838;
        }
    }
    ctx->pc = 0x5AB7ACu;
    // 0x5ab7ac: 0x12620022  beq         $s3, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5AB7ACu;
    {
        const bool branch_taken_0x5ab7ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AB7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB7ACu;
        // 0x5ab7b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab7ac) {
            ctx->pc = 0x5AB838u;
            goto label_5ab838;
        }
    }
    ctx->pc = 0x5AB7B4u;
    // 0x5ab7b4: 0x56620020  bnel        $s3, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5AB7B4u;
    {
        const bool branch_taken_0x5ab7b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ab7b4) {
            ctx->pc = 0x5AB7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AB7B4u;
            // 0x5ab7b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AB838u;
            goto label_5ab838;
        }
    }
    ctx->pc = 0x5AB7BCu;
    // 0x5ab7bc: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5AB7BCu;
    {
        const bool branch_taken_0x5ab7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB7BCu;
        // 0x5ab7c0: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab7bc) {
            ctx->pc = 0x5AB83Cu;
            goto label_5ab83c;
        }
    }
    ctx->pc = 0x5AB7C4u;
label_5ab7c4:
    // 0x5ab7c4: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5AB7C4u;
    {
        const bool branch_taken_0x5ab7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ab7c4) {
            ctx->pc = 0x5AB7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AB7C4u;
            // 0x5ab7c8: 0x26500004  addiu       $s0, $s2, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AB7E8u;
            goto label_5ab7e8;
        }
    }
    ctx->pc = 0x5AB7CCu;
    // 0x5ab7cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5ab7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab7d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ab7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab7d4: 0x26460004  addiu       $a2, $s2, 0x4
    ctx->pc = 0x5ab7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5ab7d8: 0xc199f34  jal         func_667CD0
    ctx->pc = 0x5AB7D8u;
    SET_GPR_U32(ctx, 31, 0x5AB7E0u);
    ctx->pc = 0x5AB7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB7D8u;
    // 0x5ab7dc: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667CD0u, 0x5AB7D8u, 0x5AB7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB7E0u;
label_5ab7e0:
    // 0x5ab7e0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5AB7E0u;
    {
        const bool branch_taken_0x5ab7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB7E0u;
        // 0x5ab7e4: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab7e0) {
            ctx->pc = 0x5AB83Cu;
            goto label_5ab83c;
        }
    }
    ctx->pc = 0x5AB7E8u;
label_5ab7e8:
    // 0x5ab7e8: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x5ab7e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x5ab7ec: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5ab7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5ab7f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ab7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab7f4: 0x2465a1c0  addiu       $a1, $v1, -0x5E40
    ctx->pc = 0x5ab7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943168));
    // 0x5ab7f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5ab7f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab7fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ab7fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab800: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ab800u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab804: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AB804u;
    SET_GPR_U32(ctx, 31, 0x5AB80Cu);
    ctx->pc = 0x5AB808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB804u;
    // 0x5ab808: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AB804u, 0x5AB80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB80Cu;
label_5ab80c:
    // 0x5ab80c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5ab80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab810: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5ab810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab814: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5ab814u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab818: 0xc199fbe  jal         func_667EF8
    ctx->pc = 0x5AB818u;
    SET_GPR_U32(ctx, 31, 0x5AB820u);
    ctx->pc = 0x5AB81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB818u;
    // 0x5ab81c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667EF8u, 0x5AB818u, 0x5AB820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB820u;
label_5ab820:
    // 0x5ab820: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5AB820u;
    {
        const bool branch_taken_0x5ab820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB820u;
        // 0x5ab824: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab820) {
            ctx->pc = 0x5AB83Cu;
            goto label_5ab83c;
        }
    }
    ctx->pc = 0x5AB828u;
label_5ab828:
    // 0x5ab828: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ab828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab82c: 0x26460004  addiu       $a2, $s2, 0x4
    ctx->pc = 0x5ab82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5ab830: 0xc199f34  jal         func_667CD0
    ctx->pc = 0x5AB830u;
    SET_GPR_U32(ctx, 31, 0x5AB838u);
    ctx->pc = 0x5AB834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB830u;
    // 0x5ab834: 0x26470008  addiu       $a3, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667CD0u, 0x5AB830u, 0x5AB838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB838u;
label_5ab838:
    // 0x5ab838: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x5ab838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_5ab83c:
    // 0x5ab83c: 0x26b60001  addiu       $s6, $s5, 0x1
    ctx->pc = 0x5ab83cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5ab840: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5ab840u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab844: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AB844u;
    SET_GPR_U32(ctx, 31, 0x5AB84Cu);
    ctx->pc = 0x5AB848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB844u;
    // 0x5ab848: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AB844u, 0x5AB84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB84Cu;
label_5ab84c:
    // 0x5ab84c: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x5ab84cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab850: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5ab850u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab854: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x5ab854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_5ab858:
    // 0x5ab858: 0x3c07008c  lui         $a3, 0x8C
    ctx->pc = 0x5ab858u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)140 << 16));
    // 0x5ab85c: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x5ab85cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5ab860: 0x24e5a218  addiu       $a1, $a3, -0x5DE8
    ctx->pc = 0x5ab860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943256));
    // 0x5ab864: 0x8fa60054  lw          $a2, 0x54($sp)
    ctx->pc = 0x5ab864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x5ab868: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x5ab868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x5ab86c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ab86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab870: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5ab870u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5ab874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5AB874u;
    SET_GPR_U32(ctx, 31, 0x5AB87Cu);
    ctx->pc = 0x5AB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB874u;
    // 0x5ab878: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5AB874u, 0x5AB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB87Cu;
label_5ab87c:
    // 0x5ab87c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x5ab87cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ab880: 0x2e640003  sltiu       $a0, $s3, 0x3
    ctx->pc = 0x5ab880u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5ab884: 0xa20200a4  sb          $v0, 0xA4($s0)
    ctx->pc = 0x5ab884u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ab888: 0x93a30031  lbu         $v1, 0x31($sp)
    ctx->pc = 0x5ab888u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x5ab88c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5ab88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5ab890: 0xa20300a5  sb          $v1, 0xA5($s0)
    ctx->pc = 0x5ab890u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 165), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ab894: 0x1480fff0  bnez        $a0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5AB894u;
    {
        const bool branch_taken_0x5ab894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB894u;
        // 0x5ab898: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab894) {
            ctx->pc = 0x5AB858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab858;
        }
    }
    ctx->pc = 0x5AB89Cu;
    // 0x5ab89c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ab89cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ab8a0:
    // 0x5ab8a0: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x5ab8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x5ab8a4: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x5ab8a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5ab8a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5ab8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab8ac: 0xc168190  jal         func_5A0640
    ctx->pc = 0x5AB8ACu;
    SET_GPR_U32(ctx, 31, 0x5AB8B4u);
    ctx->pc = 0x5AB8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB8ACu;
    // 0x5ab8b0: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x5AB8ACu, 0x5AB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB8B4u;
label_5ab8b4:
    // 0x5ab8b4: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x5ab8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x5ab8b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AB8B8u;
    SET_GPR_U32(ctx, 31, 0x5AB8C0u);
    ctx->pc = 0x5AB8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB8B8u;
    // 0x5ab8bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AB8B8u, 0x5AB8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB8C0u;
label_5ab8c0:
    // 0x5ab8c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5ab8c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5ab8c4: 0x93a30032  lbu         $v1, 0x32($sp)
    ctx->pc = 0x5ab8c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x5ab8c8: 0x2e64000b  sltiu       $a0, $s3, 0xB
    ctx->pc = 0x5ab8c8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ab8cc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5AB8CCu;
    {
        const bool branch_taken_0x5ab8cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB8CCu;
        // 0x5ab8d0: 0xa0430b30  sb          $v1, 0xB30($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2864), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab8cc) {
            ctx->pc = 0x5AB8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab8a0;
        }
    }
    ctx->pc = 0x5AB8D4u;
    // 0x5ab8d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ab8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab8d8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x5AB8D8u;
    SET_GPR_U32(ctx, 31, 0x5AB8E0u);
    ctx->pc = 0x5AB8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB8D8u;
    // 0x5ab8dc: 0x2c0a82d  daddu       $s5, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x5AB8D8u, 0x5AB8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB8E0u;
label_5ab8e0:
    // 0x5ab8e0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x5ab8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ab8e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ab8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab8e8: 0xc12461a  jal         func_491868
    ctx->pc = 0x5AB8E8u;
    SET_GPR_U32(ctx, 31, 0x5AB8F0u);
    ctx->pc = 0x5AB8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB8E8u;
    // 0x5ab8ec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491868u, 0x5AB8E8u, 0x5AB8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB8F0u;
label_5ab8f0:
    // 0x5ab8f0: 0x6ba80047  ldl         $t0, 0x47($sp)
    ctx->pc = 0x5ab8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5ab8f4: 0x6fa80040  ldr         $t0, 0x40($sp)
    ctx->pc = 0x5ab8f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5ab8f8: 0x6ba2004f  ldl         $v0, 0x4F($sp)
    ctx->pc = 0x5ab8f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ab8fc: 0x6fa20048  ldr         $v0, 0x48($sp)
    ctx->pc = 0x5ab8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ab900: 0xb3a80027  sdl         $t0, 0x27($sp)
    ctx->pc = 0x5ab900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab904: 0xb7a80020  sdr         $t0, 0x20($sp)
    ctx->pc = 0x5ab904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab908: 0xb3a2002f  sdl         $v0, 0x2F($sp)
    ctx->pc = 0x5ab908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab90c: 0xb7a20028  sdr         $v0, 0x28($sp)
    ctx->pc = 0x5ab90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab910: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5ab910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab914: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ab914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab918: 0xc124652  jal         func_491948
    ctx->pc = 0x5AB918u;
    SET_GPR_U32(ctx, 31, 0x5AB920u);
    ctx->pc = 0x5AB91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB918u;
    // 0x5ab91c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491948u, 0x5AB918u, 0x5AB920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB920u;
label_5ab920:
    // 0x5ab920: 0xc124640  jal         func_491900
    ctx->pc = 0x5AB920u;
    SET_GPR_U32(ctx, 31, 0x5AB928u);
    ctx->pc = 0x5AB924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB920u;
    // 0x5ab924: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491900u, 0x5AB920u, 0x5AB928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB928u;
label_5ab928:
    // 0x5ab928: 0xc150aae  jal         func_542AB8
    ctx->pc = 0x5AB928u;
    SET_GPR_U32(ctx, 31, 0x5AB930u);
    ctx->pc = 0x5AB92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB928u;
    // 0x5ab92c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542AB8u, 0x5AB928u, 0x5AB930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB930u;
label_5ab930:
    // 0x5ab930: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x5ab930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ab934: 0x1440ff68  bnez        $v0, . + 4 + (-0x98 << 2)
    ctx->pc = 0x5AB934u;
    {
        const bool branch_taken_0x5ab934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB934u;
        // 0x5ab938: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab934) {
            ctx->pc = 0x5AB6D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab6d8;
        }
    }
    ctx->pc = 0x5AB93Cu;
    // 0x5ab93c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x5ab93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5ab940: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x5ab940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5ab944: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x5ab944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ab948: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x5ab948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5ab94c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x5ab94cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ab950: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x5ab950u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ab954: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x5ab954u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ab958: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x5ab958u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ab95c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x5ab95cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ab960: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5ab960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ab964: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB964u;
        // 0x5ab968: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB96Cu;
    // 0x5ab96c: 0x0  nop
    ctx->pc = 0x5ab96cu;
    // NOP
}
