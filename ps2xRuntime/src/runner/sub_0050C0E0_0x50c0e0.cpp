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

// Function: sub_0050C0E0
// Address: 0x50c0e0 - 0x50ce68
void sub_0050C0E0_0x50c0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050C0E0_0x50c0e0");
#endif

    switch (ctx->pc) {
        case 0x50c100u: goto label_50c100;
        case 0x50c110u: goto label_50c110;
        case 0x50c120u: goto label_50c120;
        case 0x50c130u: goto label_50c130;
        case 0x50c140u: goto label_50c140;
        case 0x50c150u: goto label_50c150;
        case 0x50c160u: goto label_50c160;
        case 0x50c194u: goto label_50c194;
        case 0x50c1a4u: goto label_50c1a4;
        case 0x50c1b8u: goto label_50c1b8;
        case 0x50c294u: goto label_50c294;
        case 0x50c2a0u: goto label_50c2a0;
        case 0x50c350u: goto label_50c350;
        case 0x50c35cu: goto label_50c35c;
        case 0x50c384u: goto label_50c384;
        case 0x50c3a0u: goto label_50c3a0;
        case 0x50c3b8u: goto label_50c3b8;
        case 0x50c3ecu: goto label_50c3ec;
        case 0x50c4acu: goto label_50c4ac;
        case 0x50c4b8u: goto label_50c4b8;
        case 0x50c4f4u: goto label_50c4f4;
        case 0x50c538u: goto label_50c538;
        case 0x50c564u: goto label_50c564;
        case 0x50c5c0u: goto label_50c5c0;
        case 0x50c5d0u: goto label_50c5d0;
        case 0x50c5e0u: goto label_50c5e0;
        case 0x50c5f0u: goto label_50c5f0;
        case 0x50c604u: goto label_50c604;
        case 0x50c620u: goto label_50c620;
        case 0x50c63cu: goto label_50c63c;
        case 0x50c650u: goto label_50c650;
        case 0x50c66cu: goto label_50c66c;
        case 0x50c67cu: goto label_50c67c;
        case 0x50c68cu: goto label_50c68c;
        case 0x50c698u: goto label_50c698;
        case 0x50c6a8u: goto label_50c6a8;
        case 0x50c6ccu: goto label_50c6cc;
        case 0x50c6d4u: goto label_50c6d4;
        case 0x50c6e4u: goto label_50c6e4;
        case 0x50c6f4u: goto label_50c6f4;
        case 0x50c704u: goto label_50c704;
        case 0x50c714u: goto label_50c714;
        case 0x50c728u: goto label_50c728;
        case 0x50c738u: goto label_50c738;
        case 0x50c744u: goto label_50c744;
        case 0x50c754u: goto label_50c754;
        case 0x50c778u: goto label_50c778;
        case 0x50c78cu: goto label_50c78c;
        case 0x50c7a4u: goto label_50c7a4;
        case 0x50c7b0u: goto label_50c7b0;
        case 0x50c7d4u: goto label_50c7d4;
        case 0x50c7e8u: goto label_50c7e8;
        case 0x50c800u: goto label_50c800;
        case 0x50c80cu: goto label_50c80c;
        case 0x50c828u: goto label_50c828;
        case 0x50c850u: goto label_50c850;
        case 0x50c85cu: goto label_50c85c;
        case 0x50c86cu: goto label_50c86c;
        case 0x50c88cu: goto label_50c88c;
        case 0x50c8a0u: goto label_50c8a0;
        case 0x50c8a8u: goto label_50c8a8;
        case 0x50c8c8u: goto label_50c8c8;
        case 0x50c8dcu: goto label_50c8dc;
        case 0x50c8e4u: goto label_50c8e4;
        case 0x50c904u: goto label_50c904;
        case 0x50c914u: goto label_50c914;
        case 0x50c920u: goto label_50c920;
        case 0x50c93cu: goto label_50c93c;
        case 0x50c96cu: goto label_50c96c;
        case 0x50c984u: goto label_50c984;
        case 0x50c9a8u: goto label_50c9a8;
        case 0x50c9b8u: goto label_50c9b8;
        case 0x50c9c8u: goto label_50c9c8;
        case 0x50c9d8u: goto label_50c9d8;
        case 0x50c9e8u: goto label_50c9e8;
        case 0x50c9fcu: goto label_50c9fc;
        case 0x50ca28u: goto label_50ca28;
        case 0x50ca3cu: goto label_50ca3c;
        case 0x50ca4cu: goto label_50ca4c;
        case 0x50ca5cu: goto label_50ca5c;
        case 0x50ca74u: goto label_50ca74;
        case 0x50ca9cu: goto label_50ca9c;
        case 0x50cad4u: goto label_50cad4;
        case 0x50cae8u: goto label_50cae8;
        case 0x50caf4u: goto label_50caf4;
        case 0x50cb00u: goto label_50cb00;
        case 0x50cc08u: goto label_50cc08;
        case 0x50cc14u: goto label_50cc14;
        case 0x50cc34u: goto label_50cc34;
        case 0x50cc7cu: goto label_50cc7c;
        case 0x50cce4u: goto label_50cce4;
        case 0x50ccf4u: goto label_50ccf4;
        case 0x50cd04u: goto label_50cd04;
        case 0x50cd10u: goto label_50cd10;
        case 0x50cd34u: goto label_50cd34;
        case 0x50cd4cu: goto label_50cd4c;
        case 0x50cda8u: goto label_50cda8;
        case 0x50cdb0u: goto label_50cdb0;
        case 0x50cde0u: goto label_50cde0;
        case 0x50cdecu: goto label_50cdec;
        case 0x50cdfcu: goto label_50cdfc;
        case 0x50ce0cu: goto label_50ce0c;
        case 0x50ce1cu: goto label_50ce1c;
        default: break;
    }

    ctx->pc = 0x50c0e0u;

label_50c0e0:
    // 0x50c0e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x50c0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x50c0e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x50c0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50c0e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x50c0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x50c0ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x50c0ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c0f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x50c0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x50c0f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50c0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50c0f8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50C0F8u;
    SET_GPR_U32(ctx, 31, 0x50C100u);
    ctx->pc = 0x50C0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C0F8u;
    // 0x50c0fc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50C0F8u, 0x50C100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C100u;
