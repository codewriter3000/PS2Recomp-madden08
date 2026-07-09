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

// Function: FUN_001ed800
// Address: 0x1ed800 - 0x1edb00
void FUN_001ed800_0x1ed800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ed800_0x1ed800");
#endif

    switch (ctx->pc) {
        case 0x1ed84cu: goto label_1ed84c;
        case 0x1ed864u: goto label_1ed864;
        case 0x1ed898u: goto label_1ed898;
        case 0x1ed8b0u: goto label_1ed8b0;
        case 0x1ed8c0u: goto label_1ed8c0;
        case 0x1ed8dcu: goto label_1ed8dc;
        case 0x1ed900u: goto label_1ed900;
        case 0x1ed920u: goto label_1ed920;
        case 0x1ed92cu: goto label_1ed92c;
        case 0x1ed940u: goto label_1ed940;
        case 0x1ed954u: goto label_1ed954;
        case 0x1ed964u: goto label_1ed964;
        case 0x1ed978u: goto label_1ed978;
        case 0x1ed990u: goto label_1ed990;
        case 0x1ed9c8u: goto label_1ed9c8;
        case 0x1ed9dcu: goto label_1ed9dc;
        case 0x1ed9f4u: goto label_1ed9f4;
        case 0x1eda0cu: goto label_1eda0c;
        case 0x1eda20u: goto label_1eda20;
        case 0x1eda3cu: goto label_1eda3c;
        case 0x1eda54u: goto label_1eda54;
        case 0x1eda70u: goto label_1eda70;
        case 0x1eda84u: goto label_1eda84;
        case 0x1eda9cu: goto label_1eda9c;
        case 0x1edab8u: goto label_1edab8;
        case 0x1edaccu: goto label_1edacc;
        default: break;
    }

    ctx->pc = 0x1ed800u;

    // 0x1ed800: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1ed800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1ed804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed808: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1ed808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1ed80c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ed80cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ed810: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ed810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed814: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1ed814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1ed818: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ed818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed81c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1ed81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1ed820: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1ed820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1ed824: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1ed824u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1ed828: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1ed828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1ed82c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1ed82cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1ed830: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1ed830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1ed834: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1ed834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1ed838: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1ed838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1ed83c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ed83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ed840: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ed840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ed844: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1ED844u;
    SET_GPR_U32(ctx, 31, 0x1ED84Cu);
    ctx->pc = 0x1ED848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED844u;
    // 0x1ed848: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1ED844u, 0x1ED84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED84Cu;
label_1ed84c:
    // 0x1ed84c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1ed84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ed850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed854: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ed854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed858: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1ed858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1ed85c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1ED85Cu;
    SET_GPR_U32(ctx, 31, 0x1ED864u);
    ctx->pc = 0x1ED860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED85Cu;
    // 0x1ed860: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1ED85Cu, 0x1ED864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED864u;
label_1ed864:
    // 0x1ed864: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x1ed864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x1ed868: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x1ed868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x1ed86c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1ed86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1ed870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed874: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1ed874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1ed878: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x1ed878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x1ed87c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1ed87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x1ed880: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1ed880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1ed884: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1ed884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x1ed888: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1ed888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1ed88c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1ed88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1ed890: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1ED890u;
    SET_GPR_U32(ctx, 31, 0x1ED898u);
    ctx->pc = 0x1ED894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED890u;
    // 0x1ed894: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1ED890u, 0x1ED898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED898u;
label_1ed898:
    // 0x1ed898: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED898u;
    {
        const bool branch_taken_0x1ed898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED898u;
        // 0x1ed89c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed898) {
            ctx->pc = 0x1ED8B0u;
            goto label_1ed8b0;
        }
    }
    ctx->pc = 0x1ED8A0u;
    // 0x1ed8a0: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x1ed8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x1ed8a4: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x1ed8a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x1ed8a8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1ED8A8u;
    SET_GPR_U32(ctx, 31, 0x1ED8B0u);
    ctx->pc = 0x1ED8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8A8u;
    // 0x1ed8ac: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1ED8A8u, 0x1ED8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8B0u;
label_1ed8b0:
    // 0x1ed8b0: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x1ed8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x1ed8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8b8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1ED8B8u;
    SET_GPR_U32(ctx, 31, 0x1ED8C0u);
    ctx->pc = 0x1ED8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8B8u;
    // 0x1ed8bc: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1ED8B8u, 0x1ED8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8C0u;
