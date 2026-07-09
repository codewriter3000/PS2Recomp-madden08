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

// Function: FUN_001f9480
// Address: 0x1f9480 - 0x1f98d0
void FUN_001f9480_0x1f9480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f9480_0x1f9480");
#endif

    switch (ctx->pc) {
        case 0x1f94c0u: goto label_1f94c0;
        case 0x1f94f0u: goto label_1f94f0;
        case 0x1f9504u: goto label_1f9504;
        case 0x1f951cu: goto label_1f951c;
        case 0x1f952cu: goto label_1f952c;
        case 0x1f9548u: goto label_1f9548;
        case 0x1f9558u: goto label_1f9558;
        case 0x1f9574u: goto label_1f9574;
        case 0x1f9588u: goto label_1f9588;
        case 0x1f95b8u: goto label_1f95b8;
        case 0x1f95e0u: goto label_1f95e0;
        case 0x1f95f0u: goto label_1f95f0;
        case 0x1f95fcu: goto label_1f95fc;
        case 0x1f9614u: goto label_1f9614;
        case 0x1f9640u: goto label_1f9640;
        case 0x1f9698u: goto label_1f9698;
        case 0x1f96acu: goto label_1f96ac;
        case 0x1f970cu: goto label_1f970c;
        case 0x1f9724u: goto label_1f9724;
        case 0x1f9744u: goto label_1f9744;
        case 0x1f9768u: goto label_1f9768;
        case 0x1f9774u: goto label_1f9774;
        case 0x1f979cu: goto label_1f979c;
        case 0x1f97b8u: goto label_1f97b8;
        case 0x1f97ccu: goto label_1f97cc;
        case 0x1f97dcu: goto label_1f97dc;
        case 0x1f97f8u: goto label_1f97f8;
        case 0x1f980cu: goto label_1f980c;
        case 0x1f9824u: goto label_1f9824;
        case 0x1f9840u: goto label_1f9840;
        case 0x1f9854u: goto label_1f9854;
        case 0x1f986cu: goto label_1f986c;
        case 0x1f9888u: goto label_1f9888;
        case 0x1f989cu: goto label_1f989c;
        default: break;
    }

    ctx->pc = 0x1f9480u;

    // 0x1f9480: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1f9480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1f9484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f9484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9488: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f9488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f948c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1f948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1f9490: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f9490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f9494: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1f9494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1f9498: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1f9498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1f949c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1f949cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1f94a0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1f94a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1f94a4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1f94a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1f94a8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1f94a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1f94ac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f94acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f94b0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1f94b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1f94b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1f94b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1f94b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F94B8u;
    SET_GPR_U32(ctx, 31, 0x1F94C0u);
    ctx->pc = 0x1F94BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F94B8u;
    // 0x1f94bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F94B8u, 0x1F94C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F94C0u;
label_1f94c0:
    // 0x1f94c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f94c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f94c4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1f94c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1f94c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f94c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f94cc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1f94ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f94d0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1f94d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1f94d4: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1f94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1f94d8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f94d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f94dc: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1f94dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1f94e0: 0xafa30044  sw          $v1, 0x44($sp)
    ctx->pc = 0x1f94e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
    // 0x1f94e4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1f94e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f94e8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1F94E8u;
    SET_GPR_U32(ctx, 31, 0x1F94F0u);
    ctx->pc = 0x1F94ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F94E8u;
    // 0x1f94ec: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1F94E8u, 0x1F94F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F94F0u;
label_1f94f0:
    // 0x1f94f0: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x1f94f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x1f94f4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1f94f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1f94f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f94f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f94fc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F94FCu;
    SET_GPR_U32(ctx, 31, 0x1F9504u);
    ctx->pc = 0x1F9500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F94FCu;
    // 0x1f9500: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F94FCu, 0x1F9504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9504u;
label_1f9504:
    // 0x1f9504: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F9504u;
    {
        const bool branch_taken_0x1f9504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9504) {
            ctx->pc = 0x1F9508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9504u;
            // 0x1f9508: 0x3c054d4e  lui         $a1, 0x4D4E (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9520u;
            goto label_1f9520;
        }
    }
    ctx->pc = 0x1F950Cu;
    // 0x1f950c: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1f950cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x1f9510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9514: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F9514u;
    SET_GPR_U32(ctx, 31, 0x1F951Cu);
    ctx->pc = 0x1F9518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9514u;
    // 0x1f9518: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F9514u, 0x1F951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F951Cu;
