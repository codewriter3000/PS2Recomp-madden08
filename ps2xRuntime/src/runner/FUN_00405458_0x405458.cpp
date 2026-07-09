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

// Function: FUN_00405458
// Address: 0x405458 - 0x405538
void FUN_00405458_0x405458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00405458_0x405458");
#endif

    switch (ctx->pc) {
        case 0x405458u: goto label_405458;
        case 0x40545cu: goto label_40545c;
        case 0x405460u: goto label_405460;
        case 0x405464u: goto label_405464;
        case 0x405468u: goto label_405468;
        case 0x40546cu: goto label_40546c;
        case 0x405470u: goto label_405470;
        case 0x405474u: goto label_405474;
        case 0x405478u: goto label_405478;
        case 0x40547cu: goto label_40547c;
        case 0x405480u: goto label_405480;
        case 0x405484u: goto label_405484;
        case 0x405488u: goto label_405488;
        case 0x40548cu: goto label_40548c;
        case 0x405490u: goto label_405490;
        case 0x405494u: goto label_405494;
        case 0x405498u: goto label_405498;
        case 0x40549cu: goto label_40549c;
        case 0x4054a0u: goto label_4054a0;
        case 0x4054a4u: goto label_4054a4;
        case 0x4054a8u: goto label_4054a8;
        case 0x4054acu: goto label_4054ac;
        case 0x4054b0u: goto label_4054b0;
        case 0x4054b4u: goto label_4054b4;
        case 0x4054b8u: goto label_4054b8;
        case 0x4054bcu: goto label_4054bc;
        case 0x4054c0u: goto label_4054c0;
        case 0x4054c4u: goto label_4054c4;
        case 0x4054c8u: goto label_4054c8;
        case 0x4054ccu: goto label_4054cc;
        case 0x4054d0u: goto label_4054d0;
        case 0x4054d4u: goto label_4054d4;
        case 0x4054d8u: goto label_4054d8;
        case 0x4054dcu: goto label_4054dc;
        case 0x4054e0u: goto label_4054e0;
        case 0x4054e4u: goto label_4054e4;
        case 0x4054e8u: goto label_4054e8;
        case 0x4054ecu: goto label_4054ec;
        case 0x4054f0u: goto label_4054f0;
        case 0x4054f4u: goto label_4054f4;
        case 0x4054f8u: goto label_4054f8;
        case 0x4054fcu: goto label_4054fc;
        case 0x405500u: goto label_405500;
        case 0x405504u: goto label_405504;
        case 0x405508u: goto label_405508;
        case 0x40550cu: goto label_40550c;
        case 0x405510u: goto label_405510;
        case 0x405514u: goto label_405514;
        case 0x405518u: goto label_405518;
        case 0x40551cu: goto label_40551c;
        case 0x405520u: goto label_405520;
        case 0x405524u: goto label_405524;
        case 0x405528u: goto label_405528;
        case 0x40552cu: goto label_40552c;
        case 0x405530u: goto label_405530;
        case 0x405534u: goto label_405534;
        default: break;
    }

    ctx->pc = 0x405458u;

label_405458:
    // 0x405458: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x405458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_40545c:
    // 0x40545c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x40545cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_405460:
    // 0x405460: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x405460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_405464:
    // 0x405464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x405464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_405468:
    // 0x405468: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x405468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_40546c:
    // 0x40546c: 0x8e02095c  lw          $v0, 0x95C($s0)
    ctx->pc = 0x40546cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
label_405470:
    // 0x405470: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
label_405474:
    if (ctx->pc == 0x405474u) {
        ctx->pc = 0x405474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405470u;
        // 0x405474: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x405478u;
        goto label_405478;
    }
    ctx->pc = 0x405470u;
    {
        const bool branch_taken_0x405470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x405470) {
            ctx->pc = 0x405474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x405470u;
            // 0x405474: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x405528u;
            goto label_405528;
        }
    }
    ctx->pc = 0x405478u;
label_405478:
    // 0x405478: 0x10000011  b           . + 4 + (0x11 << 2)