label_50c100:
    // 0x50c100: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x50C100u;
    {
        const bool branch_taken_0x50c100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C100u;
        // 0x50c104: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c100) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C108u;
    // 0x50c108: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x50C108u;
    SET_GPR_U32(ctx, 31, 0x50C110u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x50C108u, 0x50C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C110u;
label_50c110:
    // 0x50c110: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x50C110u;
    {
        const bool branch_taken_0x50c110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50c110) {
            ctx->pc = 0x50C18Cu;
            goto label_50c18c;
        }
    }
    ctx->pc = 0x50C118u;
    // 0x50c118: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50C118u;
    SET_GPR_U32(ctx, 31, 0x50C120u);
    ctx->pc = 0x50C11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C118u;
    // 0x50c11c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50C118u, 0x50C120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C120u;
label_50c120:
    // 0x50c120: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x50C120u;
    {
        const bool branch_taken_0x50c120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C120u;
        // 0x50c124: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c120) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C128u;
    // 0x50c128: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50C128u;
    SET_GPR_U32(ctx, 31, 0x50C130u);
    ctx->pc = 0x50C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C128u;
    // 0x50c12c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50C128u, 0x50C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C130u;
label_50c130:
    // 0x50c130: 0x14400048  bnez        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x50C130u;
    {
        const bool branch_taken_0x50c130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C130u;
        // 0x50c134: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c130) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C138u;
    // 0x50c138: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50C138u;
    SET_GPR_U32(ctx, 31, 0x50C140u);
    ctx->pc = 0x50C13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C138u;
    // 0x50c13c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50C138u, 0x50C140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C140u;
label_50c140:
    // 0x50c140: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x50C140u;
    {
        const bool branch_taken_0x50c140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C140u;
        // 0x50c144: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c140) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C148u;
    // 0x50c148: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x50C148u;
    SET_GPR_U32(ctx, 31, 0x50C150u);
    ctx->pc = 0x50C14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C148u;
    // 0x50c14c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x50C148u, 0x50C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C150u;
label_50c150:
    // 0x50c150: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x50C150u;
    {
        const bool branch_taken_0x50c150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C150u;
        // 0x50c154: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c150) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C158u;
    // 0x50c158: 0xc147480  jal         func_51D200
    ctx->pc = 0x50C158u;
    SET_GPR_U32(ctx, 31, 0x50C160u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50C158u, 0x50C160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C160u;
label_50c160:
    // 0x50c160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50c160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c164: 0x1200003a  beqz        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x50C164u;
    {
        const bool branch_taken_0x50c164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C164u;
        // 0x50c168: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c164) {
            ctx->pc = 0x50C250u;
            goto label_50c250;
        }
    }
    ctx->pc = 0x50C16Cu;
    // 0x50c16c: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x50c16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50c170: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x50c170u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50c174: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x50C174u;
    {
        const bool branch_taken_0x50c174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x50C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C174u;
        // 0x50c178: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c174) {
            ctx->pc = 0x50C184u;
            goto label_50c184;
        }
    }
    ctx->pc = 0x50C17Cu;
    // 0x50c17c: 0x14820035  bne         $a0, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x50C17Cu;
    {
        const bool branch_taken_0x50c17c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C17Cu;
        // 0x50c180: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c17c) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C184u;
label_50c184:
    // 0x50c184: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x50C184u;
    {
        const bool branch_taken_0x50c184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C184u;
        // 0x50c188: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c184) {
            ctx->pc = 0x50C250u;
            goto label_50c250;
        }
    }
    ctx->pc = 0x50C18Cu;
label_50c18c:
    // 0x50c18c: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x50C18Cu;
    SET_GPR_U32(ctx, 31, 0x50C194u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x50C18Cu, 0x50C194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C194u;
label_50c194:
    // 0x50c194: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x50C194u;
    {
        const bool branch_taken_0x50c194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C194u;
        // 0x50c198: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c194) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C19Cu;
    // 0x50c19c: 0xc147480  jal         func_51D200
    ctx->pc = 0x50C19Cu;
    SET_GPR_U32(ctx, 31, 0x50C1A4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50C19Cu, 0x50C1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C1A4u;
label_50c1a4:
    // 0x50c1a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50c1a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c1a8: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x50C1A8u;
    {
        const bool branch_taken_0x50c1a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C1A8u;
        // 0x50c1ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c1a8) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C1B0u;
    // 0x50c1b0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50C1B0u;
    SET_GPR_U32(ctx, 31, 0x50C1B8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50C1B0u, 0x50C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C1B8u;
label_50c1b8:
    // 0x50c1b8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50c1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50c1bc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x50c1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x50c1c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50c1c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50c1c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50c1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50c1c8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x50c1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x50c1cc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x50c1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x50c1d0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x50c1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50c1d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x50c1d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50c1d8: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50C1D8u;
    {
        const bool branch_taken_0x50c1d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x50C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C1D8u;
        // 0x50c1dc: 0x2862001a  slti        $v0, $v1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c1d8) {
            ctx->pc = 0x50C1FCu;
            goto label_50c1fc;
        }
    }
    ctx->pc = 0x50C1E0u;
    // 0x50c1e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50C1E0u;
    {
        const bool branch_taken_0x50c1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C1E0u;
        // 0x50c1e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c1e0) {
            ctx->pc = 0x50C208u;
            goto label_50c208;
        }
    }
    ctx->pc = 0x50C1E8u;
    // 0x50c1e8: 0x28620063  slti        $v0, $v1, 0x63
    ctx->pc = 0x50c1e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x50c1ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C1ECu;
    {
        const bool branch_taken_0x50c1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C1ECu;
        // 0x50c1f0: 0x28620060  slti        $v0, $v1, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c1ec) {
            ctx->pc = 0x50C204u;
            goto label_50c204;
        }
    }
    ctx->pc = 0x50C1F4u;
    // 0x50c1f4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50C1F4u;
    {
        const bool branch_taken_0x50c1f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C1F4u;
        // 0x50c1f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c1f4) {
            ctx->pc = 0x50C208u;
            goto label_50c208;
        }
    }
    ctx->pc = 0x50C1FCu;
label_50c1fc:
    // 0x50c1fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50C1FCu;
    {
        const bool branch_taken_0x50c1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C1FCu;
        // 0x50c200: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c1fc) {
            ctx->pc = 0x50C208u;
            goto label_50c208;
        }
    }
    ctx->pc = 0x50C204u;
label_50c204:
    // 0x50c204: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50c204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50c208:
    // 0x50c208: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50c208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x50c20c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x50C20Cu;
    {
        const bool branch_taken_0x50c20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50c20c) {
            ctx->pc = 0x50C210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C20Cu;
            // 0x50c210: 0xc64001b0  lwc1        $f0, 0x1B0($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C22Cu;
            goto label_50c22c;
        }
    }
    ctx->pc = 0x50C214u;
    // 0x50c214: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x50c214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50c218: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x50c218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x50c21c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x50c21cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50c220: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x50C220u;
    {
        const bool branch_taken_0x50c220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x50C224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C220u;
        // 0x50c224: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c220) {
            ctx->pc = 0x50C254u;
            goto label_50c254;
        }
    }
    ctx->pc = 0x50C228u;
    // 0x50c228: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x50c228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_50c22c:
    // 0x50c22c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x50c22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50c230: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x50c230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x50c234: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50c234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50c238: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50c238u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50c23c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50c23cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50c240: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x50c240u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50c244: 0x0  nop
    ctx->pc = 0x50c244u;
    // NOP
    // 0x50c248: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x50C248u;
    {
        const bool branch_taken_0x50c248 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50c248) {
            ctx->pc = 0x50C24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C248u;
            // 0x50c24c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C250u;
            goto label_50c250;
        }
    }
    ctx->pc = 0x50C250u;
label_50c250:
    // 0x50c250: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x50c250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_50c254:
    // 0x50c254: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x50c254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50c258: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x50c258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50c25c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x50c25cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50c260: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50c260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50c264: 0x3e00008  jr          $ra
    ctx->pc = 0x50C264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50C268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C264u;
        // 0x50c268: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50C264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50C26Cu;
    // 0x50c26c: 0x0  nop
    ctx->pc = 0x50c26cu;
    // NOP
    // 0x50c270: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x50c270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x50c274: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x50c274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x50c278: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50c278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c27c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x50c27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50c280: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x50c280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x50c284: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x50c284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x50c288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50c28c: 0xc181a60  jal         func_606980
    ctx->pc = 0x50C28Cu;
    SET_GPR_U32(ctx, 31, 0x50C294u);
    ctx->pc = 0x50C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C28Cu;
    // 0x50c290: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x50C28Cu, 0x50C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C294u;
label_50c294:
    // 0x50c294: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x50c294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x50c298: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x50C298u;
    SET_GPR_U32(ctx, 31, 0x50C2A0u);
    ctx->pc = 0x50C29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C298u;
    // 0x50c29c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x50C298u, 0x50C2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C2A0u;
label_50c2a0:
    // 0x50c2a0: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x50c2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50c2a4: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x50c2a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x50c2a8: 0x3c013d04  lui         $at, 0x3D04
    ctx->pc = 0x50c2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15620 << 16));
    // 0x50c2ac: 0x34212108  ori         $at, $at, 0x2108
    ctx->pc = 0x50c2acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8456);
    // 0x50c2b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50c2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50c2b4: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x50c2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x50c2b8: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x50c2b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x50c2bc: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x50c2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x50c2c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50c2c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50c2c4: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x50c2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x50c2c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x50c2c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50c2cc: 0x0  nop
    ctx->pc = 0x50c2ccu;
    // NOP
    // 0x50c2d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50c2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50c2d4: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x50c2d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x50c2d8: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x50c2d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x50c2dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50c2dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50c2e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50c2e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50c2e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50c2e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50c2e8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x50c2e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x50c2ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50c2f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50C2F0u;
    {
        const bool branch_taken_0x50c2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C2F0u;
        // 0x50c2f4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c2f0) {
            ctx->pc = 0x50C300u;
            goto label_50c300;
        }
    }
    ctx->pc = 0x50C2F8u;
    // 0x50c2f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50C2F8u;
    {
        const bool branch_taken_0x50c2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C2F8u;
        // 0x50c2fc: 0xa2200014  sb          $zero, 0x14($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c2f8) {
            ctx->pc = 0x50C308u;
            goto label_50c308;
        }
    }
    ctx->pc = 0x50C300u;
label_50c300:
    // 0x50c300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50c300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c304: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x50c304u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
label_50c308:
    // 0x50c308: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x50c308u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c30c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x50c30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x50c310: 0xa2200017  sb          $zero, 0x17($s1)
    ctx->pc = 0x50c310u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c314: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x50c314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x50c318: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x50C318u;
    {
        const bool branch_taken_0x50c318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C318u;
        // 0x50c31c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c318) {
            ctx->pc = 0x50C354u;
            goto label_50c354;
        }
    }
    ctx->pc = 0x50C320u;
    // 0x50c320: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x50c320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50c324: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x50c324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x50c328: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x50c328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50c32c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50C32Cu;
    {
        const bool branch_taken_0x50c32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C32Cu;
        // 0x50c330: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c32c) {
            ctx->pc = 0x50C348u;
            goto label_50c348;
        }
    }
    ctx->pc = 0x50C334u;
    // 0x50c334: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50c338: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50C338u;
    {
        const bool branch_taken_0x50c338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C338u;
        // 0x50c33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c338) {
            ctx->pc = 0x50C354u;
            goto label_50c354;
        }
    }
    ctx->pc = 0x50C340u;
    // 0x50c340: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x50c340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x50c344: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x50c344u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
label_50c348:
    // 0x50c348: 0xc16d172  jal         func_5B45C8
    ctx->pc = 0x50C348u;
    SET_GPR_U32(ctx, 31, 0x50C350u);
    ctx->pc = 0x50C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C348u;
    // 0x50c34c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B45C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B45C8u, 0x50C348u, 0x50C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C350u;
label_50c350:
    // 0x50c350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_50c354:
    // 0x50c354: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x50C354u;
    SET_GPR_U32(ctx, 31, 0x50C35Cu);
    ctx->pc = 0x50C358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C354u;
    // 0x50c358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x50C354u, 0x50C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C35Cu;
label_50c35c:
    // 0x50c35c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x50c35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x50c360: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x50c360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x50c364: 0x54600032  bnel        $v1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x50C364u;
    {
        const bool branch_taken_0x50c364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50c364) {
            ctx->pc = 0x50C368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C364u;
            // 0x50c368: 0xc6000218  lwc1        $f0, 0x218($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C430u;
            goto label_50c430;
        }
    }
    ctx->pc = 0x50C36Cu;
    // 0x50c36c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x50c36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x50c370: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x50c370u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x50c374: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C374u;
    {
        const bool branch_taken_0x50c374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C374u;
        // 0x50c378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c374) {
            ctx->pc = 0x50C38Cu;
            goto label_50c38c;
        }
    }
    ctx->pc = 0x50C37Cu;
    // 0x50c37c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x50C37Cu;
    SET_GPR_U32(ctx, 31, 0x50C384u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x50C37Cu, 0x50C384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C384u;
label_50c384:
    // 0x50c384: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50C384u;
    {
        const bool branch_taken_0x50c384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C384u;
        // 0x50c388: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c384) {
            ctx->pc = 0x50C390u;
            goto label_50c390;
        }
    }
    ctx->pc = 0x50C38Cu;
label_50c38c:
    // 0x50c38c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50c38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50c390:
    // 0x50c390: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x50C390u;
    {
        const bool branch_taken_0x50c390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50c390) {
            ctx->pc = 0x50C394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C390u;
            // 0x50c394: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C3C0u;
            goto label_50c3c0;
        }
    }
    ctx->pc = 0x50C398u;
    // 0x50c398: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x50C398u;
    SET_GPR_U32(ctx, 31, 0x50C3A0u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x50C398u, 0x50C3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C3A0u;
label_50c3a0:
    // 0x50c3a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x50c3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c3a4: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x50C3A4u;
    {
        const bool branch_taken_0x50c3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50c3a4) {
            ctx->pc = 0x50C3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C3A4u;
            // 0x50c3a8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C3C0u;
            goto label_50c3c0;
        }
    }
    ctx->pc = 0x50C3ACu;
    // 0x50c3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50c3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c3b0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50C3B0u;
    SET_GPR_U32(ctx, 31, 0x50C3B8u);
    ctx->pc = 0x50C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C3B0u;
    // 0x50c3b4: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50C3B0u, 0x50C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C3B8u;
