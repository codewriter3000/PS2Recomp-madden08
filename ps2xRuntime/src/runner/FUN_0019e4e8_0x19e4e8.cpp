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

// Function: FUN_0019e4e8
// Address: 0x19e4e8 - 0x19e770
void FUN_0019e4e8_0x19e4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019e4e8_0x19e4e8");
#endif

    switch (ctx->pc) {
        case 0x19e520u: goto label_19e520;
        case 0x19e54cu: goto label_19e54c;
        case 0x19e5acu: goto label_19e5ac;
        case 0x19e5e0u: goto label_19e5e0;
        case 0x19e5f0u: goto label_19e5f0;
        case 0x19e60cu: goto label_19e60c;
        case 0x19e678u: goto label_19e678;
        case 0x19e690u: goto label_19e690;
        case 0x19e740u: goto label_19e740;
        default: break;
    }

    ctx->pc = 0x19e4e8u;

    // 0x19e4e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x19e4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x19e4ec: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x19e4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x19e4f0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x19e4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x19e4f4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x19e4f4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x19e4f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x19e4f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e4fc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x19e4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x19e500: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x19e500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x19e504: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x19e504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x19e508: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x19e508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x19e50c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x19e50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x19e510: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x19e510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x19e514: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19e514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x19e518: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x19E518u;
    SET_GPR_U32(ctx, 31, 0x19E520u);
    ctx->pc = 0x19E51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E518u;
    // 0x19e51c: 0xa3a00031  sb          $zero, 0x31($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 49), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x19E518u, 0x19E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E520u;
label_19e520:
    // 0x19e520: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e524: 0x16200088  bnez        $s1, . + 4 + (0x88 << 2)
    ctx->pc = 0x19E524u;
    {
        const bool branch_taken_0x19e524 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E524u;
        // 0x19e528: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e524) {
            ctx->pc = 0x19E748u;
            goto label_19e748;
        }
    }
    ctx->pc = 0x19E52Cu;
    // 0x19e52c: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x19e52cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e530: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x19e530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e534: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E534u;
    {
        const bool branch_taken_0x19e534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E534u;
        // 0x19e538: 0x3c055252  lui         $a1, 0x5252 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e534) {
            ctx->pc = 0x19E550u;
            goto label_19e550;
        }
    }
    ctx->pc = 0x19E53Cu;
    // 0x19e53c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19e53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e540: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19e540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19e544: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x19E544u;
    SET_GPR_U32(ctx, 31, 0x19E54Cu);
    ctx->pc = 0x19E548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E544u;
    // 0x19e548: 0x27a60031  addiu       $a2, $sp, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x19E544u, 0x19E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E54Cu;
label_19e54c:
    // 0x19e54c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e54cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e550:
    // 0x19e550: 0x1620007d  bnez        $s1, . + 4 + (0x7D << 2)
    ctx->pc = 0x19E550u;
    {
        const bool branch_taken_0x19e550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E550u;
        // 0x19e554: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e550) {
            ctx->pc = 0x19E748u;
            goto label_19e748;
        }
    }
    ctx->pc = 0x19E558u;
    // 0x19e558: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x19e558u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e55c: 0x5470007b  bnel        $v1, $s0, . + 4 + (0x7B << 2)
    ctx->pc = 0x19E55Cu;
    {
        const bool branch_taken_0x19e55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x19e55c) {
            ctx->pc = 0x19E560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E55Cu;
            // 0x19e560: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E74Cu;
            goto label_19e74c;
        }
    }
    ctx->pc = 0x19E564u;
    // 0x19e564: 0x93a20031  lbu         $v0, 0x31($sp)
    ctx->pc = 0x19e564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 49)));
    // 0x19e568: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E568u;
    {
        const bool branch_taken_0x19e568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x19e568) {
            ctx->pc = 0x19E578u;
            goto label_19e578;
        }
    }
    ctx->pc = 0x19E570u;
    // 0x19e570: 0x16430075  bne         $s2, $v1, . + 4 + (0x75 << 2)
    ctx->pc = 0x19E570u;
    {
        const bool branch_taken_0x19e570 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x19E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E570u;
        // 0x19e574: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e570) {
            ctx->pc = 0x19E748u;
            goto label_19e748;
        }
    }
    ctx->pc = 0x19E578u;
label_19e578:
    // 0x19e578: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19e578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19e57c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e580: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19e580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19e584: 0x24a58bf8  addiu       $a1, $a1, -0x7408
    ctx->pc = 0x19e584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937592));
    // 0x19e588: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19e588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19e58c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e590: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19e590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19e594: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e598: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19e598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19e59c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19e59cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5a0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19e5a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E5A4u;
    SET_GPR_U32(ctx, 31, 0x19E5ACu);
    ctx->pc = 0x19E5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E5A4u;
    // 0x19e5a8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E5A4u, 0x19E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5ACu;