label_40547c:
    if (ctx->pc == 0x40547Cu) {
        ctx->pc = 0x405480u;
        goto label_405480;
    }
    ctx->pc = 0x405478u;
    {
        const bool branch_taken_0x405478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x405478) {
            ctx->pc = 0x4054C0u;
            goto label_4054c0;
        }
    }
    ctx->pc = 0x405480u;
label_405480:
    // 0x405480: 0xc0f6aca  jal         func_3DAB28
label_405484:
    if (ctx->pc == 0x405484u) {
        ctx->pc = 0x405484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405480u;
        // 0x405484: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x405488u;
        goto label_405488;
    }
    ctx->pc = 0x405480u;
    SET_GPR_U32(ctx, 31, 0x405488u);
    ctx->pc = 0x405484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405480u;
    // 0x405484: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x405480u, 0x405488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405488u;
label_405488:
    // 0x405488: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x405488u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_40548c:
    // 0x40548c: 0x8e02097c  lw          $v0, 0x97C($s0)
    ctx->pc = 0x40548cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2428)));
label_405490:
    // 0x405490: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_405494:
    if (ctx->pc == 0x405494u) {
        ctx->pc = 0x405494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405490u;
        // 0x405494: 0x3c056275  lui         $a1, 0x6275 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x405498u;
        goto label_405498;
    }
    ctx->pc = 0x405490u;
    {
        const bool branch_taken_0x405490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x405490) {
            ctx->pc = 0x405494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x405490u;
            // 0x405494: 0x3c056275  lui         $a1, 0x6275 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4054ACu;
            goto label_4054ac;
        }
    }
    ctx->pc = 0x405498u;
label_405498:
    // 0x405498: 0x8e060980  lw          $a2, 0x980($s0)
    ctx->pc = 0x405498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2432)));
label_40549c:
    // 0x40549c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40549cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4054a0:
    // 0x4054a0: 0x40f809  jalr        $v0
label_4054a4:
    if (ctx->pc == 0x4054A4u) {
        ctx->pc = 0x4054A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054A0u;
        // 0x4054a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4054A8u;
        goto label_4054a8;
    }
    ctx->pc = 0x4054A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4054A8u);
        ctx->pc = 0x4054A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054A0u;
        // 0x4054a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4054A0u, 0x4054A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4054A8u;
label_4054a8:
    // 0x4054a8: 0x3c056275  lui         $a1, 0x6275
    ctx->pc = 0x4054a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25205 << 16));
label_4054ac:
    // 0x4054ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4054acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_4054b0:
    // 0x4054b0: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x4054b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_4054b4:
    // 0x4054b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4054b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4054b8:
    // 0x4054b8: 0x40f809  jalr        $v0
label_4054bc:
    if (ctx->pc == 0x4054BCu) {
        ctx->pc = 0x4054BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054B8u;
        // 0x4054bc: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4054C0u;
        goto label_4054c0;
    }
    ctx->pc = 0x4054B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4054C0u);
        ctx->pc = 0x4054BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054B8u;
        // 0x4054bc: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4054B8u, 0x4054C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4054C0u;
label_4054c0:
    // 0x4054c0: 0xc0f6bee  jal         func_3DAFB8
label_4054c4:
    if (ctx->pc == 0x4054C4u) {
        ctx->pc = 0x4054C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054C0u;
        // 0x4054c4: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4054C8u;
        goto label_4054c8;
    }
    ctx->pc = 0x4054C0u;
    SET_GPR_U32(ctx, 31, 0x4054C8u);
    ctx->pc = 0x4054C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4054C0u;
    // 0x4054c4: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAFB8u, 0x4054C0u, 0x4054C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4054C8u;
label_4054c8:
    // 0x4054c8: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
label_4054cc:
    if (ctx->pc == 0x4054CCu) {
        ctx->pc = 0x4054CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054C8u;
        // 0x4054cc: 0x8e04095c  lw          $a0, 0x95C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4054D0u;
        goto label_4054d0;
    }
    ctx->pc = 0x4054C8u;
    {
        const bool branch_taken_0x4054c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4054c8) {
            ctx->pc = 0x4054CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4054C8u;
            // 0x4054cc: 0x8e04095c  lw          $a0, 0x95C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x405480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_405480;
        }
    }
    ctx->pc = 0x4054D0u;