label_50c3b8:
    // 0x50c3b8: 0x2442002d  addiu       $v0, $v0, 0x2D
    ctx->pc = 0x50c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 45));
    // 0x50c3bc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x50c3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_50c3c0:
    // 0x50c3c0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x50c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c3c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x50c3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c3c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50c3c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50c3cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50c3ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50c3d0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x50c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x50c3d4: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c3d8: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x50c3d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c3dc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x50c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x50c3e0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x50c3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x50c3e4: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50C3E4u;
    SET_GPR_U32(ctx, 31, 0x50C3ECu);
    ctx->pc = 0x50C3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C3E4u;
    // 0x50c3e8: 0xa2240016  sb          $a0, 0x16($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50C3E4u, 0x50C3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C3ECu;
label_50c3ec:
    // 0x50c3ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50C3ECu;
    {
        const bool branch_taken_0x50c3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C3ECu;
        // 0x50c3f0: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c3ec) {
            ctx->pc = 0x50C3FCu;
            goto label_50c3fc;
        }
    }
    ctx->pc = 0x50C3F4u;
    // 0x50c3f4: 0x3442869f  ori         $v0, $v0, 0x869F
    ctx->pc = 0x50c3f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34463);
    // 0x50c3f8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x50c3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_50c3fc:
    // 0x50c3fc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x50c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c400: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x50c400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x50c404: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50C404u;
    {
        const bool branch_taken_0x50c404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C404u;
        // 0x50c408: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c404) {
            ctx->pc = 0x50C410u;
            goto label_50c410;
        }
    }
    ctx->pc = 0x50C40Cu;
    // 0x50c40c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x50c40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50c410:
    // 0x50c410: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x50c410u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x50c414: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x50c414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c418: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x50c418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x50c41c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x50c41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x50c420: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x50c420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x50c424: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x50c424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50c428: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x50C428u;
    {
        const bool branch_taken_0x50c428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C428u;
        // 0x50c42c: 0xe6000208  swc1        $f0, 0x208($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c428) {
            ctx->pc = 0x50C470u;
            goto label_50c470;
        }
    }
    ctx->pc = 0x50C430u;
label_50c430:
    // 0x50c430: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x50c430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c434: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x50c434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x50c438: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50c438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c43c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x50c43cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x50c440: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x50c440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c444: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x50c444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x50c448: 0x92020225  lbu         $v0, 0x225($s0)
    ctx->pc = 0x50c448u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x50c44c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x50c44cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x50c450: 0xa2220016  sb          $v0, 0x16($s1)
    ctx->pc = 0x50c450u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x50c454: 0xa2200015  sb          $zero, 0x15($s1)
    ctx->pc = 0x50c454u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c458: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x50c458u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x50c45c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x50c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50c460: 0xc6000218  lwc1        $f0, 0x218($s0)
    ctx->pc = 0x50c460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50c464: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x50c464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x50c468: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x50c468u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x50c46c: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x50c46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
label_50c470:
    // 0x50c470: 0x8e040414  lw          $a0, 0x414($s0)
    ctx->pc = 0x50c470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
    // 0x50c474: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50c474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50c478: 0x54820009  bnel        $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50C478u;
    {
        const bool branch_taken_0x50c478 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x50c478) {
            ctx->pc = 0x50C47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C478u;
            // 0x50c47c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C4A0u;
            goto label_50c4a0;
        }
    }
    ctx->pc = 0x50C480u;
    // 0x50c480: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x50c480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x50c484: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x50c484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50c488: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50C488u;
    {
        const bool branch_taken_0x50c488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C488u;
        // 0x50c48c: 0x2662fffd  addiu       $v0, $s3, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c488) {
            ctx->pc = 0x50C4BCu;
            goto label_50c4bc;
        }
    }
    ctx->pc = 0x50C490u;
    // 0x50c490: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50C490u;
    {
        const bool branch_taken_0x50c490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x50C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C490u;
        // 0x50c494: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c490) {
            ctx->pc = 0x50C4B8u;
            goto label_50c4b8;
        }
    }
    ctx->pc = 0x50C498u;
    // 0x50c498: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50C498u;
    {
        const bool branch_taken_0x50c498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C498u;
        // 0x50c49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c498) {
            ctx->pc = 0x50C4B8u;
            goto label_50c4b8;
        }
    }
    ctx->pc = 0x50C4A0u;
label_50c4a0:
    // 0x50c4a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c4a4: 0xc181632  jal         func_6058C8
    ctx->pc = 0x50C4A4u;
    SET_GPR_U32(ctx, 31, 0x50C4ACu);
    ctx->pc = 0x50C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C4A4u;
    // 0x50c4a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x50C4A4u, 0x50C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C4ACu;
label_50c4ac:
    // 0x50c4ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c4b0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C4B0u;
    SET_GPR_U32(ctx, 31, 0x50C4B8u);
    ctx->pc = 0x50C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C4B0u;
    // 0x50c4b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C4B0u, 0x50C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C4B8u;
label_50c4b8:
    // 0x50c4b8: 0x2662fffd  addiu       $v0, $s3, -0x3
    ctx->pc = 0x50c4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
label_50c4bc:
    // 0x50c4bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50c4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x50c4c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x50c4c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x50c4c4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50C4C4u;
    {
        const bool branch_taken_0x50c4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4C4u;
        // 0x50c4c8: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4c4) {
            ctx->pc = 0x50C4FCu;
            goto label_50c4fc;
        }
    }
    ctx->pc = 0x50C4CCu;
    // 0x50c4cc: 0x12420016  beq         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50C4CCu;
    {
        const bool branch_taken_0x50c4cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4CCu;
        // 0x50c4d0: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4cc) {
            ctx->pc = 0x50C528u;
            goto label_50c528;
        }
    }
    ctx->pc = 0x50C4D4u;
    // 0x50c4d4: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50C4D4u;
    {
        const bool branch_taken_0x50c4d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4D4u;
        // 0x50c4d8: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4d4) {
            ctx->pc = 0x50C4E4u;
            goto label_50c4e4;
        }
    }
    ctx->pc = 0x50C4DCu;
    // 0x50c4dc: 0x56420022  bnel        $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x50C4DCu;
    {
        const bool branch_taken_0x50c4dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x50c4dc) {
            ctx->pc = 0x50C4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C4DCu;
            // 0x50c4e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C4E4u;
label_50c4e4:
    // 0x50c4e4: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x50c4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c4e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c4ec: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x50C4ECu;
    SET_GPR_U32(ctx, 31, 0x50C4F4u);
    ctx->pc = 0x50C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C4ECu;
    // 0x50c4f0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x50C4ECu, 0x50C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C4F4u;
label_50c4f4:
    // 0x50c4f4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x50C4F4u;
    {
        const bool branch_taken_0x50c4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C4F4u;
        // 0x50c4f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c4f4) {
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C4FCu;
label_50c4fc:
    // 0x50c4fc: 0x2662fffb  addiu       $v0, $s3, -0x5
    ctx->pc = 0x50c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967291));
    // 0x50c500: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x50c500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x50c504: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x50c504u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x50c508: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50C508u;
    {
        const bool branch_taken_0x50c508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C508u;
        // 0x50c50c: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c508) {
            ctx->pc = 0x50C564u;
            goto label_50c564;
        }
    }
    ctx->pc = 0x50C510u;
    // 0x50c510: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50C510u;
    {
        const bool branch_taken_0x50c510 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C510u;
        // 0x50c514: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c510) {
            ctx->pc = 0x50C540u;
            goto label_50c540;
        }
    }
    ctx->pc = 0x50C518u;
    // 0x50c518: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x50c518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50c51c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x50c520: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50C520u;
    {
        const bool branch_taken_0x50c520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C520u;
        // 0x50c524: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c520) {
            ctx->pc = 0x50C540u;
            goto label_50c540;
        }
    }
    ctx->pc = 0x50C528u;
label_50c528:
    // 0x50c528: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x50c528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c530: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x50C530u;
    SET_GPR_U32(ctx, 31, 0x50C538u);
    ctx->pc = 0x50C534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C530u;
    // 0x50c534: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x50C530u, 0x50C538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C538u;
label_50c538:
    // 0x50c538: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x50C538u;
    {
        const bool branch_taken_0x50c538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C538u;
        // 0x50c53c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c538) {
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C540u;
label_50c540:
    // 0x50c540: 0x56420009  bnel        $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50C540u;
    {
        const bool branch_taken_0x50c540 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x50c540) {
            ctx->pc = 0x50C544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C540u;
            // 0x50c544: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C568u;
            goto label_50c568;
        }
    }
    ctx->pc = 0x50C548u;
    // 0x50c548: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x50c548u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x50c54c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x50c54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x50c550: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50C550u;
    {
        const bool branch_taken_0x50c550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C550u;
        // 0x50c554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c550) {
            ctx->pc = 0x50C564u;
            goto label_50c564;
        }
    }
    ctx->pc = 0x50C558u;
    // 0x50c558: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x50c558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x50c55c: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x50C55Cu;
    SET_GPR_U32(ctx, 31, 0x50C564u);
    ctx->pc = 0x50C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C55Cu;
    // 0x50c560: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x50C55Cu, 0x50C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C564u;
label_50c564:
    // 0x50c564: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x50c564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_50c568:
    // 0x50c568: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50c568u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c56c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x50c56cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50c570: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x50c570u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50c574: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x50c574u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50c578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50c578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50c57c: 0x3e00008  jr          $ra
    ctx->pc = 0x50C57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C57Cu;
        // 0x50c580: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50C57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50C584u;
    // 0x50c584: 0x0  nop
    ctx->pc = 0x50c584u;
    // NOP
    // 0x50c588: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x50c588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x50c58c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x50c58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x50c590: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x50c590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x50c594: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50c594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c598: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x50c598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x50c59c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x50c59cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c5a0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x50c5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x50c5a4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x50c5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x50c5a8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x50c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x50c5ac: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x50c5acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x50c5b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x50c5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x50c5b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x50c5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x50c5b8: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x50C5B8u;
    SET_GPR_U32(ctx, 31, 0x50C5C0u);
    ctx->pc = 0x50C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C5B8u;
    // 0x50c5bc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x50C5B8u, 0x50C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C5C0u;
label_50c5c0:
    // 0x50c5c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C5C0u;
    {
        const bool branch_taken_0x50c5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50c5c0) {
            ctx->pc = 0x50C5D8u;
            goto label_50c5d8;
        }
    }
    ctx->pc = 0x50C5C8u;
    // 0x50c5c8: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x50C5C8u;
    SET_GPR_U32(ctx, 31, 0x50C5D0u);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x50C5C8u, 0x50C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C5D0u;
label_50c5d0:
    // 0x50c5d0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x50C5D0u;
    {
        const bool branch_taken_0x50c5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50c5d0) {
            ctx->pc = 0x50C664u;
            goto label_50c664;
        }
    }
    ctx->pc = 0x50C5D8u;