label_1ed8c0:
    // 0x1ed8c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED8C0u;
    {
        const bool branch_taken_0x1ed8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED8C0u;
        // 0x1ed8c4: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed8c0) {
            ctx->pc = 0x1ED8DCu;
            goto label_1ed8dc;
        }
    }
    ctx->pc = 0x1ED8C8u;
    // 0x1ed8c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ed8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed8cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8d0: 0x34a5574f  ori         $a1, $a1, 0x574F
    ctx->pc = 0x1ed8d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    // 0x1ed8d4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1ED8D4u;
    SET_GPR_U32(ctx, 31, 0x1ED8DCu);
    ctx->pc = 0x1ED8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8D4u;
    // 0x1ed8d8: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1ED8D4u, 0x1ED8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED8DCu;
label_1ed8dc:
    // 0x1ed8dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ed8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ed8e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8e4: 0x24a5e838  addiu       $a1, $a1, -0x17C8
    ctx->pc = 0x1ed8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961208));
    // 0x1ed8e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ed8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8ec: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1ed8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ed8f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ed8f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed8f4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1ed8f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed8f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED8F8u;
    SET_GPR_U32(ctx, 31, 0x1ED900u);
    ctx->pc = 0x1ED8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED8F8u;
    // 0x1ed8fc: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED8F8u, 0x1ED900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED900u;
label_1ed900:
    // 0x1ed900: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1ED900u;
    {
        const bool branch_taken_0x1ed900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED900u;
        // 0x1ed904: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed900) {
            ctx->pc = 0x1EDA2Cu;
            goto label_1eda2c;
        }
    }
    ctx->pc = 0x1ED908u;
    // 0x1ed908: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x1ed908u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x1ed90c: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1ed90cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1ed910: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1ed910u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1ed914: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1ed914u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1ed918: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1ed918u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1ed91c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ed920:
    // 0x1ed920: 0x26e55d50  addiu       $a1, $s7, 0x5D50
    ctx->pc = 0x1ed920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 23888));
    // 0x1ed924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED924u;
    SET_GPR_U32(ctx, 31, 0x1ED92Cu);
    ctx->pc = 0x1ED928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED924u;
    // 0x1ed928: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED924u, 0x1ED92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED92Cu;
label_1ed92c:
    // 0x1ed92c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ed92cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed930: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1ED930u;
    {
        const bool branch_taken_0x1ed930 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED930u;
        // 0x1ed934: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed930) {
            ctx->pc = 0x1EDA2Cu;
            goto label_1eda2c;
        }
    }
    ctx->pc = 0x1ED938u;
    // 0x1ed938: 0xc07a8d6  jal         func_1EA358
    ctx->pc = 0x1ED938u;
    SET_GPR_U32(ctx, 31, 0x1ED940u);
    ctx->pc = 0x1ED93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED938u;
    // 0x1ed93c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA358u, 0x1ED938u, 0x1ED940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED940u;
label_1ed940:
    // 0x1ed940: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1ED940u;
    {
        const bool branch_taken_0x1ed940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed940) {
            ctx->pc = 0x1EDA20u;
            goto label_1eda20;
        }
    }
    ctx->pc = 0x1ED948u;
    // 0x1ed948: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1ed948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed94c: 0xc07bf32  jal         func_1EFCC8
    ctx->pc = 0x1ED94Cu;
    SET_GPR_U32(ctx, 31, 0x1ED954u);
    ctx->pc = 0x1ED950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED94Cu;
    // 0x1ed950: 0x27a50034  addiu       $a1, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFCC8u, 0x1ED94Cu, 0x1ED954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED954u;
label_1ed954:
    // 0x1ed954: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x1ed954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ed958: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed95c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED95Cu;
    SET_GPR_U32(ctx, 31, 0x1ED964u);
    ctx->pc = 0x1ED960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED95Cu;
    // 0x1ed960: 0x26c5d1d8  addiu       $a1, $s6, -0x2E28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294955480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED95Cu, 0x1ED964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED964u;
label_1ed964:
    // 0x1ed964: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1ed964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ed968: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x1ed968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1ed96c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x1ed96cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ed970: 0xc07a768  jal         func_1E9DA0
    ctx->pc = 0x1ED970u;
    SET_GPR_U32(ctx, 31, 0x1ED978u);
    ctx->pc = 0x1ED974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED970u;
    // 0x1ed974: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E9DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E9DA0u, 0x1ED970u, 0x1ED978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED978u;
label_1ed978:
    // 0x1ed978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed97c: 0x26a5e8a8  addiu       $a1, $s5, -0x1758
    ctx->pc = 0x1ed97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961320));
    // 0x1ed980: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1ed980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ed984: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x1ed984u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1ed988: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED988u;
    SET_GPR_U32(ctx, 31, 0x1ED990u);
    ctx->pc = 0x1ED98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED988u;
    // 0x1ed98c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED988u, 0x1ED990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED990u;