label_4054d0:
    // 0x4054d0: 0x8e07096c  lw          $a3, 0x96C($s0)
    ctx->pc = 0x4054d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2412)));
label_4054d4:
    // 0x4054d4: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
label_4054d8:
    if (ctx->pc == 0x4054D8u) {
        ctx->pc = 0x4054D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054D4u;
        // 0x4054d8: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4054DCu;
        goto label_4054dc;
    }
    ctx->pc = 0x4054D4u;
    {
        const bool branch_taken_0x4054d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4054D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054D4u;
        // 0x4054d8: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4054d4) {
            ctx->pc = 0x405504u;
            goto label_405504;
        }
    }
    ctx->pc = 0x4054DCu;
label_4054dc:
    // 0x4054dc: 0x8e03095c  lw          $v1, 0x95C($s0)
    ctx->pc = 0x4054dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
label_4054e0:
    // 0x4054e0: 0x8e060968  lw          $a2, 0x968($s0)
    ctx->pc = 0x4054e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2408)));
label_4054e4:
    // 0x4054e4: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x4054e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_4054e8:
    // 0x4054e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4054e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_4054ec:
    // 0x4054ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4054ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4054f0:
    // 0x4054f0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x4054f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_4054f4:
    // 0x4054f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4054f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4054f8:
    // 0x4054f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x4054f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_4054fc:
    // 0x4054fc: 0xe0f809  jalr        $a3
label_405500:
    if (ctx->pc == 0x405500u) {
        ctx->pc = 0x405500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054FCu;
        // 0x405500: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x405504u;
        goto label_405504;
    }
    ctx->pc = 0x4054FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x405504u);
        ctx->pc = 0x405500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4054FCu;
        // 0x405500: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4054FCu, 0x405504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x405504u;
label_405504:
    // 0x405504: 0xc0f6ba4  jal         func_3DAE90
label_405508:
    if (ctx->pc == 0x405508u) {
        ctx->pc = 0x405508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405504u;
        // 0x405508: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40550Cu;
        goto label_40550c;
    }
    ctx->pc = 0x405504u;
    SET_GPR_U32(ctx, 31, 0x40550Cu);
    ctx->pc = 0x405508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405504u;
    // 0x405508: 0x8e040958  lw          $a0, 0x958($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAE90u, 0x405504u, 0x40550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40550Cu;
label_40550c:
    // 0x40550c: 0xae000958  sw          $zero, 0x958($s0)
    ctx->pc = 0x40550cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2392), GPR_U32(ctx, 0));
label_405510:
    // 0x405510: 0xc0f6a24  jal         func_3DA890
label_405514:
    if (ctx->pc == 0x405514u) {
        ctx->pc = 0x405514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405510u;
        // 0x405514: 0x8e04095c  lw          $a0, 0x95C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x405518u;
        goto label_405518;
    }
    ctx->pc = 0x405510u;
    SET_GPR_U32(ctx, 31, 0x405518u);
    ctx->pc = 0x405514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405510u;
    // 0x405514: 0x8e04095c  lw          $a0, 0x95C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA890u, 0x405510u, 0x405518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405518u;
label_405518:
    // 0x405518: 0xae00096c  sw          $zero, 0x96C($s0)
    ctx->pc = 0x405518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2412), GPR_U32(ctx, 0));
label_40551c:
    // 0x40551c: 0xae00095c  sw          $zero, 0x95C($s0)
    ctx->pc = 0x40551cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2396), GPR_U32(ctx, 0));
label_405520:
    // 0x405520: 0xae000968  sw          $zero, 0x968($s0)
    ctx->pc = 0x405520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2408), GPR_U32(ctx, 0));
label_405524:
    // 0x405524: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x405524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_405528:
    // 0x405528: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x405528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_40552c:
    // 0x40552c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40552cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_405530:
    // 0x405530: 0x3e00008  jr          $ra
label_405534:
    if (ctx->pc == 0x405534u) {
        ctx->pc = 0x405534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405530u;
        // 0x405534: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x405538u;
        goto label_fallthrough_0x405530;
    }
    ctx->pc = 0x405530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405530u;
        // 0x405534: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x405530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x405530:
    ctx->pc = 0x405538u;
}