label_1f951c:
    // 0x1f951c: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1f951cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
label_1f9520:
    // 0x1f9520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9524: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F9524u;
    SET_GPR_U32(ctx, 31, 0x1F952Cu);
    ctx->pc = 0x1F9528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9524u;
    // 0x1f9528: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F9524u, 0x1F952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F952Cu;
label_1f952c:
    // 0x1f952c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F952Cu;
    {
        const bool branch_taken_0x1f952c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F952Cu;
        // 0x1f9530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f952c) {
            ctx->pc = 0x1F9548u;
            goto label_1f9548;
        }
    }
    ctx->pc = 0x1F9534u;
    // 0x1f9534: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1f9534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
    // 0x1f9538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f953c: 0x34a55053  ori         $a1, $a1, 0x5053
    ctx->pc = 0x1f953cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    // 0x1f9540: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F9540u;
    SET_GPR_U32(ctx, 31, 0x1F9548u);
    ctx->pc = 0x1F9544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9540u;
    // 0x1f9544: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F9540u, 0x1F9548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9548u;
label_1f9548:
    // 0x1f9548: 0x3c055259  lui         $a1, 0x5259
    ctx->pc = 0x1f9548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
    // 0x1f954c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f954cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9550: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F9550u;
    SET_GPR_U32(ctx, 31, 0x1F9558u);
    ctx->pc = 0x1F9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9550u;
    // 0x1f9554: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F9550u, 0x1F9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9558u;
label_1f9558:
    // 0x1f9558: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F9558u;
    {
        const bool branch_taken_0x1f9558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9558u;
        // 0x1f955c: 0x3c055259  lui         $a1, 0x5259 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9558) {
            ctx->pc = 0x1F9574u;
            goto label_1f9574;
        }
    }
    ctx->pc = 0x1F9560u;
    // 0x1f9560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f9560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9568: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1f9568u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1f956c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F956Cu;
    SET_GPR_U32(ctx, 31, 0x1F9574u);
    ctx->pc = 0x1F9570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F956Cu;
    // 0x1f9570: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F956Cu, 0x1F9574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9574u;
label_1f9574:
    // 0x1f9574: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f957c: 0x24a51f90  addiu       $a1, $a1, 0x1F90
    ctx->pc = 0x1f957cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8080));
    // 0x1f9580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9580u;
    SET_GPR_U32(ctx, 31, 0x1F9588u);
    ctx->pc = 0x1F9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9580u;
    // 0x1f9584: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9580u, 0x1F9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9588u;
label_1f9588:
    // 0x1f9588: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f958c: 0x1620004f  bnez        $s1, . + 4 + (0x4F << 2)
    ctx->pc = 0x1F958Cu;
    {
        const bool branch_taken_0x1f958c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F958Cu;
        // 0x1f9590: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f958c) {
            ctx->pc = 0x1F96CCu;
            goto label_1f96cc;
        }
    }
    ctx->pc = 0x1F9594u;
    // 0x1f9594: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9598: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f9598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f959c: 0x24a51fb8  addiu       $a1, $a1, 0x1FB8
    ctx->pc = 0x1f959cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8120));
    // 0x1f95a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f95a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f95a4: 0x240703f6  addiu       $a3, $zero, 0x3F6
    ctx->pc = 0x1f95a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    // 0x1f95a8: 0x2408005a  addiu       $t0, $zero, 0x5A
    ctx->pc = 0x1f95a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x1f95ac: 0x24090013  addiu       $t1, $zero, 0x13
    ctx->pc = 0x1f95acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1f95b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F95B0u;
    SET_GPR_U32(ctx, 31, 0x1F95B8u);
    ctx->pc = 0x1F95B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F95B0u;
    // 0x1f95b4: 0x240a0014  addiu       $t2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F95B0u, 0x1F95B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F95B8u;
