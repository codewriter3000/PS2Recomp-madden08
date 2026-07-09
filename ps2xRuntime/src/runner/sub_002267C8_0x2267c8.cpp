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

// Function: sub_002267C8
// Address: 0x2267c8 - 0x226998
void sub_002267C8_0x2267c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002267C8_0x2267c8");
#endif

    switch (ctx->pc) {
        case 0x22680cu: goto label_22680c;
        case 0x226828u: goto label_226828;
        case 0x22684cu: goto label_22684c;
        case 0x226878u: goto label_226878;
        case 0x22688cu: goto label_22688c;
        case 0x2268acu: goto label_2268ac;
        case 0x2268d8u: goto label_2268d8;
        case 0x2268f8u: goto label_2268f8;
        case 0x22690cu: goto label_22690c;
        default: break;
    }

    ctx->pc = 0x2267c8u;

    // 0x2267c8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2267c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2267cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2267ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267d0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2267d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2267d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2267d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267d8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2267d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2267dc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2267dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2267e0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2267e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2267e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2267e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2267e8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2267e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2267ec: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2267ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2267f0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2267f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2267f4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2267f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2267f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2267f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2267fc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2267fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x226800: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x226800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x226804: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x226804u;
    SET_GPR_U32(ctx, 31, 0x22680Cu);
    ctx->pc = 0x226808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226804u;
    // 0x226808: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x226804u, 0x22680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22680Cu;
label_22680c:
    // 0x22680c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22680cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x226810: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x226810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x226814: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x226814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x226818: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x226818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x22681c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x22681cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x226820: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x226820u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x226824: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x226824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_226828:
    // 0x226828: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x226828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22682c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x22682cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226830: 0x24454d98  addiu       $a1, $v0, 0x4D98
    ctx->pc = 0x226830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19864));
    // 0x226834: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226838: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x226838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22683c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22683cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226840: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x226840u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226844: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226844u;
    SET_GPR_U32(ctx, 31, 0x22684Cu);
    ctx->pc = 0x226848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226844u;
    // 0x226848: 0x26770001  addiu       $s7, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226844u, 0x22684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22684Cu;
label_22684c:
    // 0x22684c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x22684cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226850: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x226850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x226854: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x226854u;
    {
        const bool branch_taken_0x226854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226854u;
        // 0x226858: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226854) {
            ctx->pc = 0x2268E0u;
            goto label_2268e0;
        }
    }
    ctx->pc = 0x22685Cu;
    // 0x22685c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22685cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226860: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x226860u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x226864: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x226864u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x226868: 0x27b10024  addiu       $s1, $sp, 0x24
    ctx->pc = 0x226868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x22686c: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x22686cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x226870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226874: 0x0  nop
    ctx->pc = 0x226874u;
    // NOP
label_226878:
    // 0x226878: 0x26c54df8  addiu       $a1, $s6, 0x4DF8
    ctx->pc = 0x226878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 19960));
    // 0x22687c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22687cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226880: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x226880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226884: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226884u;
    SET_GPR_U32(ctx, 31, 0x22688Cu);
    ctx->pc = 0x226888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226884u;
    // 0x226888: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226884u, 0x22688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22688Cu;
label_22688c:
    // 0x22688c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x22688cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x226890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226894: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x226894u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226898: 0x26a54e28  addiu       $a1, $s5, 0x4E28
    ctx->pc = 0x226898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 20008));
    // 0x22689c: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x22689cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2268a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2268a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2268a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2268A4u;
    SET_GPR_U32(ctx, 31, 0x2268ACu);
    ctx->pc = 0x2268A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268A4u;
    // 0x2268a8: 0x62a00b  movn        $s4, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2268A4u, 0x2268ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268ACu;
label_2268ac:
    // 0x2268ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2268ACu;
    {
        const bool branch_taken_0x2268ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2268B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268ACu;
        // 0x2268b0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2268ac) {
            ctx->pc = 0x2268C0u;
            goto label_2268c0;
        }
    }
    ctx->pc = 0x2268B4u;
    // 0x2268b4: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x2268b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2268b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2268b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2268bc: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x2268bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