label_19e5ac:
    // 0x19e5ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19e5acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5b0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x19e5b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x19e5b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e5b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5b8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x19e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x19e5bc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x19e5bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x19e5c0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x19e5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x19e5c4: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x19E5C4u;
    {
        const bool branch_taken_0x19e5c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5C4u;
        // 0x19e5c8: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e5c4) {
            ctx->pc = 0x19E634u;
            goto label_19e634;
        }
    }
    ctx->pc = 0x19E5CCu;
    // 0x19e5cc: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x19e5ccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
    // 0x19e5d0: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x19e5d0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x19e5d4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x19e5d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e5d8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x19e5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19e5dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e5e0:
    // 0x19e5e0: 0x26c56e60  addiu       $a1, $s6, 0x6E60
    ctx->pc = 0x19e5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 28256));
    // 0x19e5e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19e5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E5E8u;
    SET_GPR_U32(ctx, 31, 0x19E5F0u);
    ctx->pc = 0x19E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E5E8u;
    // 0x19e5ec: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E5E8u, 0x19E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E5F0u;
label_19e5f0:
    // 0x19e5f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e5f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e5f4: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x19E5F4u;
    {
        const bool branch_taken_0x19e5f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E5F4u;
        // 0x19e5f8: 0x8fa70034  lw          $a3, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e5f4) {
            ctx->pc = 0x19E634u;
            goto label_19e634;
        }
    }
    ctx->pc = 0x19E5FCu;
    // 0x19e5fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e600: 0x26a58c60  addiu       $a1, $s5, -0x73A0
    ctx->pc = 0x19e600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937696));
    // 0x19e604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E604u;
    SET_GPR_U32(ctx, 31, 0x19E60Cu);
    ctx->pc = 0x19E608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E604u;
    // 0x19e608: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E604u, 0x19E60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E60Cu;
label_19e60c:
    // 0x19e60c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19e60cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19e610: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x19e610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x19e614: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e618: 0xae03fff0  sw          $v1, -0x10($s0)
    ctx->pc = 0x19e618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967280), GPR_U32(ctx, 3));
    // 0x19e61c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x19e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x19e620: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19e620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x19e624: 0x12540003  beq         $s2, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E624u;
    {
        const bool branch_taken_0x19e624 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x19E628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E624u;
        // 0x19e628: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e624) {
            ctx->pc = 0x19E634u;
            goto label_19e634;
        }
    }
    ctx->pc = 0x19E62Cu;
    // 0x19e62c: 0x1220ffec  beqz        $s1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x19E62Cu;
    {
        const bool branch_taken_0x19e62c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E62Cu;
        // 0x19e630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e62c) {
            ctx->pc = 0x19E5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19e5e0;
        }
    }
    ctx->pc = 0x19E634u;
label_19e634:
    // 0x19e634: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19E634u;
    {
        const bool branch_taken_0x19e634 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E634u;
        // 0x19e638: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e634) {
            ctx->pc = 0x19E658u;
            goto label_19e658;
        }
    }
    ctx->pc = 0x19E63Cu;
    // 0x19e63c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19e640: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E640u;
    {
        const bool branch_taken_0x19e640 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E640u;
        // 0x19e644: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e640) {
            ctx->pc = 0x19E658u;
            goto label_19e658;
        }
    }
    ctx->pc = 0x19E648u;
    // 0x19e648: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E648u;
    {
        const bool branch_taken_0x19e648 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E648u;
        // 0x19e64c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e648) {
            ctx->pc = 0x19E658u;
            goto label_19e658;
        }
    }
    ctx->pc = 0x19E650u;
    // 0x19e650: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E650u;
    {
        const bool branch_taken_0x19e650 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E650u;
        // 0x19e654: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e650) {
            ctx->pc = 0x19E660u;
            goto label_19e660;
        }
    }
    ctx->pc = 0x19E658u;
label_19e658:
    // 0x19e658: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19e658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19e65c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19e65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19e660:
    // 0x19e660: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19E660u;
    {
        const bool branch_taken_0x19e660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E660u;
        // 0x19e664: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e660) {
            ctx->pc = 0x19E680u;
            goto label_19e680;
        }
    }
    ctx->pc = 0x19E668u;
    // 0x19e668: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19E668u;
    {
        const bool branch_taken_0x19e668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E668u;
        // 0x19e66c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e668) {
            ctx->pc = 0x19E690u;
            goto label_19e690;
        }
    }
    ctx->pc = 0x19E670u;
    // 0x19e670: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19E670u;
    SET_GPR_U32(ctx, 31, 0x19E678u);
    ctx->pc = 0x19E674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E670u;
    // 0x19e674: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19E670u, 0x19E678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E678u;
label_19e678:
    // 0x19e678: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19E678u;
    {
        const bool branch_taken_0x19e678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E678u;
        // 0x19e67c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e678) {
            ctx->pc = 0x19E690u;
            goto label_19e690;
        }
    }
    ctx->pc = 0x19E680u;
label_19e680:
    // 0x19e680: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E680u;
    {
        const bool branch_taken_0x19e680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e680) {
            ctx->pc = 0x19E690u;
            goto label_19e690;
        }
    }
    ctx->pc = 0x19E688u;
    // 0x19e688: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19E688u;
    SET_GPR_U32(ctx, 31, 0x19E690u);
    ctx->pc = 0x19E68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E688u;
    // 0x19e68c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19E688u, 0x19E690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E690u;