label_50c5d8:
    // 0x50c5d8: 0xc147480  jal         func_51D200
    ctx->pc = 0x50C5D8u;
    SET_GPR_U32(ctx, 31, 0x50C5E0u);
    ctx->pc = 0x50C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C5D8u;
    // 0x50c5dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50C5D8u, 0x50C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C5E0u;
label_50c5e0:
    // 0x50c5e0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50C5E0u;
    {
        const bool branch_taken_0x50c5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C5E0u;
        // 0x50c5e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c5e0) {
            ctx->pc = 0x50C618u;
            goto label_50c618;
        }
    }
    ctx->pc = 0x50C5E8u;
    // 0x50c5e8: 0xc147480  jal         func_51D200
    ctx->pc = 0x50C5E8u;
    SET_GPR_U32(ctx, 31, 0x50C5F0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50C5E8u, 0x50C5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C5F0u;
label_50c5f0:
    // 0x50c5f0: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x50c5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x50c5f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50c5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c5f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x50c5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c5fc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50C5FCu;
    SET_GPR_U32(ctx, 31, 0x50C604u);
    ctx->pc = 0x50C600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C5FCu;
    // 0x50c600: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50C5FCu, 0x50C604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C604u;
label_50c604:
    // 0x50c604: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x50c604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x50c608: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x50C608u;
    {
        const bool branch_taken_0x50c608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50c608) {
            ctx->pc = 0x50C60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C608u;
            // 0x50c60c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C65Cu;
            goto label_50c65c;
        }
    }
    ctx->pc = 0x50C610u;
    // 0x50c610: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x50c610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c614: 0x0  nop
    ctx->pc = 0x50c614u;
    // NOP
label_50c618:
    // 0x50c618: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50C618u;
    {
        const bool branch_taken_0x50c618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C618u;
        // 0x50c61c: 0x3413ffff  ori         $s3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c618) {
            ctx->pc = 0x50C624u;
            goto label_50c624;
        }
    }
    ctx->pc = 0x50C620u;
label_50c620:
    // 0x50c620: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x50c620u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50c624:
    // 0x50c624: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x50c624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x50c628: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50C628u;
    {
        const bool branch_taken_0x50c628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50c628) {
            ctx->pc = 0x50C65Cu;
            goto label_50c65c;
        }
    }
    ctx->pc = 0x50C630u;
    // 0x50c630: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x50c630u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50c634: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x50C634u;
    SET_GPR_U32(ctx, 31, 0x50C63Cu);
    ctx->pc = 0x50C638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C634u;
    // 0x50c638: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x50C634u, 0x50C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C63Cu;
label_50c63c:
    // 0x50c63c: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x50c63cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x50c640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50c640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c644: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x50c644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x50c648: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50C648u;
    SET_GPR_U32(ctx, 31, 0x50C650u);
    ctx->pc = 0x50C64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C648u;
    // 0x50c64c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50C648u, 0x50C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C650u;
label_50c650:
    // 0x50c650: 0x1053fff3  beq         $v0, $s3, . + 4 + (-0xD << 2)
    ctx->pc = 0x50C650u;
    {
        const bool branch_taken_0x50c650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x50C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C650u;
        // 0x50c654: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c650) {
            ctx->pc = 0x50C620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_50c620;
        }
    }
    ctx->pc = 0x50C658u;
    // 0x50c658: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x50c658u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50c65c:
    // 0x50c65c: 0x124001c0  beqz        $s2, . + 4 + (0x1C0 << 2)
    ctx->pc = 0x50C65Cu;
    {
        const bool branch_taken_0x50c65c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C65Cu;
        // 0x50c660: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c65c) {
            ctx->pc = 0x50CD60u;
            goto label_50cd60;
        }
    }
    ctx->pc = 0x50C664u;
label_50c664:
    // 0x50c664: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x50C664u;
    SET_GPR_U32(ctx, 31, 0x50C66Cu);
    ctx->pc = 0x50C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C664u;
    // 0x50c668: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x50C664u, 0x50C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C66Cu;
label_50c66c:
    // 0x50c66c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x50c66cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c670: 0x26330400  addiu       $s3, $s1, 0x400
    ctx->pc = 0x50c670u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x50c674: 0xc147480  jal         func_51D200
    ctx->pc = 0x50C674u;
    SET_GPR_U32(ctx, 31, 0x50C67Cu);
    ctx->pc = 0x50C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C674u;
    // 0x50c678: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50C674u, 0x50C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C67Cu;
label_50c67c:
    // 0x50c67c: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x50C67Cu;
    {
        const bool branch_taken_0x50c67c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C67Cu;
        // 0x50c680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c67c) {
            ctx->pc = 0x50C6DCu;
            goto label_50c6dc;
        }
    }
    ctx->pc = 0x50C684u;
    // 0x50c684: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C684u;
    SET_GPR_U32(ctx, 31, 0x50C68Cu);
    ctx->pc = 0x50C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C684u;
    // 0x50c688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C684u, 0x50C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C68Cu;
label_50c68c:
    // 0x50c68c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x50c68cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c690: 0xc18165c  jal         func_605970
    ctx->pc = 0x50C690u;
    SET_GPR_U32(ctx, 31, 0x50C698u);
    ctx->pc = 0x50C694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C690u;
    // 0x50c694: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50C690u, 0x50C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C698u;
label_50c698:
    // 0x50c698: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50c698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c69c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c6a0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50C6A0u;
    SET_GPR_U32(ctx, 31, 0x50C6A8u);
    ctx->pc = 0x50C6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C6A0u;
    // 0x50c6a4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50C6A0u, 0x50C6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C6A8u;
label_50c6a8:
    // 0x50c6a8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x50c6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50c6ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50c6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c6b4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x50c6b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x50c6b8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x50c6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c6bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x50c6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c6c0: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x50c6c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x50c6c4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x50C6C4u;
    SET_GPR_U32(ctx, 31, 0x50C6CCu);
    ctx->pc = 0x50C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C6C4u;
    // 0x50c6c8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x50C6C4u, 0x50C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C6CCu;
label_50c6cc:
    // 0x50c6cc: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x50C6CCu;
    SET_GPR_U32(ctx, 31, 0x50C6D4u);
    ctx->pc = 0x50C6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C6CCu;
    // 0x50c6d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x50C6CCu, 0x50C6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C6D4u;
label_50c6d4:
    // 0x50c6d4: 0x100001a2  b           . + 4 + (0x1A2 << 2)
    ctx->pc = 0x50C6D4u;
    {
        const bool branch_taken_0x50c6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C6D4u;
        // 0x50c6d8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c6d4) {
            ctx->pc = 0x50CD60u;
            goto label_50cd60;
        }
    }
    ctx->pc = 0x50C6DCu;
label_50c6dc:
    // 0x50c6dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50C6DCu;
    SET_GPR_U32(ctx, 31, 0x50C6E4u);
    ctx->pc = 0x50C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C6DCu;
    // 0x50c6e0: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50C6DCu, 0x50C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C6E4u;
label_50c6e4:
    // 0x50c6e4: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x50C6E4u;
    {
        const bool branch_taken_0x50c6e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C6E4u;
        // 0x50c6e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c6e4) {
            ctx->pc = 0x50C770u;
            goto label_50c770;
        }
    }
    ctx->pc = 0x50C6ECu;
    // 0x50c6ec: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x50C6ECu;
    SET_GPR_U32(ctx, 31, 0x50C6F4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x50C6ECu, 0x50C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C6F4u;
label_50c6f4:
    // 0x50c6f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C6F4u;
    {
        const bool branch_taken_0x50c6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C6F4u;
        // 0x50c6f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c6f4) {
            ctx->pc = 0x50C70Cu;
            goto label_50c70c;
        }
    }
    ctx->pc = 0x50C6FCu;
    // 0x50c6fc: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x50C6FCu;
    SET_GPR_U32(ctx, 31, 0x50C704u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x50C6FCu, 0x50C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C704u;
label_50c704:
    // 0x50c704: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x50C704u;
    {
        const bool branch_taken_0x50c704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C704u;
        // 0x50c708: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c704) {
            ctx->pc = 0x50C76Cu;
            goto label_50c76c;
        }
    }
    ctx->pc = 0x50C70Cu;
label_50c70c:
    // 0x50c70c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50C70Cu;
    SET_GPR_U32(ctx, 31, 0x50C714u);
    ctx->pc = 0x50C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C70Cu;
    // 0x50c710: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50C70Cu, 0x50C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C714u;
label_50c714:
    // 0x50c714: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x50c714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x50c718: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C718u;
    {
        const bool branch_taken_0x50c718 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50C71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C718u;
        // 0x50c71c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c718) {
            ctx->pc = 0x50C730u;
            goto label_50c730;
        }
    }
    ctx->pc = 0x50C720u;
    // 0x50c720: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50C720u;
    SET_GPR_U32(ctx, 31, 0x50C728u);
    ctx->pc = 0x50C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C720u;
    // 0x50c724: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50C720u, 0x50C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C728u;
label_50c728:
    // 0x50c728: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x50C728u;
    {
        const bool branch_taken_0x50c728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C728u;
        // 0x50c72c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c728) {
            ctx->pc = 0x50C76Cu;
            goto label_50c76c;
        }
    }
    ctx->pc = 0x50C730u;
label_50c730:
    // 0x50c730: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C730u;
    SET_GPR_U32(ctx, 31, 0x50C738u);
    ctx->pc = 0x50C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C730u;
    // 0x50c734: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C730u, 0x50C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C738u;
label_50c738:
    // 0x50c738: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x50c738u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c73c: 0xc18165c  jal         func_605970
    ctx->pc = 0x50C73Cu;
    SET_GPR_U32(ctx, 31, 0x50C744u);
    ctx->pc = 0x50C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C73Cu;
    // 0x50c740: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50C73Cu, 0x50C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C744u;
label_50c744:
    // 0x50c744: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50c744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c74c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50C74Cu;
    SET_GPR_U32(ctx, 31, 0x50C754u);
    ctx->pc = 0x50C750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C74Cu;
    // 0x50c750: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50C74Cu, 0x50C754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C754u;
label_50c754:
    // 0x50c754: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x50c754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50c758: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x50c758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50c75c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x50c75cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x50c760: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x50c760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c764: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x50C764u;
    {
        const bool branch_taken_0x50c764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C764u;
        // 0x50c768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c764) {
            ctx->pc = 0x50C9A0u;
            goto label_50c9a0;
        }
    }
    ctx->pc = 0x50C76Cu;