label_1ed990:
    // 0x1ed990: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1ed990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ed994: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1ed994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ed998: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1ed998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ed99c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ED99Cu;
    {
        const bool branch_taken_0x1ed99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED99Cu;
        // 0x1ed9a0: 0x8fa2003c  lw          $v0, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed99c) {
            ctx->pc = 0x1EDA20u;
            goto label_1eda20;
        }
    }
    ctx->pc = 0x1ED9A4u;
    // 0x1ed9a4: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1ed9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1ed9a8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1ed9a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ed9ac: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1ED9ACu;
    {
        const bool branch_taken_0x1ed9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED9ACu;
        // 0x1ed9b0: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed9ac) {
            ctx->pc = 0x1EDA20u;
            goto label_1eda20;
        }
    }
    ctx->pc = 0x1ED9B4u;
    // 0x1ed9b4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ed9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ed9b8: 0x2685e8f0  addiu       $a1, $s4, -0x1710
    ctx->pc = 0x1ed9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961392));
    // 0x1ed9bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ed9bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed9c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED9C0u;
    SET_GPR_U32(ctx, 31, 0x1ED9C8u);
    ctx->pc = 0x1ED9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED9C0u;
    // 0x1ed9c4: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED9C0u, 0x1ED9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9C8u;
label_1ed9c8:
    // 0x1ed9c8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1ED9C8u;
    {
        const bool branch_taken_0x1ed9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED9C8u;
        // 0x1ed9cc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed9c8) {
            ctx->pc = 0x1EDA10u;
            goto label_1eda10;
        }
    }
    ctx->pc = 0x1ED9D0u;
    // 0x1ed9d0: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x1ed9d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ed9d4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1ED9D4u;
    SET_GPR_U32(ctx, 31, 0x1ED9DCu);
    ctx->pc = 0x1ED9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED9D4u;
    // 0x1ed9d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1ED9D4u, 0x1ED9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9DCu;
label_1ed9dc:
    // 0x1ed9dc: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x1ed9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ed9e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ed9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed9e4: 0x2665e990  addiu       $a1, $s3, -0x1670
    ctx->pc = 0x1ed9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961552));
    // 0x1ed9e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ed9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed9ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ED9ECu;
    SET_GPR_U32(ctx, 31, 0x1ED9F4u);
    ctx->pc = 0x1ED9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED9ECu;
    // 0x1ed9f0: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ED9ECu, 0x1ED9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED9F4u;
label_1ed9f4:
    // 0x1ed9f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED9F4u;
    {
        const bool branch_taken_0x1ed9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED9F4u;
        // 0x1ed9f8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed9f4) {
            ctx->pc = 0x1EDA10u;
            goto label_1eda10;
        }
    }
    ctx->pc = 0x1ED9FCu;
    // 0x1ed9fc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1ed9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eda00: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1eda00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eda04: 0xc07a67e  jal         func_1E99F8
    ctx->pc = 0x1EDA04u;
    SET_GPR_U32(ctx, 31, 0x1EDA0Cu);
    ctx->pc = 0x1EDA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA04u;
    // 0x1eda08: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E99F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99F8u, 0x1EDA04u, 0x1EDA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA0Cu;
label_1eda0c:
    // 0x1eda0c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1eda0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1eda10:
    // 0x1eda10: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDA10u;
    {
        const bool branch_taken_0x1eda10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eda10) {
            ctx->pc = 0x1EDA20u;
            goto label_1eda20;
        }
    }
    ctx->pc = 0x1EDA18u;
    // 0x1eda18: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EDA18u;
    SET_GPR_U32(ctx, 31, 0x1EDA20u);
    ctx->pc = 0x1EDA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA18u;
    // 0x1eda1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EDA18u, 0x1EDA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA20u;
label_1eda20:
    // 0x1eda20: 0x5200ffbf  beql        $s0, $zero, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1EDA20u;
    {
        const bool branch_taken_0x1eda20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eda20) {
            ctx->pc = 0x1EDA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDA20u;
            // 0x1eda24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ed920;
        }
    }
    ctx->pc = 0x1EDA28u;
    // 0x1eda28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1eda28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1eda2c:
    // 0x1eda2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDA2Cu;
    {
        const bool branch_taken_0x1eda2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA2Cu;
        // 0x1eda30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda2c) {
            ctx->pc = 0x1EDA40u;
            goto label_1eda40;
        }
    }
    ctx->pc = 0x1EDA34u;
    // 0x1eda34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1EDA34u;
    SET_GPR_U32(ctx, 31, 0x1EDA3Cu);
    ctx->pc = 0x1EDA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA34u;
    // 0x1eda38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1EDA34u, 0x1EDA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA3Cu;