label_1f95b8:
    // 0x1f95b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f95b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f95bc: 0x16200043  bnez        $s1, . + 4 + (0x43 << 2)
    ctx->pc = 0x1F95BCu;
    {
        const bool branch_taken_0x1f95bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F95BCu;
        // 0x1f95c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f95bc) {
            ctx->pc = 0x1F96CCu;
            goto label_1f96cc;
        }
    }
    ctx->pc = 0x1F95C4u;
    // 0x1f95c4: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1f95c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f95c8: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x1f95c8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x1f95cc: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x1f95ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f95d0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1F95D0u;
    {
        const bool branch_taken_0x1f95d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F95D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F95D0u;
        // 0x1f95d4: 0x27b30044  addiu       $s3, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f95d0) {
            ctx->pc = 0x1F9690u;
            goto label_1f9690;
        }
    }
    ctx->pc = 0x1F95D8u;
    // 0x1f95d8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1f95d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f95dc: 0x0  nop
    ctx->pc = 0x1f95dcu;
    // NOP
label_1f95e0:
    // 0x1f95e0: 0x14b080  sll         $s6, $s4, 2
    ctx->pc = 0x1f95e0u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1f95e4: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x1f95e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f95e8: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1f95e8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f95ec: 0x0  nop
    ctx->pc = 0x1f95ecu;
    // NOP
label_1f95f0:
    // 0x1f95f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f95f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f95f4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F95F4u;
    SET_GPR_U32(ctx, 31, 0x1F95FCu);
    ctx->pc = 0x1F95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F95F4u;
    // 0x1f95f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F95F4u, 0x1F95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F95FCu;
label_1f95fc:
    // 0x1f95fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f95fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9600: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x1f9600u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f9604: 0x26e56e60  addiu       $a1, $s7, 0x6E60
    ctx->pc = 0x1f9604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 28256));
    // 0x1f9608: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f9608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f960c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F960Cu;
    SET_GPR_U32(ctx, 31, 0x1F9614u);
    ctx->pc = 0x1F9610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F960Cu;
    // 0x1f9610: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F960Cu, 0x1F9614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9614u;
label_1f9614:
    // 0x1f9614: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9618: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F9618u;
    {
        const bool branch_taken_0x1f9618 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9618u;
        // 0x1f961c: 0x234102b  sltu        $v0, $s1, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9618) {
            ctx->pc = 0x1F9664u;
            goto label_1f9664;
        }
    }
    ctx->pc = 0x1F9620u;
    // 0x1f9620: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F9620u;
    {
        const bool branch_taken_0x1f9620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9620u;
        // 0x1f9624: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9620) {
            ctx->pc = 0x1F9664u;
            goto label_1f9664;
        }
    }
    ctx->pc = 0x1F9628u;
    // 0x1f9628: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1f9628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f962c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1f962cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1f9630: 0x5044000c  beql        $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F9630u;
    {
        const bool branch_taken_0x1f9630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f9630) {
            ctx->pc = 0x1F9634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9630u;
            // 0x1f9634: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9664u;
            goto label_1f9664;
        }
    }
    ctx->pc = 0x1F9638u;
    // 0x1f9638: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f9638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f963c: 0x0  nop
    ctx->pc = 0x1f963cu;
    // NOP
label_1f9640:
    // 0x1f9640: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x1f9640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1f9644: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9644u;
    {
        const bool branch_taken_0x1f9644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9644u;
        // 0x1f9648: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9644) {
            ctx->pc = 0x1F9664u;
            goto label_1f9664;
        }
    }
    ctx->pc = 0x1F964Cu;
    // 0x1f964c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1f964cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1f9650: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1f9650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1f9654: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1f9654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f9658: 0x5464fff9  bnel        $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F9658u;
    {
        const bool branch_taken_0x1f9658 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f9658) {
            ctx->pc = 0x1F965Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9658u;
            // 0x1f965c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f9640;
        }
    }
    ctx->pc = 0x1F9660u;
    // 0x1f9660: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1f9660u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f9664:
    // 0x1f9664: 0x125effe2  beq         $s2, $fp, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1F9664u;
    {
        const bool branch_taken_0x1f9664 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 30));
        ctx->pc = 0x1F9668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9664u;
        // 0x1f9668: 0x97a50010  lhu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9664) {
            ctx->pc = 0x1F95F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f95f0;
        }
    }
    ctx->pc = 0x1F966Cu;
    // 0x1f966c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1f966cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1f9670: 0x2ddb021  addu        $s6, $s6, $sp
    ctx->pc = 0x1f9670u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1f9674: 0x26c30020  addiu       $v1, $s6, 0x20
    ctx->pc = 0x1f9674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x1f9678: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x1f9678u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f967c: 0x2e820008  sltiu       $v0, $s4, 0x8
    ctx->pc = 0x1f967cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f9680: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1F9680u;
    {
        const bool branch_taken_0x1f9680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9680u;
        // 0x1f9684: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9680) {
            ctx->pc = 0x1F95E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f95e0;
        }
    }
    ctx->pc = 0x1F9688u;
    // 0x1f9688: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1F9688u;
    {
        const bool branch_taken_0x1f9688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9688u;
        // 0x1f968c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9688) {
            ctx->pc = 0x1F96CCu;
            goto label_1f96cc;
        }
    }
    ctx->pc = 0x1F9690u;