label_19e690:
    // 0x19e690: 0x1620002c  bnez        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x19E690u;
    {
        const bool branch_taken_0x19e690 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E690u;
        // 0x19e694: 0x2406005a  addiu       $a2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e690) {
            ctx->pc = 0x19E744u;
            goto label_19e744;
        }
    }
    ctx->pc = 0x19E698u;
    // 0x19e698: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19e698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19e69c: 0x16420020  bne         $s2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x19E69Cu;
    {
        const bool branch_taken_0x19e69c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E69Cu;
        // 0x19e6a0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e69c) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E6A4u;
    // 0x19e6a4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x19e6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19e6a8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19e6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19e6ac: 0x28440009  slti        $a0, $v0, 0x9
    ctx->pc = 0x19e6acu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x19e6b0: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x19E6B0u;
    {
        const bool branch_taken_0x19e6b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6B0u;
        // 0x19e6b4: 0x2443ffff  addiu       $v1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6b0) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E6B8u;
    // 0x19e6b8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x19e6b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x19e6bc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19E6BCu;
    {
        const bool branch_taken_0x19e6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6BCu;
        // 0x19e6c0: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6bc) {
            ctx->pc = 0x19E71Cu;
            goto label_19e71c;
        }
    }
    ctx->pc = 0x19E6C4u;
    // 0x19e6c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19e6c8: 0x24428ce0  addiu       $v0, $v0, -0x7320
    ctx->pc = 0x19e6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937824));
    // 0x19e6cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19e6d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x19e6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19e6d4: 0x800008  jr          $a0
    ctx->pc = 0x19E6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x19E6DCu: goto label_19e6dc;
            case 0x19E6E4u: goto label_19e6e4;
            case 0x19E6ECu: goto label_19e6ec;
            case 0x19E6F4u: goto label_19e6f4;
            case 0x19E6FCu: goto label_19e6fc;
            case 0x19E704u: goto label_19e704;
            case 0x19E70Cu: goto label_19e70c;
            case 0x19E714u: goto label_19e714;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E6D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19E6DCu;
label_19e6dc:
    // 0x19e6dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19E6DCu;
    {
        const bool branch_taken_0x19e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6DCu;
        // 0x19e6e0: 0x24060055  addiu       $a2, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6dc) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E6E4u;
label_19e6e4:
    // 0x19e6e4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19E6E4u;
    {
        const bool branch_taken_0x19e6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6E4u;
        // 0x19e6e8: 0x24060052  addiu       $a2, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6e4) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E6ECu;
label_19e6ec:
    // 0x19e6ec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19E6ECu;
    {
        const bool branch_taken_0x19e6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6ECu;
        // 0x19e6f0: 0x2406004f  addiu       $a2, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6ec) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E6F4u;
label_19e6f4:
    // 0x19e6f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19E6F4u;
    {
        const bool branch_taken_0x19e6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6F4u;
        // 0x19e6f8: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6f4) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E6FCu;
label_19e6fc:
    // 0x19e6fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19E6FCu;
    {
        const bool branch_taken_0x19e6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E6FCu;
        // 0x19e700: 0x24060049  addiu       $a2, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e6fc) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E704u;
label_19e704:
    // 0x19e704: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19E704u;
    {
        const bool branch_taken_0x19e704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E704u;
        // 0x19e708: 0x24060046  addiu       $a2, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e704) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E70Cu;
label_19e70c:
    // 0x19e70c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19E70Cu;
    {
        const bool branch_taken_0x19e70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E70Cu;
        // 0x19e710: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e70c) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E714u;
label_19e714:
    // 0x19e714: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19E714u;
    {
        const bool branch_taken_0x19e714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E714u;
        // 0x19e718: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e714) {
            ctx->pc = 0x19E720u;
            goto label_19e720;
        }
    }
    ctx->pc = 0x19E71Cu;
label_19e71c:
    // 0x19e71c: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x19e71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_19e720:
    // 0x19e720: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19E720u;
    {
        const bool branch_taken_0x19e720 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E720u;
        // 0x19e724: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e720) {
            ctx->pc = 0x19E748u;
            goto label_19e748;
        }
    }
    ctx->pc = 0x19E728u;
    // 0x19e728: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e72c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19e72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e730: 0x24a58c98  addiu       $a1, $a1, -0x7368
    ctx->pc = 0x19e730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937752));
    // 0x19e734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E738u;
    SET_GPR_U32(ctx, 31, 0x19E740u);
    ctx->pc = 0x19E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E738u;
    // 0x19e73c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E738u, 0x19E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E740u;
label_19e740:
    // 0x19e740: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19e740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e744:
    // 0x19e744: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x19e744u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19e748:
    // 0x19e748: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x19e748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_19e74c:
    // 0x19e74c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x19e74cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19e750: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x19e750u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19e754: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x19e754u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19e758: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x19e758u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19e75c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x19e75cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19e760: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x19e760u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19e764: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19e764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e768: 0x3e00008  jr          $ra
    ctx->pc = 0x19E768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E768u;
        // 0x19e76c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E770u;
}
