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

// Function: FUN_00413868
// Address: 0x413868 - 0x4139e8
void FUN_00413868_0x413868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00413868_0x413868");
#endif

    switch (ctx->pc) {
        case 0x4138b4u: goto label_4138b4;
        case 0x4138c8u: goto label_4138c8;
        case 0x4138d4u: goto label_4138d4;
        case 0x4138e0u: goto label_4138e0;
        case 0x4138f4u: goto label_4138f4;
        case 0x413910u: goto label_413910;
        case 0x413938u: goto label_413938;
        case 0x413958u: goto label_413958;
        case 0x413974u: goto label_413974;
        case 0x413994u: goto label_413994;
        default: break;
    }

    ctx->pc = 0x413868u;

    // 0x413868: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x413868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x41386c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41386cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413870: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x413870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x413874: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x413874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x413878: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x413878u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41387c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x41387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x413880: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x413880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x413884: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x413884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413888: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x413888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x41388c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x41388cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413890: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x413890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x413894: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x413894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413898: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x413898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x41389c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x41389cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4138a0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4138a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4138a4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4138a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4138a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4138a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4138ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4138ACu;
    SET_GPR_U32(ctx, 31, 0x4138B4u);
    ctx->pc = 0x4138B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4138ACu;
    // 0x4138b0: 0x3c1e0010  lui         $fp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4138ACu, 0x4138B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4138B4u;
label_4138b4:
    // 0x4138b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4138b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4138b8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x4138b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x4138bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4138bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4138c0: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x4138c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4138c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4138c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_4138c8:
    // 0x4138c8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4138c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4138cc: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x4138CCu;
    SET_GPR_U32(ctx, 31, 0x4138D4u);
    ctx->pc = 0x4138D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4138CCu;
    // 0x4138d0: 0x26350001  addiu       $s5, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x4138CCu, 0x4138D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4138D4u;
label_4138d4:
    // 0x4138d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4138d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4138d8: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x4138D8u;
    SET_GPR_U32(ctx, 31, 0x4138E0u);
    ctx->pc = 0x4138DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4138D8u;
    // 0x4138dc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x4138D8u, 0x4138E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4138E0u;
label_4138e0:
    // 0x4138e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4138e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4138e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4138e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4138e8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4138e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4138ec: 0xc1c2dbc  jal         func_70B6F0
    ctx->pc = 0x4138ECu;
    SET_GPR_U32(ctx, 31, 0x4138F4u);
    ctx->pc = 0x4138F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4138ECu;
    // 0x4138f0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B6F0u, 0x4138ECu, 0x4138F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4138F4u;
label_4138f4:
    // 0x4138f4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x4138f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x4138f8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4138f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4138fc: 0x27c55730  addiu       $a1, $fp, 0x5730
    ctx->pc = 0x4138fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 22320));
    // 0x413900: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413904: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x413904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413908: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413908u;
    SET_GPR_U32(ctx, 31, 0x413910u);
    ctx->pc = 0x41390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413908u;
    // 0x41390c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413908u, 0x413910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413910u;
label_413910:
    // 0x413910: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x413910u;
    {
        const bool branch_taken_0x413910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x413914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413910u;
        // 0x413914: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413910) {
            ctx->pc = 0x413984u;
            goto label_413984;
        }
    }
    ctx->pc = 0x413918u;
    // 0x413918: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x413918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x41391c: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x41391cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x413920: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x413920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x413924: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x413924u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x413928: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x413928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41392c: 0x2450006c  addiu       $s0, $v0, 0x6C
    ctx->pc = 0x41392cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    // 0x413930: 0x8f8709a0  lw          $a3, 0x9A0($gp)
    ctx->pc = 0x413930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x413934: 0x0  nop
    ctx->pc = 0x413934u;
    // NOP
label_413938:
    // 0x413938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x413938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41393c: 0x26855790  addiu       $a1, $s4, 0x5790
    ctx->pc = 0x41393cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 22416));
    // 0x413940: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x413940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413944: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x413944u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x413948: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x413948u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41394c: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x41394cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x413950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x413950u;
    SET_GPR_U32(ctx, 31, 0x413958u);
    ctx->pc = 0x413954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x413950u;
    // 0x413954: 0x24e90008  addiu       $t1, $a3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x413950u, 0x413958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413958u;
label_413958:
    // 0x413958: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x413958u;
    {
        const bool branch_taken_0x413958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x413958) {
            ctx->pc = 0x41395Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x413958u;
            // 0x41395c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x413978u;
            goto label_413978;
        }
    }
    ctx->pc = 0x413960u;
    // 0x413960: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x413960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x413964: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x413964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x413968: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x413968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x41396c: 0xc104dc2  jal         func_413708
    ctx->pc = 0x41396Cu;
    SET_GPR_U32(ctx, 31, 0x413974u);
    ctx->pc = 0x413970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41396Cu;
    // 0x413970: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x413708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x413708u, 0x41396Cu, 0x413974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413974u;
label_413974:
    // 0x413974: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x413974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_413978:
    // 0x413978: 0x621ffef  bgez        $s1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x413978u;
    {
        const bool branch_taken_0x413978 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x41397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x413978u;
        // 0x41397c: 0x8f8709a0  lw          $a3, 0x9A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x413978) {
            ctx->pc = 0x413938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_413938;
        }
    }
    ctx->pc = 0x413980u;
    // 0x413980: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x413980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_413984:
    // 0x413984: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x413984u;
    {
        const bool branch_taken_0x413984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x413984) {
            ctx->pc = 0x413994u;
            goto label_413994;
        }
    }
    ctx->pc = 0x41398Cu;
    // 0x41398c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x41398Cu;
    SET_GPR_U32(ctx, 31, 0x413994u);
    ctx->pc = 0x413990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41398Cu;
    // 0x413990: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x41398Cu, 0x413994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x413994u;
label_413994:
    // 0x413994: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x413994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x413998: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x413998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41399c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x41399cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4139a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4139a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4139a4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4139a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4139a8: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x4139a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4139ac: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x4139acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x4139b0: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x4139B0u;
    {
        const bool branch_taken_0x4139b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4139B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4139B0u;
        // 0x4139b4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4139b0) {
            ctx->pc = 0x4138C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4138c8;
        }
    }
    ctx->pc = 0x4139B8u;
    // 0x4139b8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4139b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4139bc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4139bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4139c0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4139c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4139c4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4139c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4139c8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4139c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4139cc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4139ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4139d0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4139d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4139d4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4139d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4139d8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4139d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4139dc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4139dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4139e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4139E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4139E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4139E0u;
        // 0x4139e4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4139E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4139E8u;
}