label_1f9690:
    // 0x1f9690: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1f9690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f9694: 0x0  nop
    ctx->pc = 0x1f9694u;
    // NOP
label_1f9698:
    // 0x1f9698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f969c: 0x26e56e60  addiu       $a1, $s7, 0x6E60
    ctx->pc = 0x1f969cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 28256));
    // 0x1f96a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f96a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f96a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F96A4u;
    SET_GPR_U32(ctx, 31, 0x1F96ACu);
    ctx->pc = 0x1F96A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F96A4u;
    // 0x1f96a8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F96A4u, 0x1F96ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F96ACu;
label_1f96ac:
    // 0x1f96ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f96acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f96b0: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F96B0u;
    {
        const bool branch_taken_0x1f96b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F96B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96B0u;
        // 0x1f96b4: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96b0) {
            ctx->pc = 0x1F96C8u;
            goto label_1f96c8;
        }
    }
    ctx->pc = 0x1F96B8u;
    // 0x1f96b8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1f96b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f96bc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f96bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1f96c0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1F96C0u;
    {
        const bool branch_taken_0x1f96c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F96C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96C0u;
        // 0x1f96c4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96c0) {
            ctx->pc = 0x1F9698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f9698;
        }
    }
    ctx->pc = 0x1F96C8u;
label_1f96c8:
    // 0x1f96c8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f96c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f96cc:
    // 0x1f96cc: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F96CCu;
    {
        const bool branch_taken_0x1f96cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96CCu;
        // 0x1f96d0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96cc) {
            ctx->pc = 0x1F96ECu;
            goto label_1f96ec;
        }
    }
    ctx->pc = 0x1F96D4u;
    // 0x1f96d4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F96D4u;
    {
        const bool branch_taken_0x1f96d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F96D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96D4u;
        // 0x1f96d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96d4) {
            ctx->pc = 0x1F96ECu;
            goto label_1f96ec;
        }
    }
    ctx->pc = 0x1F96DCu;
    // 0x1f96dc: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F96DCu;
    {
        const bool branch_taken_0x1f96dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F96E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96DCu;
        // 0x1f96e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96dc) {
            ctx->pc = 0x1F96ECu;
            goto label_1f96ec;
        }
    }
    ctx->pc = 0x1F96E4u;
    // 0x1f96e4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F96E4u;
    {
        const bool branch_taken_0x1f96e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F96E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96E4u;
        // 0x1f96e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96e4) {
            ctx->pc = 0x1F96F4u;
            goto label_1f96f4;
        }
    }
    ctx->pc = 0x1F96ECu;
label_1f96ec:
    // 0x1f96ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f96ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f96f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f96f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f96f4:
    // 0x1f96f4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F96F4u;
    {
        const bool branch_taken_0x1f96f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96F4u;
        // 0x1f96f8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96f4) {
            ctx->pc = 0x1F9714u;
            goto label_1f9714;
        }
    }
    ctx->pc = 0x1F96FCu;
    // 0x1f96fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F96FCu;
    {
        const bool branch_taken_0x1f96fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F96FCu;
        // 0x1f9700: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f96fc) {
            ctx->pc = 0x1F9724u;
            goto label_1f9724;
        }
    }
    ctx->pc = 0x1F9704u;
    // 0x1f9704: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F9704u;
    SET_GPR_U32(ctx, 31, 0x1F970Cu);
    ctx->pc = 0x1F9708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9704u;
    // 0x1f9708: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F9704u, 0x1F970Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F970Cu;