label_50c76c:
    // 0x50c76c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50c76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_50c770:
    // 0x50c770: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50C770u;
    SET_GPR_U32(ctx, 31, 0x50C778u);
    ctx->pc = 0x50C774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C770u;
    // 0x50c774: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50C770u, 0x50C778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C778u;
label_50c778:
    // 0x50c778: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x50c778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x50c77c: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x50C77Cu;
    {
        const bool branch_taken_0x50c77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50c77c) {
            ctx->pc = 0x50C820u;
            goto label_50c820;
        }
    }
    ctx->pc = 0x50C784u;
    // 0x50c784: 0xc15709a  jal         func_55C268
    ctx->pc = 0x50C784u;
    SET_GPR_U32(ctx, 31, 0x50C78Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x50C784u, 0x50C78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C78Cu;
label_50c78c:
    // 0x50c78c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x50c78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50c790: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x50C790u;
    {
        const bool branch_taken_0x50c790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C790u;
        // 0x50c794: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c790) {
            ctx->pc = 0x50C820u;
            goto label_50c820;
        }
    }
    ctx->pc = 0x50C798u;
    // 0x50c798: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50c798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c79c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x50C79Cu;
    SET_GPR_U32(ctx, 31, 0x50C7A4u);
    ctx->pc = 0x50C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C79Cu;
    // 0x50c7a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x50C79Cu, 0x50C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C7A4u;
label_50c7a4:
    // 0x50c7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c7a8: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x50C7A8u;
    SET_GPR_U32(ctx, 31, 0x50C7B0u);
    ctx->pc = 0x50C7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C7A8u;
    // 0x50c7ac: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x50C7A8u, 0x50C7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C7B0u;
label_50c7b0:
    // 0x50c7b0: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x50c7b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x50c7b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50c7b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50c7b8: 0x0  nop
    ctx->pc = 0x50c7b8u;
    // NOP
    // 0x50c7bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50c7bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50c7c0: 0x0  nop
    ctx->pc = 0x50c7c0u;
    // NOP
    // 0x50c7c4: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x50C7C4u;
    {
        const bool branch_taken_0x50c7c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50c7c4) {
            ctx->pc = 0x50C820u;
            goto label_50c820;
        }
    }
    ctx->pc = 0x50C7CCu;
    // 0x50c7cc: 0xc187750  jal         func_61DD40
    ctx->pc = 0x50C7CCu;
    SET_GPR_U32(ctx, 31, 0x50C7D4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x50C7CCu, 0x50C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C7D4u;
label_50c7d4:
    // 0x50c7d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x50c7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x50c7d8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C7D8u;
    {
        const bool branch_taken_0x50c7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C7D8u;
        // 0x50c7dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c7d8) {
            ctx->pc = 0x50C7F0u;
            goto label_50c7f0;
        }
    }
    ctx->pc = 0x50C7E0u;
    // 0x50c7e0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50C7E0u;
    SET_GPR_U32(ctx, 31, 0x50C7E8u);
    ctx->pc = 0x50C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C7E0u;
    // 0x50c7e4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50C7E0u, 0x50C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C7E8u;
label_50c7e8:
    // 0x50c7e8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50C7E8u;
    {
        const bool branch_taken_0x50c7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C7E8u;
        // 0x50c7ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c7e8) {
            ctx->pc = 0x50C820u;
            goto label_50c820;
        }
    }
    ctx->pc = 0x50C7F0u;
label_50c7f0:
    // 0x50c7f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c7f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x50c7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50c7f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50C7F8u;
    SET_GPR_U32(ctx, 31, 0x50C800u);
    ctx->pc = 0x50C7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C7F8u;
    // 0x50c7fc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50C7F8u, 0x50C800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C800u;
label_50c800:
    // 0x50c800: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x50c800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x50c804: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x50C804u;
    SET_GPR_U32(ctx, 31, 0x50C80Cu);
    ctx->pc = 0x50C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C804u;
    // 0x50c808: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x50C804u, 0x50C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C80Cu;
label_50c80c:
    // 0x50c80c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x50c80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50c810: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x50c810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c814: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x50c814u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x50c818: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x50C818u;
    {
        const bool branch_taken_0x50c818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C818u;
        // 0x50c81c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c818) {
            ctx->pc = 0x50C9A0u;
            goto label_50c9a0;
        }
    }
    ctx->pc = 0x50C820u;
label_50c820:
    // 0x50c820: 0xc143038  jal         func_50C0E0
    ctx->pc = 0x50C820u;
    SET_GPR_U32(ctx, 31, 0x50C828u);
    ctx->pc = 0x50C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C820u;
    // 0x50c824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50C0E0u;
    goto label_50c0e0;
    ctx->pc = 0x50C828u;
label_50c828:
    // 0x50c828: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50C828u;
    {
        const bool branch_taken_0x50c828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50c828) {
            ctx->pc = 0x50C884u;
            goto label_50c884;
        }
    }
    ctx->pc = 0x50C830u;
    // 0x50c830: 0x92420014  lbu         $v0, 0x14($s2)
    ctx->pc = 0x50c830u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x50c834: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50C834u;
    {
        const bool branch_taken_0x50c834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C834u;
        // 0x50c838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c834) {
            ctx->pc = 0x50C848u;
            goto label_50c848;
        }
    }
    ctx->pc = 0x50C83Cu;
    // 0x50c83c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x50c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x50c840: 0x1c400010  bgtz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x50C840u;
    {
        const bool branch_taken_0x50c840 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x50c840) {
            ctx->pc = 0x50C884u;
            goto label_50c884;
        }
    }
    ctx->pc = 0x50C848u;
label_50c848:
    // 0x50c848: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C848u;
    SET_GPR_U32(ctx, 31, 0x50C850u);
    ctx->pc = 0x50C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C848u;
    // 0x50c84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C848u, 0x50C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C850u;
label_50c850:
    // 0x50c850: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x50c850u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c854: 0xc18165c  jal         func_605970
    ctx->pc = 0x50C854u;
    SET_GPR_U32(ctx, 31, 0x50C85Cu);
    ctx->pc = 0x50C858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C854u;
    // 0x50c858: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50C854u, 0x50C85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C85Cu;
label_50c85c:
    // 0x50c85c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50c85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c864: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50C864u;
    SET_GPR_U32(ctx, 31, 0x50C86Cu);
    ctx->pc = 0x50C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C864u;
    // 0x50c868: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50C864u, 0x50C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C86Cu;
label_50c86c:
    // 0x50c86c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x50c86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x50c870: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x50c870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50c874: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x50c874u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x50c878: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x50c878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c87c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x50C87Cu;
    {
        const bool branch_taken_0x50c87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C87Cu;
        // 0x50c880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c87c) {
            ctx->pc = 0x50C9A0u;
            goto label_50c9a0;
        }
    }
    ctx->pc = 0x50C884u;
label_50c884:
    // 0x50c884: 0xc1818f6  jal         func_6063D8
    ctx->pc = 0x50C884u;
    SET_GPR_U32(ctx, 31, 0x50C88Cu);
    ctx->pc = 0x50C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C884u;
    // 0x50c888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6063D8u, 0x50C884u, 0x50C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C88Cu;
label_50c88c:
    // 0x50c88c: 0x54400130  bnel        $v0, $zero, . + 4 + (0x130 << 2)
    ctx->pc = 0x50C88Cu;
    {
        const bool branch_taken_0x50c88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50c88c) {
            ctx->pc = 0x50C890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C88Cu;
            // 0x50c890: 0x92420017  lbu         $v0, 0x17($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CD50u;
            goto label_50cd50;
        }
    }
    ctx->pc = 0x50C894u;
    // 0x50c894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50c894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c898: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x50C898u;
    SET_GPR_U32(ctx, 31, 0x50C8A0u);
    ctx->pc = 0x50C89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C898u;
    // 0x50c89c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x50C898u, 0x50C8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C8A0u;
label_50c8a0:
    // 0x50c8a0: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50C8A0u;
    SET_GPR_U32(ctx, 31, 0x50C8A8u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50C8A0u, 0x50C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C8A8u;
label_50c8a8:
    // 0x50c8a8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x50C8A8u;
    {
        const bool branch_taken_0x50c8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C8A8u;
        // 0x50c8ac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c8a8) {
            ctx->pc = 0x50C8F0u;
            goto label_50c8f0;
        }
    }
    ctx->pc = 0x50C8B0u;
    // 0x50c8b0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x50c8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x50c8b4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50C8B4u;
    {
        const bool branch_taken_0x50c8b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C8B4u;
        // 0x50c8b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c8b4) {
            ctx->pc = 0x50C8D4u;
            goto label_50c8d4;
        }
    }
    ctx->pc = 0x50C8BCu;
    // 0x50c8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50c8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c8c0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50C8C0u;
    SET_GPR_U32(ctx, 31, 0x50C8C8u);
    ctx->pc = 0x50C8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C8C0u;
    // 0x50c8c4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50C8C0u, 0x50C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C8C8u;
label_50c8c8:
    // 0x50c8c8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x50c8c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x50c8cc: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x50C8CCu;
    {
        const bool branch_taken_0x50c8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C8CCu;
        // 0x50c8d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c8cc) {
            ctx->pc = 0x50C920u;
            goto label_50c920;
        }
    }
    ctx->pc = 0x50C8D4u;
label_50c8d4:
    // 0x50c8d4: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C8D4u;
    SET_GPR_U32(ctx, 31, 0x50C8DCu);
    ctx->pc = 0x50C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C8D4u;
    // 0x50c8d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C8D4u, 0x50C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C8DCu;
label_50c8dc:
    // 0x50c8dc: 0xc18165c  jal         func_605970
    ctx->pc = 0x50C8DCu;
    SET_GPR_U32(ctx, 31, 0x50C8E4u);
    ctx->pc = 0x50C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C8DCu;
    // 0x50c8e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50C8DCu, 0x50C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C8E4u;
label_50c8e4:
    // 0x50c8e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c8e8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x50C8E8u;
    {
        const bool branch_taken_0x50c8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C8E8u;
        // 0x50c8ec: 0xa2420015  sb          $v0, 0x15($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 21), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c8e8) {
            ctx->pc = 0x50C920u;
            goto label_50c920;
        }
    }
    ctx->pc = 0x50C8F0u;
label_50c8f0:
    // 0x50c8f0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x50c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x50c8f4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x50C8F4u;
    {
        const bool branch_taken_0x50c8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50c8f4) {
            ctx->pc = 0x50C8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C8F4u;
            // 0x50c8f8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C924u;
            goto label_50c924;
        }
    }
    ctx->pc = 0x50C8FCu;
    // 0x50c8fc: 0xc18165c  jal         func_605970
    ctx->pc = 0x50C8FCu;
    SET_GPR_U32(ctx, 31, 0x50C904u);
    ctx->pc = 0x50C900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C8FCu;
    // 0x50c900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50C8FCu, 0x50C904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C904u;