label_2268c0:
    // 0x2268c0: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x2268c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2268c4: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2268C4u;
    {
        const bool branch_taken_0x2268c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2268c4) {
            ctx->pc = 0x2268C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2268C4u;
            // 0x2268c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_226878;
        }
    }
    ctx->pc = 0x2268CCu;
    // 0x2268cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2268ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268d0: 0xc089c0c  jal         func_227030
    ctx->pc = 0x2268D0u;
    SET_GPR_U32(ctx, 31, 0x2268D8u);
    ctx->pc = 0x2268D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268D0u;
    // 0x2268d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227030u, 0x2268D0u, 0x2268D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268D8u;
label_2268d8:
    // 0x2268d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2268d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268dc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x2268dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_2268e0:
    // 0x2268e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2268e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2268e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268e8: 0x24454e58  addiu       $a1, $v0, 0x4E58
    ctx->pc = 0x2268e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 20056));
    // 0x2268ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2268ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2268f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2268F0u;
    SET_GPR_U32(ctx, 31, 0x2268F8u);
    ctx->pc = 0x2268F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2268F0u;
    // 0x2268f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2268F0u, 0x2268F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2268F8u;
label_2268f8:
    // 0x2268f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2268f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2268fc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2268FCu;
    {
        const bool branch_taken_0x2268fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x226900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2268FCu;
        // 0x226900: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2268fc) {
            ctx->pc = 0x226910u;
            goto label_226910;
        }
    }
    ctx->pc = 0x226904u;
    // 0x226904: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x226904u;
    SET_GPR_U32(ctx, 31, 0x22690Cu);
    ctx->pc = 0x226908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226904u;
    // 0x226908: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x226904u, 0x22690Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22690Cu;
label_22690c:
    // 0x22690c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22690cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_226910:
    // 0x226910: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x226910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x226914: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x226914u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226918: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x226918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22691c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22691cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x226920: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x226920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x226924: 0x2e630006  sltiu       $v1, $s3, 0x6
    ctx->pc = 0x226924u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x226928: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x226928u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22692c: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x22692Cu;
    {
        const bool branch_taken_0x22692c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x226930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22692Cu;
        // 0x226930: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22692c) {
            ctx->pc = 0x226828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_226828;
        }
    }
    ctx->pc = 0x226934u;
    // 0x226934: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x226934u;
    {
        const bool branch_taken_0x226934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x226938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226934u;
        // 0x226938: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226934) {
            ctx->pc = 0x226958u;
            goto label_226958;
        }
    }
    ctx->pc = 0x22693Cu;
    // 0x22693c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x22693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x226940: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226940u;
    {
        const bool branch_taken_0x226940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x226944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226940u;
        // 0x226944: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226940) {
            ctx->pc = 0x226958u;
            goto label_226958;
        }
    }
    ctx->pc = 0x226948u;
    // 0x226948: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226948u;
    {
        const bool branch_taken_0x226948 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x22694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226948u;
        // 0x22694c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226948) {
            ctx->pc = 0x226958u;
            goto label_226958;
        }
    }
    ctx->pc = 0x226950u;
    // 0x226950: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226950u;
    {
        const bool branch_taken_0x226950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x226954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226950u;
        // 0x226954: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226950) {
            ctx->pc = 0x226960u;
            goto label_226960;
        }
    }
    ctx->pc = 0x226958u;
label_226958:
    // 0x226958: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x226958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22695c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22695cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_226960:
    // 0x226960: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x226960u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x226964: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x226964u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x226968: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x226968u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x22696c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x22696cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x226970: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x226970u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x226974: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x226974u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x226978: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x226978u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22697c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22697cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x226980: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x226980u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x226984: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x226984u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x226988: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x226988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22698c: 0x3e00008  jr          $ra
    ctx->pc = 0x22698Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22698Cu;
        // 0x226990: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22698Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226994u;
    // 0x226994: 0x0  nop
    ctx->pc = 0x226994u;
    // NOP
}