label_1f970c:
    // 0x1f970c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F970Cu;
    {
        const bool branch_taken_0x1f970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F970Cu;
        // 0x1f9710: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f970c) {
            ctx->pc = 0x1F9724u;
            goto label_1f9724;
        }
    }
    ctx->pc = 0x1F9714u;
label_1f9714:
    // 0x1f9714: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9714u;
    {
        const bool branch_taken_0x1f9714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9714u;
        // 0x1f9718: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9714) {
            ctx->pc = 0x1F9728u;
            goto label_1f9728;
        }
    }
    ctx->pc = 0x1F971Cu;
    // 0x1f971c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F971Cu;
    SET_GPR_U32(ctx, 31, 0x1F9724u);
    ctx->pc = 0x1F9720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F971Cu;
    // 0x1f9720: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F971Cu, 0x1F9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9724u;
label_1f9724:
    // 0x1f9724: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1f9724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1f9728:
    // 0x1f9728: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x1f9728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1f972c: 0x2c4200f6  sltiu       $v0, $v0, 0xF6
    ctx->pc = 0x1f972cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)246) ? 1 : 0);
    // 0x1f9730: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9730u;
    {
        const bool branch_taken_0x1f9730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9730) {
            ctx->pc = 0x1F9748u;
            goto label_1f9748;
        }
    }
    ctx->pc = 0x1F9738u;
    // 0x1f9738: 0x268400f6  addiu       $a0, $s4, 0xF6
    ctx->pc = 0x1f9738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 246));
    // 0x1f973c: 0xc07de60  jal         func_1F7980
    ctx->pc = 0x1F973Cu;
    SET_GPR_U32(ctx, 31, 0x1F9744u);
    ctx->pc = 0x1F9740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F973Cu;
    // 0x1f9740: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7980u, 0x1F973Cu, 0x1F9744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9744u;
label_1f9744:
    // 0x1f9744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9748:
    // 0x1f9748: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F9748u;
    {
        const bool branch_taken_0x1f9748 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9748u;
        // 0x1f974c: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9748) {
            ctx->pc = 0x1F9790u;
            goto label_1f9790;
        }
    }
    ctx->pc = 0x1F9750u;
    // 0x1f9750: 0x234102b  sltu        $v0, $s1, $s4
    ctx->pc = 0x1f9750u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1f9754: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F9754u;
    {
        const bool branch_taken_0x1f9754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9754u;
        // 0x1f9758: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9754) {
            ctx->pc = 0x1F9790u;
            goto label_1f9790;
        }
    }
    ctx->pc = 0x1F975Cu;
    // 0x1f975c: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x1f975cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f9760: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1f9760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f9764: 0x0  nop
    ctx->pc = 0x1f9764u;
    // NOP
label_1f9768:
    // 0x1f9768: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f9768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f976c: 0xc07dda4  jal         func_1F7690
    ctx->pc = 0x1F976Cu;
    SET_GPR_U32(ctx, 31, 0x1F9774u);
    ctx->pc = 0x1F9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F976Cu;
    // 0x1f9770: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7690u, 0x1F976Cu, 0x1F9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9774u;
label_1f9774:
    // 0x1f9774: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f9774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9778: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x1f9778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1f977c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F977Cu;
    {
        const bool branch_taken_0x1f977c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F977Cu;
        // 0x1f9780: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f977c) {
            ctx->pc = 0x1F9790u;
            goto label_1f9790;
        }
    }
    ctx->pc = 0x1F9784u;
    // 0x1f9784: 0x5220fff8  beql        $s1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F9784u;
    {
        const bool branch_taken_0x1f9784 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9784) {
            ctx->pc = 0x1F9788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9784u;
            // 0x1f9788: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f9768;
        }
    }
    ctx->pc = 0x1F978Cu;
    // 0x1f978c: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x1f978cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
label_1f9790:
    // 0x1f9790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9794: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F9794u;
    SET_GPR_U32(ctx, 31, 0x1F979Cu);
    ctx->pc = 0x1F9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9794u;
    // 0x1f9798: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F9794u, 0x1F979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F979Cu;