label_50c904:
    // 0x50c904: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50c904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c90c: 0xc181632  jal         func_6058C8
    ctx->pc = 0x50C90Cu;
    SET_GPR_U32(ctx, 31, 0x50C914u);
    ctx->pc = 0x50C910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C90Cu;
    // 0x50c910: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x50C90Cu, 0x50C914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C914u;
label_50c914:
    // 0x50c914: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50c914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c918: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C918u;
    SET_GPR_U32(ctx, 31, 0x50C920u);
    ctx->pc = 0x50C91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C918u;
    // 0x50c91c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C918u, 0x50C920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C920u;
label_50c920:
    // 0x50c920: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x50c920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_50c924:
    // 0x50c924: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x50c924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x50c928: 0x54400109  bnel        $v0, $zero, . + 4 + (0x109 << 2)
    ctx->pc = 0x50C928u;
    {
        const bool branch_taken_0x50c928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50c928) {
            ctx->pc = 0x50C92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C928u;
            // 0x50c92c: 0x92420017  lbu         $v0, 0x17($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CD50u;
            goto label_50cd50;
        }
    }
    ctx->pc = 0x50C930u;
    // 0x50c930: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50c930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c934: 0xc14750a  jal         func_51D428
    ctx->pc = 0x50C934u;
    SET_GPR_U32(ctx, 31, 0x50C93Cu);
    ctx->pc = 0x50C938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C934u;
    // 0x50c938: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x50C934u, 0x50C93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C93Cu;
label_50c93c:
    // 0x50c93c: 0x262201b0  addiu       $v0, $s1, 0x1B0
    ctx->pc = 0x50c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50c940: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x50c940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50c944: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x50c944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50c948: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x50c948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x50c94c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50c94cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50c950: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50c950u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50c954: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x50c954u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50c958: 0x0  nop
    ctx->pc = 0x50c958u;
    // NOP
    // 0x50c95c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x50C95Cu;
    {
        const bool branch_taken_0x50c95c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C95Cu;
        // 0x50c960: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c95c) {
            ctx->pc = 0x50C9B0u;
            goto label_50c9b0;
        }
    }
    ctx->pc = 0x50C964u;
    // 0x50c964: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x50C964u;
    SET_GPR_U32(ctx, 31, 0x50C96Cu);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x50C964u, 0x50C96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C96Cu;
label_50c96c:
    // 0x50c96c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x50C96Cu;
    {
        const bool branch_taken_0x50c96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C96Cu;
        // 0x50c970: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c96c) {
            ctx->pc = 0x50C9B0u;
            goto label_50c9b0;
        }
    }
    ctx->pc = 0x50C974u;
    // 0x50c974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c978: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x50c978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50c97c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50C97Cu;
    SET_GPR_U32(ctx, 31, 0x50C984u);
    ctx->pc = 0x50C980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C97Cu;
    // 0x50c980: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50C97Cu, 0x50C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C984u;
label_50c984:
    // 0x50c984: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x50c984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50c988: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x50c988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x50c98c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50c98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50c990: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x50c990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c994: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x50c994u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x50c998: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50c998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c99c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x50c99cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_50c9a0:
    // 0x50c9a0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x50C9A0u;
    SET_GPR_U32(ctx, 31, 0x50C9A8u);
    ctx->pc = 0x50C9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C9A0u;
    // 0x50c9a4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x50C9A0u, 0x50C9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C9A8u;
label_50c9a8:
    // 0x50c9a8: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x50C9A8u;
    {
        const bool branch_taken_0x50c9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C9A8u;
        // 0x50c9ac: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c9a8) {
            ctx->pc = 0x50CD60u;
            goto label_50cd60;
        }
    }
    ctx->pc = 0x50C9B0u;
label_50c9b0:
    // 0x50c9b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x50C9B0u;
    SET_GPR_U32(ctx, 31, 0x50C9B8u);
    ctx->pc = 0x50C9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C9B0u;
    // 0x50c9b4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x50C9B0u, 0x50C9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C9B8u;
label_50c9b8:
    // 0x50c9b8: 0x56020016  bnel        $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50C9B8u;
    {
        const bool branch_taken_0x50c9b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x50c9b8) {
            ctx->pc = 0x50C9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C9B8u;
            // 0x50c9bc: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CA14u;
            goto label_50ca14;
        }
    }
    ctx->pc = 0x50C9C0u;
    // 0x50c9c0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x50C9C0u;
    SET_GPR_U32(ctx, 31, 0x50C9C8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x50C9C0u, 0x50C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C9C8u;
label_50c9c8:
    // 0x50c9c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C9C8u;
    {
        const bool branch_taken_0x50c9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50C9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C9C8u;
        // 0x50c9cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c9c8) {
            ctx->pc = 0x50C9E0u;
            goto label_50c9e0;
        }
    }
    ctx->pc = 0x50C9D0u;
    // 0x50c9d0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x50C9D0u;
    SET_GPR_U32(ctx, 31, 0x50C9D8u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x50C9D0u, 0x50C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C9D8u;
label_50c9d8:
    // 0x50c9d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50C9D8u;
    {
        const bool branch_taken_0x50c9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C9D8u;
        // 0x50c9dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c9d8) {
            ctx->pc = 0x50CA10u;
            goto label_50ca10;
        }
    }
    ctx->pc = 0x50C9E0u;
label_50c9e0:
    // 0x50c9e0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50C9E0u;
    SET_GPR_U32(ctx, 31, 0x50C9E8u);
    ctx->pc = 0x50C9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C9E0u;
    // 0x50c9e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50C9E0u, 0x50C9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C9E8u;
label_50c9e8:
    // 0x50c9e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x50c9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x50c9ec: 0x54430047  bnel        $v0, $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x50C9ECu;
    {
        const bool branch_taken_0x50c9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50c9ec) {
            ctx->pc = 0x50C9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50C9ECu;
            // 0x50c9f0: 0x92420015  lbu         $v0, 0x15($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CB0Cu;
            goto label_50cb0c;
        }
    }
    ctx->pc = 0x50C9F4u;
    // 0x50c9f4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50C9F4u;
    SET_GPR_U32(ctx, 31, 0x50C9FCu);
    ctx->pc = 0x50C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C9F4u;
    // 0x50c9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50C9F4u, 0x50C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C9FCu;
label_50c9fc:
    // 0x50c9fc: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x50C9FCu;
    {
        const bool branch_taken_0x50c9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C9FCu;
        // 0x50ca00: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c9fc) {
            ctx->pc = 0x50CB08u;
            goto label_50cb08;
        }
    }
    ctx->pc = 0x50CA04u;
    // 0x50ca04: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x50ca04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x50ca08: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x50CA08u;
    {
        const bool branch_taken_0x50ca08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CA08u;
        // 0x50ca0c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ca08) {
            ctx->pc = 0x50CB08u;
            goto label_50cb08;
        }
    }
    ctx->pc = 0x50CA10u;
label_50ca10:
    // 0x50ca10: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x50ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_50ca14:
    // 0x50ca14: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x50ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x50ca18: 0x5062003b  beql        $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x50CA18u;
    {
        const bool branch_taken_0x50ca18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50ca18) {
            ctx->pc = 0x50CA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CA18u;
            // 0x50ca1c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CB08u;
            goto label_50cb08;
        }
    }
    ctx->pc = 0x50CA20u;
    // 0x50ca20: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50CA20u;
    SET_GPR_U32(ctx, 31, 0x50CA28u);
    ctx->pc = 0x50CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CA20u;
    // 0x50ca24: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50CA20u, 0x50CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CA28u;
label_50ca28:
    // 0x50ca28: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x50ca28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x50ca2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50ca2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ca30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50ca30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ca34: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x50CA34u;
    SET_GPR_U32(ctx, 31, 0x50CA3Cu);
    ctx->pc = 0x50CA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CA34u;
    // 0x50ca38: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x50CA34u, 0x50CA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CA3Cu;
label_50ca3c:
    // 0x50ca3c: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x50CA3Cu;
    {
        const bool branch_taken_0x50ca3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50ca3c) {
            ctx->pc = 0x50CA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CA3Cu;
            // 0x50ca40: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CA94u;
            goto label_50ca94;
        }
    }
    ctx->pc = 0x50CA44u;
    // 0x50ca44: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50CA44u;
    SET_GPR_U32(ctx, 31, 0x50CA4Cu);
    ctx->pc = 0x50CA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CA44u;
    // 0x50ca48: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50CA44u, 0x50CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CA4Cu;
label_50ca4c:
    // 0x50ca4c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x50CA4Cu;
    {
        const bool branch_taken_0x50ca4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CA4Cu;
        // 0x50ca50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ca4c) {
            ctx->pc = 0x50CA90u;
            goto label_50ca90;
        }
    }
    ctx->pc = 0x50CA54u;
    // 0x50ca54: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x50CA54u;
    SET_GPR_U32(ctx, 31, 0x50CA5Cu);
    ctx->pc = 0x50CA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CA54u;
    // 0x50ca58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x50CA54u, 0x50CA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CA5Cu;
label_50ca5c:
    // 0x50ca5c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x50ca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x50ca60: 0x5443000c  bnel        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x50CA60u;
    {
        const bool branch_taken_0x50ca60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50ca60) {
            ctx->pc = 0x50CA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CA60u;
            // 0x50ca64: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CA94u;
            goto label_50ca94;
        }
    }
    ctx->pc = 0x50CA68u;
    // 0x50ca68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50ca68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ca6c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x50CA6Cu;
    SET_GPR_U32(ctx, 31, 0x50CA74u);
    ctx->pc = 0x50CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CA6Cu;
    // 0x50ca70: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x50CA6Cu, 0x50CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CA74u;
label_50ca74:
    // 0x50ca74: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x50ca74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x50ca78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50ca78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50ca7c: 0x0  nop
    ctx->pc = 0x50ca7cu;
    // NOP
    // 0x50ca80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50ca80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ca84: 0x0  nop
    ctx->pc = 0x50ca84u;
    // NOP
    // 0x50ca88: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x50CA88u;
    {
        const bool branch_taken_0x50ca88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50ca88) {
            ctx->pc = 0x50CA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CA88u;
            // 0x50ca8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CA90u;
            goto label_50ca90;
        }
    }
    ctx->pc = 0x50CA90u;
