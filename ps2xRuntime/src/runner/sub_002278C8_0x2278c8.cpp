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

// Function: sub_002278C8
// Address: 0x2278c8 - 0x227a58
void sub_002278C8_0x2278c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002278C8_0x2278c8");
#endif

    switch (ctx->pc) {
        case 0x22790cu: goto label_22790c;
        case 0x227924u: goto label_227924;
        case 0x227938u: goto label_227938;
        case 0x227958u: goto label_227958;
        case 0x227980u: goto label_227980;
        default: break;
    }

    ctx->pc = 0x2278c8u;

    // 0x2278c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2278c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2278cc: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x2278ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2278d0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2278d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2278d4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2278d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2278d8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2278d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2278dc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x2278dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2278e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2278e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2278e4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2278e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2278e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2278e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2278ec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2278ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2278f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2278f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2278f4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2278f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2278f8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2278f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2278fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2278fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227900: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x227900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x227904: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x227904u;
    SET_GPR_U32(ctx, 31, 0x22790Cu);
    ctx->pc = 0x227908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227904u;
    // 0x227908: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x227904u, 0x22790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22790Cu;
label_22790c:
    // 0x22790c: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x22790cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x227910: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x227910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x227914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x227914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22791c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22791Cu;
    SET_GPR_U32(ctx, 31, 0x227924u);
    ctx->pc = 0x227920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22791Cu;
    // 0x227920: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22791Cu, 0x227924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227924u;
label_227924:
    // 0x227924: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x227924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22792c: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x22792cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x227930: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x227930u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x227934: 0x24705970  addiu       $s0, $v1, 0x5970
    ctx->pc = 0x227934u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 22896));
label_227938:
    // 0x227938: 0x56800009  bnel        $s4, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x227938u;
    {
        const bool branch_taken_0x227938 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x227938) {
            ctx->pc = 0x22793Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227938u;
            // 0x22793c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227960u;
            goto label_227960;
        }
    }
    ctx->pc = 0x227940u;
    // 0x227940: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x227940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x227944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227948: 0x26a55520  addiu       $a1, $s5, 0x5520
    ctx->pc = 0x227948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 21792));
    // 0x22794c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x22794cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227950u;
    SET_GPR_U32(ctx, 31, 0x227958u);
    ctx->pc = 0x227954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227950u;
    // 0x227954: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227950u, 0x227958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227958u;
label_227958:
    // 0x227958: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x227958u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22795c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x22795cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_227960:
    // 0x227960: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x227960u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x227964: 0x2e620007  sltiu       $v0, $s3, 0x7
    ctx->pc = 0x227964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x227968: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x227968u;
    {
        const bool branch_taken_0x227968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227968u;
        // 0x22796c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227968) {
            ctx->pc = 0x227938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_227938;
        }
    }
    ctx->pc = 0x227970u;
    // 0x227970: 0x1680002e  bnez        $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x227970u;
    {
        const bool branch_taken_0x227970 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x227974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227970u;
        // 0x227974: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227970) {
            ctx->pc = 0x227A2Cu;
            goto label_227a2c;
        }
    }
    ctx->pc = 0x227978u;
    // 0x227978: 0xc089dec  jal         func_2277B0
    ctx->pc = 0x227978u;
    SET_GPR_U32(ctx, 31, 0x227980u);
    ctx->pc = 0x22797Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227978u;
    // 0x22797c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2277B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2277B0u, 0x227978u, 0x227980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227980u;
label_227980:
    // 0x227980: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x227980u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227984: 0x16800029  bnez        $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x227984u;
    {
        const bool branch_taken_0x227984 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x227988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227984u;
        // 0x227988: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227984) {
            ctx->pc = 0x227A2Cu;
            goto label_227a2c;
        }
    }
    ctx->pc = 0x22798Cu;
    // 0x22798c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22798cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227990: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x227990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227994: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x227994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x227998: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x227998u;
    {
        const bool branch_taken_0x227998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227998) {
            ctx->pc = 0x22799Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227998u;
            // 0x22799c: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2279A0u;
            goto label_2279a0;
        }
    }
    ctx->pc = 0x2279A0u;
label_2279a0:
    // 0x2279a0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2279a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2279a4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2279a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2279a8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2279a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2279ac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2279ACu;
    {
        const bool branch_taken_0x2279ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2279ac) {
            ctx->pc = 0x2279B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2279ACu;
            // 0x2279b0: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2279B4u;
            goto label_2279b4;
        }
    }
    ctx->pc = 0x2279B4u;
label_2279b4:
    // 0x2279b4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2279b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2279b8: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x2279b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2279bc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2279bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2279c0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2279C0u;
    {
        const bool branch_taken_0x2279c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2279c0) {
            ctx->pc = 0x2279C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2279C0u;
            // 0x2279c4: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2279C8u;
            goto label_2279c8;
        }
    }
    ctx->pc = 0x2279C8u;
label_2279c8:
    // 0x2279c8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2279c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2279cc: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x2279ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2279d0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2279d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2279d4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2279D4u;
    {
        const bool branch_taken_0x2279d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2279d4) {
            ctx->pc = 0x2279D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2279D4u;
            // 0x2279d8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2279DCu;
            goto label_2279dc;
        }
    }
    ctx->pc = 0x2279DCu;
label_2279dc:
    // 0x2279dc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2279dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2279e0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x2279e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2279e4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2279E4u;
    {
        const bool branch_taken_0x2279e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2279E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2279E4u;
        // 0x2279e8: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2279e4) {
            ctx->pc = 0x2279F4u;
            goto label_2279f4;
        }
    }
    ctx->pc = 0x2279ECu;
    // 0x2279ec: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2279ECu;
    {
        const bool branch_taken_0x2279ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2279ec) {
            ctx->pc = 0x2279F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2279ECu;
            // 0x2279f0: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2279F4u;
            goto label_2279f4;
        }
    }
    ctx->pc = 0x2279F4u;
label_2279f4:
    // 0x2279f4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2279f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2279f8: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x2279f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2279fc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2279fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x227a00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227A00u;
    {
        const bool branch_taken_0x227a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A00u;
        // 0x227a04: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227a00) {
            ctx->pc = 0x227A10u;
            goto label_227a10;
        }
    }
    ctx->pc = 0x227A08u;
    // 0x227a08: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x227A08u;
    {
        const bool branch_taken_0x227a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x227a08) {
            ctx->pc = 0x227A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227A08u;
            // 0x227a0c: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227A10u;
            goto label_227a10;
        }
    }
    ctx->pc = 0x227A10u;
label_227a10:
    // 0x227a10: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x227a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x227a14: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x227a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x227a18: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x227A18u;
    {
        const bool branch_taken_0x227a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x227A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A18u;
        // 0x227a1c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227a18) {
            ctx->pc = 0x227A28u;
            goto label_227a28;
        }
    }
    ctx->pc = 0x227A20u;
    // 0x227a20: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x227A20u;
    {
        const bool branch_taken_0x227a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x227a20) {
            ctx->pc = 0x227A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227A20u;
            // 0x227a24: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227A28u;
            goto label_227a28;
        }
    }
    ctx->pc = 0x227A28u;
label_227a28:
    // 0x227a28: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x227a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_227a2c:
    // 0x227a2c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x227a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x227a30: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x227a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x227a34: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x227a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227a38: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x227a38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x227a3c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x227a3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x227a40: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x227a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x227a44: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x227a44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x227a48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x227a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x227a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x227A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A4Cu;
        // 0x227a50: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227A54u;
    // 0x227a54: 0x0  nop
    ctx->pc = 0x227a54u;
    // NOP
}