label_1f979c:
    // 0x1f979c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1F979Cu;
    {
        const bool branch_taken_0x1f979c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f979c) {
            ctx->pc = 0x1F97A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F979Cu;
            // 0x1f97a0: 0x3c054943  lui         $a1, 0x4943 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F97D0u;
            goto label_1f97d0;
        }
    }
    ctx->pc = 0x1F97A4u;
    // 0x1f97a4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F97A4u;
    {
        const bool branch_taken_0x1f97a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F97A4u;
        // 0x1f97a8: 0x3c054143  lui         $a1, 0x4143 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f97a4) {
            ctx->pc = 0x1F97C0u;
            goto label_1f97c0;
        }
    }
    ctx->pc = 0x1F97ACu;
    // 0x1f97ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f97acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97b0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F97B0u;
    SET_GPR_U32(ctx, 31, 0x1F97B8u);
    ctx->pc = 0x1F97B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F97B0u;
    // 0x1f97b4: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F97B0u, 0x1F97B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97B8u;
label_1f97b8:
    // 0x1f97b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F97B8u;
    {
        const bool branch_taken_0x1f97b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F97BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F97B8u;
        // 0x1f97bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f97b8) {
            ctx->pc = 0x1F97CCu;
            goto label_1f97cc;
        }
    }
    ctx->pc = 0x1F97C0u;
label_1f97c0:
    // 0x1f97c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f97c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97c4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F97C4u;
    SET_GPR_U32(ctx, 31, 0x1F97CCu);
    ctx->pc = 0x1F97C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F97C4u;
    // 0x1f97c8: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F97C4u, 0x1F97CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97CCu;
label_1f97cc:
    // 0x1f97cc: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x1f97ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
label_1f97d0:
    // 0x1f97d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f97d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97d4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F97D4u;
    SET_GPR_U32(ctx, 31, 0x1F97DCu);
    ctx->pc = 0x1F97D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F97D4u;
    // 0x1f97d8: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F97D4u, 0x1F97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97DCu;
label_1f97dc:
    // 0x1f97dc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F97DCu;
    {
        const bool branch_taken_0x1f97dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F97E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F97DCu;
        // 0x1f97e0: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f97dc) {
            ctx->pc = 0x1F9810u;
            goto label_1f9810;
        }
    }
    ctx->pc = 0x1F97E4u;
    // 0x1f97e4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F97E4u;
    {
        const bool branch_taken_0x1f97e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F97E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F97E4u;
        // 0x1f97e8: 0x3c054943  lui         $a1, 0x4943 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f97e4) {
            ctx->pc = 0x1F9800u;
            goto label_1f9800;
        }
    }
    ctx->pc = 0x1F97ECu;
    // 0x1f97ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f97ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f97f0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F97F0u;
    SET_GPR_U32(ctx, 31, 0x1F97F8u);
    ctx->pc = 0x1F97F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F97F0u;
    // 0x1f97f4: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F97F0u, 0x1F97F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F97F8u;
label_1f97f8:
    // 0x1f97f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F97F8u;
    {
        const bool branch_taken_0x1f97f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F97F8u;
        // 0x1f97fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f97f8) {
            ctx->pc = 0x1F980Cu;
            goto label_1f980c;
        }
    }
    ctx->pc = 0x1F9800u;
label_1f9800:
    // 0x1f9800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9804: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F9804u;
    SET_GPR_U32(ctx, 31, 0x1F980Cu);
    ctx->pc = 0x1F9808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9804u;
    // 0x1f9808: 0x34a5504f  ori         $a1, $a1, 0x504F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20559);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F9804u, 0x1F980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F980Cu;
label_1f980c:
    // 0x1f980c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1f980cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1f9810:
    // 0x1f9810: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F9810u;
    {
        const bool branch_taken_0x1f9810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9810u;
        // 0x1f9814: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9810) {
            ctx->pc = 0x1F9854u;
            goto label_1f9854;
        }
    }
    ctx->pc = 0x1F9818u;
    // 0x1f9818: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1f9818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
    // 0x1f981c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F981Cu;
    SET_GPR_U32(ctx, 31, 0x1F9824u);
    ctx->pc = 0x1F9820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F981Cu;
    // 0x1f9820: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F981Cu, 0x1F9824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9824u;