label_50ca90:
    // 0x50ca90: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x50ca90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_50ca94:
    // 0x50ca94: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50CA94u;
    SET_GPR_U32(ctx, 31, 0x50CA9Cu);
    ctx->pc = 0x50CA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CA94u;
    // 0x50ca98: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50CA94u, 0x50CA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CA9Cu;
label_50ca9c:
    // 0x50ca9c: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x50ca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x50caa0: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x50caa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x50caa4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50caa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50caa8: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x50CAA8u;
    {
        const bool branch_taken_0x50caa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CAA8u;
        // 0x50caac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50caa8) {
            ctx->pc = 0x50CADCu;
            goto label_50cadc;
        }
    }
    ctx->pc = 0x50CAB0u;
    // 0x50cab0: 0x3c06000a  lui         $a2, 0xA
    ctx->pc = 0x50cab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)10 << 16));
    // 0x50cab4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50cab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x50cab8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50cab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50cabc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50cabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50cac0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x50cac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x50cac4: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x50cac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50cac8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x50cac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x50cacc: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x50CACCu;
    SET_GPR_U32(ctx, 31, 0x50CAD4u);
    ctx->pc = 0x50CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CACCu;
    // 0x50cad0: 0x34c6aaaa  ori         $a2, $a2, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x50CACCu, 0x50CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CAD4u;
label_50cad4:
    // 0x50cad4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x50cad4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cad8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50cad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_50cadc:
    // 0x50cadc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x50cadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cae0: 0xc142bde  jal         func_50AF78
    ctx->pc = 0x50CAE0u;
    SET_GPR_U32(ctx, 31, 0x50CAE8u);
    ctx->pc = 0x50CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CAE0u;
    // 0x50cae4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50AF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50AF78u, 0x50CAE0u, 0x50CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CAE8u;
label_50cae8:
    // 0x50cae8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50cae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50caec: 0xc142f30  jal         func_50BCC0
    ctx->pc = 0x50CAECu;
    SET_GPR_U32(ctx, 31, 0x50CAF4u);
    ctx->pc = 0x50CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CAECu;
    // 0x50caf0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50BCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50BCC0u, 0x50CAECu, 0x50CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CAF4u;
label_50caf4:
    // 0x50caf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x50caf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50caf8: 0xc142f98  jal         func_50BE60
    ctx->pc = 0x50CAF8u;
    SET_GPR_U32(ctx, 31, 0x50CB00u);
    ctx->pc = 0x50CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CAF8u;
    // 0x50cafc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50BE60u, 0x50CAF8u, 0x50CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CB00u;
label_50cb00:
    // 0x50cb00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50CB00u;
    {
        const bool branch_taken_0x50cb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CB00u;
        // 0x50cb04: 0x92420015  lbu         $v0, 0x15($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cb00) {
            ctx->pc = 0x50CB0Cu;
            goto label_50cb0c;
        }
    }
    ctx->pc = 0x50CB08u;
label_50cb08:
    // 0x50cb08: 0x92420015  lbu         $v0, 0x15($s2)
    ctx->pc = 0x50cb08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 21)));
label_50cb0c:
    // 0x50cb0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50CB0Cu;
    {
        const bool branch_taken_0x50cb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CB0Cu;
        // 0x50cb10: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cb0c) {
            ctx->pc = 0x50CB34u;
            goto label_50cb34;
        }
    }
    ctx->pc = 0x50CB14u;
    // 0x50cb14: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x50cb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50cb18: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50cb18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50cb1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50cb1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50cb20: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x50cb20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x50cb24: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x50cb24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x50cb28: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x50cb28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x50cb2c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x50CB2Cu;
    {
        const bool branch_taken_0x50cb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CB2Cu;
        // 0x50cb30: 0xae220210  sw          $v0, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cb2c) {
            ctx->pc = 0x50CB7Cu;
            goto label_50cb7c;
        }
    }
    ctx->pc = 0x50CB34u;
label_50cb34:
    // 0x50cb34: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x50cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50cb38: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50cb38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50cb3c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50cb3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50cb40: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x50cb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50cb44: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50cb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50cb48: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50CB48u;
    {
        const bool branch_taken_0x50cb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x50CB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CB48u;
        // 0x50cb4c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cb48) {
            ctx->pc = 0x50CB54u;
            goto label_50cb54;
        }
    }
    ctx->pc = 0x50CB50u;
    // 0x50cb50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x50cb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50cb54:
    // 0x50cb54: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x50cb54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x50cb58: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x50cb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x50cb5c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50cb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50cb60: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x50cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x50cb64: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x50cb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x50cb68: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x50cb68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x50cb6c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x50cb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50cb70: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x50cb70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x50cb74: 0x92420016  lbu         $v0, 0x16($s2)
    ctx->pc = 0x50cb74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x50cb78: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x50cb78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_50cb7c:
    // 0x50cb7c: 0x92420014  lbu         $v0, 0x14($s2)
    ctx->pc = 0x50cb7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x50cb80: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x50CB80u;
    {
        const bool branch_taken_0x50cb80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50cb80) {
            ctx->pc = 0x50CC14u;
            goto label_50cc14;
        }
    }
    ctx->pc = 0x50CB88u;
    // 0x50cb88: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x50cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x50cb8c: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x50cb8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x50cb90: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x50cb90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x50cb94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50cb94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50cb98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x50cb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x50cb9c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x50cb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x50cba0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50cba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50cba4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50cba4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50cba8: 0x0  nop
    ctx->pc = 0x50cba8u;
    // NOP
    // 0x50cbac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50cbacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50cbb0: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x50cbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x50cbb4: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x50cbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50cbb8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50cbb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50cbbc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50cbbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50cbc0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50cbc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50cbc4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50cbc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50cbc8: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x50cbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x50cbcc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x50cbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x50cbd0: 0x5860000b  blezl       $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x50CBD0u;
    {
        const bool branch_taken_0x50cbd0 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x50cbd0) {
            ctx->pc = 0x50CBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CBD0u;
            // 0x50cbd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CC00u;
            goto label_50cc00;
        }
    }
    ctx->pc = 0x50CBD8u;
    // 0x50cbd8: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x50cbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50cbdc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x50cbdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x50cbe0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x50CBE0u;
    {
        const bool branch_taken_0x50cbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50cbe0) {
            ctx->pc = 0x50CBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50CBE0u;
            // 0x50cbe4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50CBF4u;
            goto label_50cbf4;
        }
    }
    ctx->pc = 0x50CBE8u;
    // 0x50cbe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50cbec: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x50cbecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x50cbf0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x50cbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_50cbf4:
    // 0x50cbf4: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50CBF4u;
    {
        const bool branch_taken_0x50cbf4 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x50cbf4) {
            ctx->pc = 0x50CC14u;
            goto label_50cc14;
        }
    }
    ctx->pc = 0x50CBFCu;
    // 0x50cbfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50cbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_50cc00:
    // 0x50cc00: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50CC00u;
    SET_GPR_U32(ctx, 31, 0x50CC08u);
    ctx->pc = 0x50CC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CC00u;
    // 0x50cc04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50CC00u, 0x50CC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CC08u;
label_50cc08:
    // 0x50cc08: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x50cc08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50cc0c: 0xc18165c  jal         func_605970
    ctx->pc = 0x50CC0Cu;
    SET_GPR_U32(ctx, 31, 0x50CC14u);
    ctx->pc = 0x50CC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CC0Cu;
    // 0x50cc10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50CC0Cu, 0x50CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CC14u;
label_50cc14:
    // 0x50cc14: 0x12e0004b  beqz        $s7, . + 4 + (0x4B << 2)
    ctx->pc = 0x50CC14u;
    {
        const bool branch_taken_0x50cc14 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x50cc14) {
            ctx->pc = 0x50CD44u;
            goto label_50cd44;
        }
    }
    ctx->pc = 0x50CC1Cu;
    // 0x50cc1c: 0x8ee2000c  lw          $v0, 0xC($s7)
    ctx->pc = 0x50cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x50cc20: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50cc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50cc24: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x50CC24u;
    {
        const bool branch_taken_0x50cc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CC24u;
        // 0x50cc28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cc24) {
            ctx->pc = 0x50CD44u;
            goto label_50cd44;
        }
    }
    ctx->pc = 0x50CC2Cu;
    // 0x50cc2c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50CC2Cu;
    SET_GPR_U32(ctx, 31, 0x50CC34u);
    ctx->pc = 0x50CC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CC2Cu;
    // 0x50cc30: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50CC2Cu, 0x50CC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CC34u;
label_50cc34:
    // 0x50cc34: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x50cc34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x50cc38: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x50CC38u;
    {
        const bool branch_taken_0x50cc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CC38u;
        // 0x50cc3c: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cc38) {
            ctx->pc = 0x50CD44u;
            goto label_50cd44;
        }
    }
    ctx->pc = 0x50CC40u;
    // 0x50cc40: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50cc40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50cc44: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50cc44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50cc48: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50cc48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50cc4c: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x50cc4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50cc50: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x50cc50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50cc54: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x50cc54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x50cc58: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x50cc58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x50cc5c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50cc5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50cc60: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x50cc60u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50cc64: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x50cc64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50cc68: 0x0  nop
    ctx->pc = 0x50cc68u;
    // NOP
    // 0x50cc6c: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x50CC6Cu;
    {
        const bool branch_taken_0x50cc6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CC6Cu;
        // 0x50cc70: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cc6c) {
            ctx->pc = 0x50CCB4u;
            goto label_50ccb4;
        }
    }
    ctx->pc = 0x50CC74u;
    // 0x50cc74: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x50CC74u;
    SET_GPR_U32(ctx, 31, 0x50CC7Cu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x50CC74u, 0x50CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CC7Cu;
label_50cc7c:
    // 0x50cc7c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50CC7Cu;
    {
        const bool branch_taken_0x50cc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CC7Cu;
        // 0x50cc80: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cc7c) {
            ctx->pc = 0x50CCA0u;
            goto label_50cca0;
        }
    }
    ctx->pc = 0x50CC84u;
    // 0x50cc84: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x50cc84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x50cc88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50cc88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50cc8c: 0x0  nop
    ctx->pc = 0x50cc8cu;
    // NOP
    // 0x50cc90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x50cc90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50cc94: 0x0  nop
    ctx->pc = 0x50cc94u;
    // NOP
    // 0x50cc98: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x50CC98u;
    {
        const bool branch_taken_0x50cc98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50cc98) {
            ctx->pc = 0x50CD2Cu;
            goto label_50cd2c;
        }
    }
    ctx->pc = 0x50CCA0u;