label_1eda3c:
    // 0x1eda3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1eda3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eda40:
    // 0x1eda40: 0x13c00010  beqz        $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EDA40u;
    {
        const bool branch_taken_0x1eda40 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA40u;
        // 0x1eda44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda40) {
            ctx->pc = 0x1EDA84u;
            goto label_1eda84;
        }
    }
    ctx->pc = 0x1EDA48u;
    // 0x1eda48: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x1eda48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x1eda4c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EDA4Cu;
    SET_GPR_U32(ctx, 31, 0x1EDA54u);
    ctx->pc = 0x1EDA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA4Cu;
    // 0x1eda50: 0x34a5464f  ori         $a1, $a1, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EDA4Cu, 0x1EDA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA54u;
label_1eda54:
    // 0x1eda54: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EDA54u;
    {
        const bool branch_taken_0x1eda54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA54u;
        // 0x1eda58: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda54) {
            ctx->pc = 0x1EDA88u;
            goto label_1eda88;
        }
    }
    ctx->pc = 0x1EDA5Cu;
    // 0x1eda5c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EDA5Cu;
    {
        const bool branch_taken_0x1eda5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA5Cu;
        // 0x1eda60: 0x3c054341  lui         $a1, 0x4341 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda5c) {
            ctx->pc = 0x1EDA78u;
            goto label_1eda78;
        }
    }
    ctx->pc = 0x1EDA64u;
    // 0x1eda64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eda64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eda68: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EDA68u;
    SET_GPR_U32(ctx, 31, 0x1EDA70u);
    ctx->pc = 0x1EDA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA68u;
    // 0x1eda6c: 0x34a5464f  ori         $a1, $a1, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EDA68u, 0x1EDA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA70u;
label_1eda70:
    // 0x1eda70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDA70u;
    {
        const bool branch_taken_0x1eda70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA70u;
        // 0x1eda74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda70) {
            ctx->pc = 0x1EDA84u;
            goto label_1eda84;
        }
    }
    ctx->pc = 0x1EDA78u;
label_1eda78:
    // 0x1eda78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eda78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eda7c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EDA7Cu;
    SET_GPR_U32(ctx, 31, 0x1EDA84u);
    ctx->pc = 0x1EDA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA7Cu;
    // 0x1eda80: 0x34a5464f  ori         $a1, $a1, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EDA7Cu, 0x1EDA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA84u;
label_1eda84:
    // 0x1eda84: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1eda84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1eda88:
    // 0x1eda88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EDA88u;
    {
        const bool branch_taken_0x1eda88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA88u;
        // 0x1eda8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda88) {
            ctx->pc = 0x1EDACCu;
            goto label_1edacc;
        }
    }
    ctx->pc = 0x1EDA90u;
    // 0x1eda90: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x1eda90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x1eda94: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1EDA94u;
    SET_GPR_U32(ctx, 31, 0x1EDA9Cu);
    ctx->pc = 0x1EDA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDA94u;
    // 0x1eda98: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1EDA94u, 0x1EDA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDA9Cu;
label_1eda9c:
    // 0x1eda9c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EDA9Cu;
    {
        const bool branch_taken_0x1eda9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDA9Cu;
        // 0x1edaa0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eda9c) {
            ctx->pc = 0x1EDAD0u;
            goto label_1edad0;
        }
    }
    ctx->pc = 0x1EDAA4u;
    // 0x1edaa4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EDAA4u;
    {
        const bool branch_taken_0x1edaa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDAA4u;
        // 0x1edaa8: 0x3c054946  lui         $a1, 0x4946 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edaa4) {
            ctx->pc = 0x1EDAC0u;
            goto label_1edac0;
        }
    }
    ctx->pc = 0x1EDAACu;
    // 0x1edaac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edab0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EDAB0u;
    SET_GPR_U32(ctx, 31, 0x1EDAB8u);
    ctx->pc = 0x1EDAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDAB0u;
    // 0x1edab4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EDAB0u, 0x1EDAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDAB8u;
label_1edab8:
    // 0x1edab8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDAB8u;
    {
        const bool branch_taken_0x1edab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDAB8u;
        // 0x1edabc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edab8) {
            ctx->pc = 0x1EDACCu;
            goto label_1edacc;
        }
    }
    ctx->pc = 0x1EDAC0u;
label_1edac0:
    // 0x1edac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edac4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1EDAC4u;
    SET_GPR_U32(ctx, 31, 0x1EDACCu);
    ctx->pc = 0x1EDAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDAC4u;
    // 0x1edac8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1EDAC4u, 0x1EDACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDACCu;
label_1edacc:
    // 0x1edacc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1edaccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1edad0:
    // 0x1edad0: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1edad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1edad4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1edad4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1edad8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1edad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1edadc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1edadcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1edae0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1edae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1edae4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1edae4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1edae8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1edae8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1edaec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1edaecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1edaf0: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1edaf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1edaf4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1edaf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1edaf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1EDAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDAF8u;
        // 0x1edafc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EDB00u;
}