label_1f9824:
    // 0x1f9824: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F9824u;
    {
        const bool branch_taken_0x1f9824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9824u;
        // 0x1f9828: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9824) {
            ctx->pc = 0x1F9858u;
            goto label_1f9858;
        }
    }
    ctx->pc = 0x1F982Cu;
    // 0x1f982c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F982Cu;
    {
        const bool branch_taken_0x1f982c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F982Cu;
        // 0x1f9830: 0x3c054d4e  lui         $a1, 0x4D4E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f982c) {
            ctx->pc = 0x1F9848u;
            goto label_1f9848;
        }
    }
    ctx->pc = 0x1F9834u;
    // 0x1f9834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9838: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F9838u;
    SET_GPR_U32(ctx, 31, 0x1F9840u);
    ctx->pc = 0x1F983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9838u;
    // 0x1f983c: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F9838u, 0x1F9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9840u;
label_1f9840:
    // 0x1f9840: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9840u;
    {
        const bool branch_taken_0x1f9840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9840u;
        // 0x1f9844: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9840) {
            ctx->pc = 0x1F9854u;
            goto label_1f9854;
        }
    }
    ctx->pc = 0x1F9848u;
label_1f9848:
    // 0x1f9848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f984c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F984Cu;
    SET_GPR_U32(ctx, 31, 0x1F9854u);
    ctx->pc = 0x1F9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F984Cu;
    // 0x1f9850: 0x34a55053  ori         $a1, $a1, 0x5053 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F984Cu, 0x1F9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9854u;
label_1f9854:
    // 0x1f9854: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1f9854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1f9858:
    // 0x1f9858: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F9858u;
    {
        const bool branch_taken_0x1f9858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F985Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9858u;
        // 0x1f985c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9858) {
            ctx->pc = 0x1F989Cu;
            goto label_1f989c;
        }
    }
    ctx->pc = 0x1F9860u;
    // 0x1f9860: 0x3c055259  lui         $a1, 0x5259
    ctx->pc = 0x1f9860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
    // 0x1f9864: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F9864u;
    SET_GPR_U32(ctx, 31, 0x1F986Cu);
    ctx->pc = 0x1F9868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9864u;
    // 0x1f9868: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F9864u, 0x1F986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F986Cu;
label_1f986c:
    // 0x1f986c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F986Cu;
    {
        const bool branch_taken_0x1f986c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F986Cu;
        // 0x1f9870: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f986c) {
            ctx->pc = 0x1F98A0u;
            goto label_1f98a0;
        }
    }
    ctx->pc = 0x1F9874u;
    // 0x1f9874: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F9874u;
    {
        const bool branch_taken_0x1f9874 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9874u;
        // 0x1f9878: 0x3c055259  lui         $a1, 0x5259 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21081 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9874) {
            ctx->pc = 0x1F9890u;
            goto label_1f9890;
        }
    }
    ctx->pc = 0x1F987Cu;
    // 0x1f987c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f987cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9880: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F9880u;
    SET_GPR_U32(ctx, 31, 0x1F9888u);
    ctx->pc = 0x1F9884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9880u;
    // 0x1f9884: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F9880u, 0x1F9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9888u;
label_1f9888:
    // 0x1f9888: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F9888u;
    {
        const bool branch_taken_0x1f9888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9888u;
        // 0x1f988c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9888) {
            ctx->pc = 0x1F989Cu;
            goto label_1f989c;
        }
    }
    ctx->pc = 0x1F9890u;
label_1f9890:
    // 0x1f9890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9894: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F9894u;
    SET_GPR_U32(ctx, 31, 0x1F989Cu);
    ctx->pc = 0x1F9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9894u;
    // 0x1f9898: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F9894u, 0x1F989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F989Cu;
label_1f989c:
    // 0x1f989c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1f989cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f98a0:
    // 0x1f98a0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1f98a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f98a4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1f98a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f98a8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1f98a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f98ac: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1f98acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f98b0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1f98b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f98b4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1f98b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f98b8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1f98b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f98bc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f98bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f98c0: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1f98c0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f98c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f98c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f98c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F98C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F98C8u;
        // 0x1f98cc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F98C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F98D0u;
}