label_50cca0:
    // 0x50cca0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x50cca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x50cca4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x50cca4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50cca8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x50cca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x50ccac: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x50ccacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x50ccb0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50ccb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_50ccb4:
    // 0x50ccb4: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x50ccb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50ccb8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x50ccb8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50ccbc: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x50ccbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x50ccc0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x50ccc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x50ccc4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50ccc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50ccc8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x50ccc8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x50cccc: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x50ccccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ccd0: 0x0  nop
    ctx->pc = 0x50ccd0u;
    // NOP
    // 0x50ccd4: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x50CCD4u;
    {
        const bool branch_taken_0x50ccd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50ccd4) {
            ctx->pc = 0x50CD44u;
            goto label_50cd44;
        }
    }
    ctx->pc = 0x50CCDCu;
    // 0x50ccdc: 0xc147480  jal         func_51D200
    ctx->pc = 0x50CCDCu;
    SET_GPR_U32(ctx, 31, 0x50CCE4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50CCDCu, 0x50CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CCE4u;
label_50cce4:
    // 0x50cce4: 0x12e20017  beq         $s7, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x50CCE4u;
    {
        const bool branch_taken_0x50cce4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        if (branch_taken_0x50cce4) {
            ctx->pc = 0x50CD44u;
            goto label_50cd44;
        }
    }
    ctx->pc = 0x50CCECu;
    // 0x50ccec: 0xc147480  jal         func_51D200
    ctx->pc = 0x50CCECu;
    SET_GPR_U32(ctx, 31, 0x50CCF4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50CCECu, 0x50CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CCF4u;
label_50ccf4:
    // 0x50ccf4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x50CCF4u;
    {
        const bool branch_taken_0x50ccf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50ccf4) {
            ctx->pc = 0x50CD2Cu;
            goto label_50cd2c;
        }
    }
    ctx->pc = 0x50CCFCu;
    // 0x50ccfc: 0xc147480  jal         func_51D200
    ctx->pc = 0x50CCFCu;
    SET_GPR_U32(ctx, 31, 0x50CD04u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x50CCFCu, 0x50CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CD04u;
label_50cd04:
    // 0x50cd04: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50cd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cd08: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x50CD08u;
    SET_GPR_U32(ctx, 31, 0x50CD10u);
    ctx->pc = 0x50CD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CD08u;
    // 0x50cd0c: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x50CD08u, 0x50CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CD10u;
label_50cd10:
    // 0x50cd10: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x50cd10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x50cd14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50cd14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50cd18: 0x0  nop
    ctx->pc = 0x50cd18u;
    // NOP
    // 0x50cd1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50cd1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50cd20: 0x0  nop
    ctx->pc = 0x50cd20u;
    // NOP
    // 0x50cd24: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x50CD24u;
    {
        const bool branch_taken_0x50cd24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50cd24) {
            ctx->pc = 0x50CD44u;
            goto label_50cd44;
        }
    }
    ctx->pc = 0x50CD2Cu;
label_50cd2c:
    // 0x50cd2c: 0xc141780  jal         func_505E00
    ctx->pc = 0x50CD2Cu;
    SET_GPR_U32(ctx, 31, 0x50CD34u);
    ctx->pc = 0x50CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CD2Cu;
    // 0x50cd30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505E00u, 0x50CD2Cu, 0x50CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CD34u;
label_50cd34:
    // 0x50cd34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50CD34u;
    {
        const bool branch_taken_0x50cd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50cd34) {
            ctx->pc = 0x50CD44u;
            goto label_50cd44;
        }
    }
    ctx->pc = 0x50CD3Cu;
    // 0x50cd3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50CD3Cu;
    {
        const bool branch_taken_0x50cd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CD3Cu;
        // 0x50cd40: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cd3c) {
            ctx->pc = 0x50CD4Cu;
            goto label_50cd4c;
        }
    }
    ctx->pc = 0x50CD44u;
label_50cd44:
    // 0x50cd44: 0xc142ede  jal         func_50BB78
    ctx->pc = 0x50CD44u;
    SET_GPR_U32(ctx, 31, 0x50CD4Cu);
    ctx->pc = 0x50CD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CD44u;
    // 0x50cd48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50BB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50BB78u, 0x50CD44u, 0x50CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CD4Cu;
label_50cd4c:
    // 0x50cd4c: 0x92420017  lbu         $v0, 0x17($s2)
    ctx->pc = 0x50cd4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 23)));
label_50cd50:
    // 0x50cd50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50CD50u;
    {
        const bool branch_taken_0x50cd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CD50u;
        // 0x50cd54: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cd50) {
            ctx->pc = 0x50CD5Cu;
            goto label_50cd5c;
        }
    }
    ctx->pc = 0x50CD58u;
    // 0x50cd58: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x50cd58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_50cd5c:
    // 0x50cd5c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x50cd5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50cd60:
    // 0x50cd60: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x50cd60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x50cd64: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x50cd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x50cd68: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x50cd68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50cd6c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x50cd6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50cd70: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x50cd70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50cd74: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x50cd74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50cd78: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x50cd78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50cd7c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x50cd7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50cd80: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x50cd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50cd84: 0x3e00008  jr          $ra
    ctx->pc = 0x50CD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CD84u;
        // 0x50cd88: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50CD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50CD8Cu;
    // 0x50cd8c: 0x0  nop
    ctx->pc = 0x50cd8cu;
    // NOP
    // 0x50cd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x50cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x50cd94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50cd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cd98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x50cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x50cd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50cda0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50CDA0u;
    SET_GPR_U32(ctx, 31, 0x50CDA8u);
    ctx->pc = 0x50CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDA0u;
    // 0x50cda4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50CDA0u, 0x50CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDA8u;
label_50cda8:
    // 0x50cda8: 0xc18165c  jal         func_605970
    ctx->pc = 0x50CDA8u;
    SET_GPR_U32(ctx, 31, 0x50CDB0u);
    ctx->pc = 0x50CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDA8u;
    // 0x50cdac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50CDA8u, 0x50CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDB0u;
label_50cdb0:
    // 0x50cdb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x50cdb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50cdb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50cdb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50cdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50cdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x50CDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CDBCu;
        // 0x50cdc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50CDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50CDC4u;
    // 0x50cdc4: 0x0  nop
    ctx->pc = 0x50cdc4u;
    // NOP
    // 0x50cdc8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x50cdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x50cdcc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x50cdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x50cdd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50cdd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cdd4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x50cdd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x50cdd8: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x50CDD8u;
    SET_GPR_U32(ctx, 31, 0x50CDE0u);
    ctx->pc = 0x50CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDD8u;
    // 0x50cddc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x50CDD8u, 0x50CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDE0u;
label_50cde0:
    // 0x50cde0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50cde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cde4: 0xc15211a  jal         func_548468
    ctx->pc = 0x50CDE4u;
    SET_GPR_U32(ctx, 31, 0x50CDECu);
    ctx->pc = 0x50CDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDE4u;
    // 0x50cde8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x50CDE4u, 0x50CDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDECu;
label_50cdec:
    // 0x50cdec: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x50CDECu;
    {
        const bool branch_taken_0x50cdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CDECu;
        // 0x50cdf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cdec) {
            ctx->pc = 0x50CE58u;
            goto label_50ce58;
        }
    }
    ctx->pc = 0x50CDF4u;
    // 0x50cdf4: 0xc181836  jal         func_6060D8
    ctx->pc = 0x50CDF4u;
    SET_GPR_U32(ctx, 31, 0x50CDFCu);
    ctx->pc = 0x50CDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDF4u;
    // 0x50cdf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060D8u, 0x50CDF4u, 0x50CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDFCu;
label_50cdfc:
    // 0x50cdfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50CDFCu;
    {
        const bool branch_taken_0x50cdfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CDFCu;
        // 0x50ce00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50cdfc) {
            ctx->pc = 0x50CE14u;
            goto label_50ce14;
        }
    }
    ctx->pc = 0x50CE04u;
    // 0x50ce04: 0xc151e22  jal         func_547888
    ctx->pc = 0x50CE04u;
    SET_GPR_U32(ctx, 31, 0x50CE0Cu);
    ctx->pc = 0x50CE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CE04u;
    // 0x50ce08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x50CE04u, 0x50CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CE0Cu;
label_50ce0c:
    // 0x50ce0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50CE0Cu;
    {
        const bool branch_taken_0x50ce0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE0Cu;
        // 0x50ce10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce0c) {
            ctx->pc = 0x50CE20u;
            goto label_50ce20;
        }
    }
    ctx->pc = 0x50CE14u;
label_50ce14:
    // 0x50ce14: 0xc142904  jal         func_50A410
    ctx->pc = 0x50CE14u;
    SET_GPR_U32(ctx, 31, 0x50CE1Cu);
    ctx->pc = 0x50CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CE14u;
    // 0x50ce18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A410u, 0x50CE14u, 0x50CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CE1Cu;
label_50ce1c:
    // 0x50ce1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50ce1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50ce20:
    // 0x50ce20: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x50ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x50ce24: 0x24040021  addiu       $a0, $zero, 0x21
    ctx->pc = 0x50ce24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x50ce28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x50ce28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x50ce2c: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x50CE2Cu;
    {
        const bool branch_taken_0x50ce2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x50CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE2Cu;
        // 0x50ce30: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce2c) {
            ctx->pc = 0x50CE58u;
            goto label_50ce58;
        }
    }
    ctx->pc = 0x50CE34u;
    // 0x50ce34: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x50ce34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x50ce38: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x50ce38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x50ce3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50CE3Cu;
    {
        const bool branch_taken_0x50ce3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE3Cu;
        // 0x50ce40: 0x26040150  addiu       $a0, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce3c) {
            ctx->pc = 0x50CE50u;
            goto label_50ce50;
        }
    }
    ctx->pc = 0x50CE44u;
    // 0x50ce44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50ce44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50ce48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50CE48u;
    {
        const bool branch_taken_0x50ce48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50CE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE48u;
        // 0x50ce4c: 0xa0820017  sb          $v0, 0x17($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ce48) {
            ctx->pc = 0x50CE54u;
            goto label_50ce54;
        }
    }
    ctx->pc = 0x50CE50u;
label_50ce50:
    // 0x50ce50: 0xa0800017  sb          $zero, 0x17($a0)
    ctx->pc = 0x50ce50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 23), (uint8_t)GPR_U32(ctx, 0));
label_50ce54:
    // 0x50ce54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x50ce54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_50ce58:
    // 0x50ce58: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x50ce58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50ce5c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x50ce5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50ce60: 0x3e00008  jr          $ra
    ctx->pc = 0x50CE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50CE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CE60u;
        // 0x50ce64: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50CE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50CE68u;
}
