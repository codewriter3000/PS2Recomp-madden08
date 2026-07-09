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

// Function: sub_00416990
// Address: 0x416990 - 0x416b90
void sub_00416990_0x416990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416990_0x416990");
#endif

    switch (ctx->pc) {
        case 0x416990u: goto label_416990;
        case 0x416994u: goto label_416994;
        case 0x416998u: goto label_416998;
        case 0x41699cu: goto label_41699c;
        case 0x4169a0u: goto label_4169a0;
        case 0x4169a4u: goto label_4169a4;
        case 0x4169a8u: goto label_4169a8;
        case 0x4169acu: goto label_4169ac;
        case 0x4169b0u: goto label_4169b0;
        case 0x4169b4u: goto label_4169b4;
        case 0x4169b8u: goto label_4169b8;
        case 0x4169bcu: goto label_4169bc;
        case 0x4169c0u: goto label_4169c0;
        case 0x4169c4u: goto label_4169c4;
        case 0x4169c8u: goto label_4169c8;
        case 0x4169ccu: goto label_4169cc;
        case 0x4169d0u: goto label_4169d0;
        case 0x4169d4u: goto label_4169d4;
        case 0x4169d8u: goto label_4169d8;
        case 0x4169dcu: goto label_4169dc;
        case 0x4169e0u: goto label_4169e0;
        case 0x4169e4u: goto label_4169e4;
        case 0x4169e8u: goto label_4169e8;
        case 0x4169ecu: goto label_4169ec;
        case 0x4169f0u: goto label_4169f0;
        case 0x4169f4u: goto label_4169f4;
        case 0x4169f8u: goto label_4169f8;
        case 0x4169fcu: goto label_4169fc;
        case 0x416a00u: goto label_416a00;
        case 0x416a04u: goto label_416a04;
        case 0x416a08u: goto label_416a08;
        case 0x416a0cu: goto label_416a0c;
        case 0x416a10u: goto label_416a10;
        case 0x416a14u: goto label_416a14;
        case 0x416a18u: goto label_416a18;
        case 0x416a1cu: goto label_416a1c;
        case 0x416a20u: goto label_416a20;
        case 0x416a24u: goto label_416a24;
        case 0x416a28u: goto label_416a28;
        case 0x416a2cu: goto label_416a2c;
        case 0x416a30u: goto label_416a30;
        case 0x416a34u: goto label_416a34;
        case 0x416a38u: goto label_416a38;
        case 0x416a3cu: goto label_416a3c;
        case 0x416a40u: goto label_416a40;
        case 0x416a44u: goto label_416a44;
        case 0x416a48u: goto label_416a48;
        case 0x416a4cu: goto label_416a4c;
        case 0x416a50u: goto label_416a50;
        case 0x416a54u: goto label_416a54;
        case 0x416a58u: goto label_416a58;
        case 0x416a5cu: goto label_416a5c;
        case 0x416a60u: goto label_416a60;
        case 0x416a64u: goto label_416a64;
        case 0x416a68u: goto label_416a68;
        case 0x416a6cu: goto label_416a6c;
        case 0x416a70u: goto label_416a70;
        case 0x416a74u: goto label_416a74;
        case 0x416a78u: goto label_416a78;
        case 0x416a7cu: goto label_416a7c;
        case 0x416a80u: goto label_416a80;
        case 0x416a84u: goto label_416a84;
        case 0x416a88u: goto label_416a88;
        case 0x416a8cu: goto label_416a8c;
        case 0x416a90u: goto label_416a90;
        case 0x416a94u: goto label_416a94;
        case 0x416a98u: goto label_416a98;
        case 0x416a9cu: goto label_416a9c;
        case 0x416aa0u: goto label_416aa0;
        case 0x416aa4u: goto label_416aa4;
        case 0x416aa8u: goto label_416aa8;
        case 0x416aacu: goto label_416aac;
        case 0x416ab0u: goto label_416ab0;
        case 0x416ab4u: goto label_416ab4;
        case 0x416ab8u: goto label_416ab8;
        case 0x416abcu: goto label_416abc;
        case 0x416ac0u: goto label_416ac0;
        case 0x416ac4u: goto label_416ac4;
        case 0x416ac8u: goto label_416ac8;
        case 0x416accu: goto label_416acc;
        case 0x416ad0u: goto label_416ad0;
        case 0x416ad4u: goto label_416ad4;
        case 0x416ad8u: goto label_416ad8;
        case 0x416adcu: goto label_416adc;
        case 0x416ae0u: goto label_416ae0;
        case 0x416ae4u: goto label_416ae4;
        case 0x416ae8u: goto label_416ae8;
        case 0x416aecu: goto label_416aec;
        case 0x416af0u: goto label_416af0;
        case 0x416af4u: goto label_416af4;
        case 0x416af8u: goto label_416af8;
        case 0x416afcu: goto label_416afc;
        case 0x416b00u: goto label_416b00;
        case 0x416b04u: goto label_416b04;
        case 0x416b08u: goto label_416b08;
        case 0x416b0cu: goto label_416b0c;
        case 0x416b10u: goto label_416b10;
        case 0x416b14u: goto label_416b14;
        case 0x416b18u: goto label_416b18;
        case 0x416b1cu: goto label_416b1c;
        case 0x416b20u: goto label_416b20;
        case 0x416b24u: goto label_416b24;
        case 0x416b28u: goto label_416b28;
        case 0x416b2cu: goto label_416b2c;
        case 0x416b30u: goto label_416b30;
        case 0x416b34u: goto label_416b34;
        case 0x416b38u: goto label_416b38;
        case 0x416b3cu: goto label_416b3c;
        case 0x416b40u: goto label_416b40;
        case 0x416b44u: goto label_416b44;
        case 0x416b48u: goto label_416b48;
        case 0x416b4cu: goto label_416b4c;
        case 0x416b50u: goto label_416b50;
        case 0x416b54u: goto label_416b54;
        case 0x416b58u: goto label_416b58;
        case 0x416b5cu: goto label_416b5c;
        case 0x416b60u: goto label_416b60;
        case 0x416b64u: goto label_416b64;
        case 0x416b68u: goto label_416b68;
        case 0x416b6cu: goto label_416b6c;
        case 0x416b70u: goto label_416b70;
        case 0x416b74u: goto label_416b74;
        case 0x416b78u: goto label_416b78;
        case 0x416b7cu: goto label_416b7c;
        case 0x416b80u: goto label_416b80;
        case 0x416b84u: goto label_416b84;
        case 0x416b88u: goto label_416b88;
        case 0x416b8cu: goto label_416b8c;
        default: break;
    }

    ctx->pc = 0x416990u;

label_416990:
    // 0x416990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x416990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_416994:
    // 0x416994: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x416994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_416998:
    // 0x416998: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x416998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_41699c:
    // 0x41699c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x41699cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_4169a0:
    // 0x4169a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4169a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4169a4:
    // 0x4169a4: 0xc178354  jal         func_5E0D50
label_4169a8:
    if (ctx->pc == 0x4169A8u) {
        ctx->pc = 0x4169A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169A4u;
        // 0x4169a8: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4169ACu;
        goto label_4169ac;
    }
    ctx->pc = 0x4169A4u;
    SET_GPR_U32(ctx, 31, 0x4169ACu);
    ctx->pc = 0x4169A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4169A4u;
    // 0x4169a8: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4169A4u, 0x4169ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4169ACu;
label_4169ac:
    // 0x4169ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_4169b0:
    if (ctx->pc == 0x4169B0u) {
        ctx->pc = 0x4169B4u;
        goto label_4169b4;
    }
    ctx->pc = 0x4169ACu;
    {
        const bool branch_taken_0x4169ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4169ac) {
            ctx->pc = 0x4169D4u;
            goto label_4169d4;
        }
    }
    ctx->pc = 0x4169B4u;
label_4169b4:
    // 0x4169b4: 0xc105644  jal         func_415910
label_4169b8:
    if (ctx->pc == 0x4169B8u) {
        ctx->pc = 0x4169BCu;
        goto label_4169bc;
    }
    ctx->pc = 0x4169B4u;
    SET_GPR_U32(ctx, 31, 0x4169BCu);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x4169B4u, 0x4169BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4169BCu;
label_4169bc:
    // 0x4169bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_4169c0:
    if (ctx->pc == 0x4169C0u) {
        ctx->pc = 0x4169C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169BCu;
        // 0x4169c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4169C4u;
        goto label_4169c4;
    }
    ctx->pc = 0x4169BCu;
    {
        const bool branch_taken_0x4169bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4169C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169BCu;
        // 0x4169c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4169bc) {
            ctx->pc = 0x4169D4u;
            goto label_4169d4;
        }
    }
    ctx->pc = 0x4169C4u;
label_4169c4:
    // 0x4169c4: 0xc178116  jal         func_5E0458
label_4169c8:
    if (ctx->pc == 0x4169C8u) {
        ctx->pc = 0x4169C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169C4u;
        // 0x4169c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4169CCu;
        goto label_4169cc;
    }
    ctx->pc = 0x4169C4u;
    SET_GPR_U32(ctx, 31, 0x4169CCu);
    ctx->pc = 0x4169C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4169C4u;
    // 0x4169c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x4169C4u, 0x4169CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4169CCu;
label_4169cc:
    // 0x4169cc: 0x10000011  b           . + 4 + (0x11 << 2)
label_4169d0:
    if (ctx->pc == 0x4169D0u) {
        ctx->pc = 0x4169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169CCu;
        // 0x4169d0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4169D4u;
        goto label_4169d4;
    }
    ctx->pc = 0x4169CCu;
    {
        const bool branch_taken_0x4169cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169CCu;
        // 0x4169d0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4169cc) {
            ctx->pc = 0x416A14u;
            goto label_416a14;
        }
    }
    ctx->pc = 0x4169D4u;
label_4169d4:
    // 0x4169d4: 0xc1780d0  jal         func_5E0340
label_4169d8:
    if (ctx->pc == 0x4169D8u) {
        ctx->pc = 0x4169DCu;
        goto label_4169dc;
    }
    ctx->pc = 0x4169D4u;
    SET_GPR_U32(ctx, 31, 0x4169DCu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x4169D4u, 0x4169DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4169DCu;
label_4169dc:
    // 0x4169dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4169dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4169e0:
    // 0x4169e0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
label_4169e4:
    if (ctx->pc == 0x4169E4u) {
        ctx->pc = 0x4169E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169E0u;
        // 0x4169e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4169E8u;
        goto label_4169e8;
    }
    ctx->pc = 0x4169E0u;
    {
        const bool branch_taken_0x4169e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4169E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169E0u;
        // 0x4169e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4169e0) {
            ctx->pc = 0x416A00u;
            goto label_416a00;
        }
    }
    ctx->pc = 0x4169E8u;
label_4169e8:
    // 0x4169e8: 0xc1780d0  jal         func_5E0340
label_4169ec:
    if (ctx->pc == 0x4169ECu) {
        ctx->pc = 0x4169F0u;
        goto label_4169f0;
    }
    ctx->pc = 0x4169E8u;
    SET_GPR_U32(ctx, 31, 0x4169F0u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x4169E8u, 0x4169F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4169F0u;
label_4169f0:
    // 0x4169f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4169f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4169f4:
    // 0x4169f4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
label_4169f8:
    if (ctx->pc == 0x4169F8u) {
        ctx->pc = 0x4169F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169F4u;
        // 0x4169f8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4169FCu;
        goto label_4169fc;
    }
    ctx->pc = 0x4169F4u;
    {
        const bool branch_taken_0x4169f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4169F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4169F4u;
        // 0x4169f8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4169f4) {
            ctx->pc = 0x416A14u;
            goto label_416a14;
        }
    }
    ctx->pc = 0x4169FCu;
label_4169fc:
    // 0x4169fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4169fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_416a00:
    // 0x416a00: 0xc1780d8  jal         func_5E0360
label_416a04:
    if (ctx->pc == 0x416A04u) {
        ctx->pc = 0x416A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A00u;
        // 0x416a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A08u;
        goto label_416a08;
    }
    ctx->pc = 0x416A00u;
    SET_GPR_U32(ctx, 31, 0x416A08u);
    ctx->pc = 0x416A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A00u;
    // 0x416a04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x416A00u, 0x416A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A08u;
label_416a08:
    // 0x416a08: 0xc1780d4  jal         func_5E0350
label_416a0c:
    if (ctx->pc == 0x416A0Cu) {
        ctx->pc = 0x416A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A08u;
        // 0x416a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A10u;
        goto label_416a10;
    }
    ctx->pc = 0x416A08u;
    SET_GPR_U32(ctx, 31, 0x416A10u);
    ctx->pc = 0x416A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A08u;
    // 0x416a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0350u, 0x416A08u, 0x416A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A10u;
label_416a10:
    // 0x416a10: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x416a10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_416a14:
    // 0x416a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_416a18:
    // 0x416a18: 0xc1ff91c  jal         func_7FE470
label_416a1c:
    if (ctx->pc == 0x416A1Cu) {
        ctx->pc = 0x416A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A18u;
        // 0x416a1c: 0x24a57810  addiu       $a1, $a1, 0x7810 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A20u;
        goto label_416a20;
    }
    ctx->pc = 0x416A18u;
    SET_GPR_U32(ctx, 31, 0x416A20u);
    ctx->pc = 0x416A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A18u;
    // 0x416a1c: 0x24a57810  addiu       $a1, $a1, 0x7810 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416A18u, 0x416A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A20u;
label_416a20:
    // 0x416a20: 0xc154890  jal         func_552240
label_416a24:
    if (ctx->pc == 0x416A24u) {
        ctx->pc = 0x416A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A20u;
        // 0x416a24: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A28u;
        goto label_416a28;
    }
    ctx->pc = 0x416A20u;
    SET_GPR_U32(ctx, 31, 0x416A28u);
    ctx->pc = 0x416A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A20u;
    // 0x416a24: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x416A20u, 0x416A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A28u;
label_416a28:
    // 0x416a28: 0xc154994  jal         func_552650
label_416a2c:
    if (ctx->pc == 0x416A2Cu) {
        ctx->pc = 0x416A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A28u;
        // 0x416a2c: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A30u;
        goto label_416a30;
    }
    ctx->pc = 0x416A28u;
    SET_GPR_U32(ctx, 31, 0x416A30u);
    ctx->pc = 0x416A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A28u;
    // 0x416a2c: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x416A28u, 0x416A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A30u;
label_416a30:
    // 0x416a30: 0xc1782b0  jal         func_5E0AC0
label_416a34:
    if (ctx->pc == 0x416A34u) {
        ctx->pc = 0x416A38u;
        goto label_416a38;
    }
    ctx->pc = 0x416A30u;
    SET_GPR_U32(ctx, 31, 0x416A38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x416A30u, 0x416A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A38u;
label_416a38:
    // 0x416a38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x416a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_416a3c:
    // 0x416a3c: 0xc14fdb6  jal         func_53F6D8
label_416a40:
    if (ctx->pc == 0x416A40u) {
        ctx->pc = 0x416A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A3Cu;
        // 0x416a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A44u;
        goto label_416a44;
    }
    ctx->pc = 0x416A3Cu;
    SET_GPR_U32(ctx, 31, 0x416A44u);
    ctx->pc = 0x416A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A3Cu;
    // 0x416a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x416A3Cu, 0x416A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A44u;
label_416a44:
    // 0x416a44: 0xc1782b6  jal         func_5E0AD8
label_416a48:
    if (ctx->pc == 0x416A48u) {
        ctx->pc = 0x416A4Cu;
        goto label_416a4c;
    }
    ctx->pc = 0x416A44u;
    SET_GPR_U32(ctx, 31, 0x416A4Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x416A44u, 0x416A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A4Cu;
label_416a4c:
    // 0x416a4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x416a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_416a50:
    // 0x416a50: 0xc14fdb6  jal         func_53F6D8
label_416a54:
    if (ctx->pc == 0x416A54u) {
        ctx->pc = 0x416A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A50u;
        // 0x416a54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A58u;
        goto label_416a58;
    }
    ctx->pc = 0x416A50u;
    SET_GPR_U32(ctx, 31, 0x416A58u);
    ctx->pc = 0x416A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A50u;
    // 0x416a54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x416A50u, 0x416A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A58u;
label_416a58:
    // 0x416a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_416a5c:
    // 0x416a5c: 0xc16320a  jal         func_58C828
label_416a60:
    if (ctx->pc == 0x416A60u) {
        ctx->pc = 0x416A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A5Cu;
        // 0x416a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A64u;
        goto label_416a64;
    }
    ctx->pc = 0x416A5Cu;
    SET_GPR_U32(ctx, 31, 0x416A64u);
    ctx->pc = 0x416A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A5Cu;
    // 0x416a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x416A5Cu, 0x416A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A64u;
label_416a64:
    // 0x416a64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x416a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_416a68:
    // 0x416a68: 0xc16320a  jal         func_58C828
label_416a6c:
    if (ctx->pc == 0x416A6Cu) {
        ctx->pc = 0x416A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A68u;
        // 0x416a6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A70u;
        goto label_416a70;
    }
    ctx->pc = 0x416A68u;
    SET_GPR_U32(ctx, 31, 0x416A70u);
    ctx->pc = 0x416A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A68u;
    // 0x416a6c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x416A68u, 0x416A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A70u;
label_416a70:
    // 0x416a70: 0xc177d82  jal         func_5DF608
label_416a74:
    if (ctx->pc == 0x416A74u) {
        ctx->pc = 0x416A78u;
        goto label_416a78;
    }
    ctx->pc = 0x416A70u;
    SET_GPR_U32(ctx, 31, 0x416A78u);
    ctx->pc = 0x5DF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF608u, 0x416A70u, 0x416A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A78u;
label_416a78:
    // 0x416a78: 0xc175e86  jal         func_5D7A18
label_416a7c:
    if (ctx->pc == 0x416A7Cu) {
        ctx->pc = 0x416A80u;
        goto label_416a80;
    }
    ctx->pc = 0x416A78u;
    SET_GPR_U32(ctx, 31, 0x416A80u);
    ctx->pc = 0x5D7A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7A18u, 0x416A78u, 0x416A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A80u;
label_416a80:
    // 0x416a80: 0xc181556  jal         func_605558
label_416a84:
    if (ctx->pc == 0x416A84u) {
        ctx->pc = 0x416A88u;
        goto label_416a88;
    }
    ctx->pc = 0x416A80u;
    SET_GPR_U32(ctx, 31, 0x416A88u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x416A80u, 0x416A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A88u;
label_416a88:
    // 0x416a88: 0xc11e6fe  jal         func_479BF8
label_416a8c:
    if (ctx->pc == 0x416A8Cu) {
        ctx->pc = 0x416A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A88u;
        // 0x416a8c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416A90u;
        goto label_416a90;
    }
    ctx->pc = 0x416A88u;
    SET_GPR_U32(ctx, 31, 0x416A90u);
    ctx->pc = 0x416A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A88u;
    // 0x416a8c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BF8u, 0x416A88u, 0x416A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A90u;
label_416a90:
    // 0x416a90: 0xc18645a  jal         func_619168
label_416a94:
    if (ctx->pc == 0x416A94u) {
        ctx->pc = 0x416A98u;
        goto label_416a98;
    }
    ctx->pc = 0x416A90u;
    SET_GPR_U32(ctx, 31, 0x416A98u);
    ctx->pc = 0x619168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619168u, 0x416A90u, 0x416A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416A98u;
label_416a98:
    // 0x416a98: 0xc16ced0  jal         func_5B3B40
label_416a9c:
    if (ctx->pc == 0x416A9Cu) {
        ctx->pc = 0x416A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416A98u;
        // 0x416a9c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416AA0u;
        goto label_416aa0;
    }
    ctx->pc = 0x416A98u;
    SET_GPR_U32(ctx, 31, 0x416AA0u);
    ctx->pc = 0x416A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416A98u;
    // 0x416a9c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B40u, 0x416A98u, 0x416AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AA0u;
label_416aa0:
    // 0x416aa0: 0xc1906f8  jal         func_641BE0
label_416aa4:
    if (ctx->pc == 0x416AA4u) {
        ctx->pc = 0x416AA8u;
        goto label_416aa8;
    }
    ctx->pc = 0x416AA0u;
    SET_GPR_U32(ctx, 31, 0x416AA8u);
    ctx->pc = 0x641BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641BE0u, 0x416AA0u, 0x416AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AA8u;
label_416aa8:
    // 0x416aa8: 0xc152484  jal         func_549210
label_416aac:
    if (ctx->pc == 0x416AACu) {
        ctx->pc = 0x416AB0u;
        goto label_416ab0;
    }
    ctx->pc = 0x416AA8u;
    SET_GPR_U32(ctx, 31, 0x416AB0u);
    ctx->pc = 0x549210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549210u, 0x416AA8u, 0x416AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AB0u;
label_416ab0:
    // 0x416ab0: 0xc1bd8b4  jal         func_6F62D0
label_416ab4:
    if (ctx->pc == 0x416AB4u) {
        ctx->pc = 0x416AB8u;
        goto label_416ab8;
    }
    ctx->pc = 0x416AB0u;
    SET_GPR_U32(ctx, 31, 0x416AB8u);
    ctx->pc = 0x6F62D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F62D0u, 0x416AB0u, 0x416AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AB8u;
label_416ab8:
    // 0x416ab8: 0xc1a03b8  jal         func_680EE0
label_416abc:
    if (ctx->pc == 0x416ABCu) {
        ctx->pc = 0x416ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416AB8u;
        // 0x416abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416AC0u;
        goto label_416ac0;
    }
    ctx->pc = 0x416AB8u;
    SET_GPR_U32(ctx, 31, 0x416AC0u);
    ctx->pc = 0x416ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416AB8u;
    // 0x416abc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x416AB8u, 0x416AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AC0u;
label_416ac0:
    // 0x416ac0: 0x10000003  b           . + 4 + (0x3 << 2)
label_416ac4:
    if (ctx->pc == 0x416AC4u) {
        ctx->pc = 0x416AC8u;
        goto label_416ac8;
    }
    ctx->pc = 0x416AC0u;
    {
        const bool branch_taken_0x416ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x416ac0) {
            ctx->pc = 0x416AD0u;
            goto label_416ad0;
        }
    }
    ctx->pc = 0x416AC8u;
label_416ac8:
    // 0x416ac8: 0xc19f6c4  jal         func_67DB10
label_416acc:
    if (ctx->pc == 0x416ACCu) {
        ctx->pc = 0x416ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416AC8u;
        // 0x416acc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416AD0u;
        goto label_416ad0;
    }
    ctx->pc = 0x416AC8u;
    SET_GPR_U32(ctx, 31, 0x416AD0u);
    ctx->pc = 0x416ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416AC8u;
    // 0x416acc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x416AC8u, 0x416AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AD0u;
label_416ad0:
    // 0x416ad0: 0xc19f746  jal         func_67DD18
label_416ad4:
    if (ctx->pc == 0x416AD4u) {
        ctx->pc = 0x416AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416AD0u;
        // 0x416ad4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416AD8u;
        goto label_416ad8;
    }
    ctx->pc = 0x416AD0u;
    SET_GPR_U32(ctx, 31, 0x416AD8u);
    ctx->pc = 0x416AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416AD0u;
    // 0x416ad4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x416AD0u, 0x416AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AD8u;
label_416ad8:
    // 0x416ad8: 0x0  nop
    ctx->pc = 0x416ad8u;
    // NOP
label_416adc:
    // 0x416adc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_416ae0:
    if (ctx->pc == 0x416AE0u) {
        ctx->pc = 0x416AE4u;
        goto label_416ae4;
    }
    ctx->pc = 0x416ADCu;
    {
        const bool branch_taken_0x416adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x416adc) {
            ctx->pc = 0x416AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_416ac8;
        }
    }
    ctx->pc = 0x416AE4u;
label_416ae4:
    // 0x416ae4: 0xc14af42  jal         func_52BD08
label_416ae8:
    if (ctx->pc == 0x416AE8u) {
        ctx->pc = 0x416AECu;
        goto label_416aec;
    }
    ctx->pc = 0x416AE4u;
    SET_GPR_U32(ctx, 31, 0x416AECu);
    ctx->pc = 0x52BD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD08u, 0x416AE4u, 0x416AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AECu;
label_416aec:
    // 0x416aec: 0xc14d26e  jal         func_5349B8
label_416af0:
    if (ctx->pc == 0x416AF0u) {
        ctx->pc = 0x416AF4u;
        goto label_416af4;
    }
    ctx->pc = 0x416AECu;
    SET_GPR_U32(ctx, 31, 0x416AF4u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x416AECu, 0x416AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AF4u;
label_416af4:
    // 0x416af4: 0xc14aa46  jal         func_52A918
label_416af8:
    if (ctx->pc == 0x416AF8u) {
        ctx->pc = 0x416AFCu;
        goto label_416afc;
    }
    ctx->pc = 0x416AF4u;
    SET_GPR_U32(ctx, 31, 0x416AFCu);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x416AF4u, 0x416AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416AFCu;
label_416afc:
    // 0x416afc: 0xc1056cc  jal         func_415B30
label_416b00:
    if (ctx->pc == 0x416B00u) {
        ctx->pc = 0x416B04u;
        goto label_416b04;
    }
    ctx->pc = 0x416AFCu;
    SET_GPR_U32(ctx, 31, 0x416B04u);
    ctx->pc = 0x415B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415B30u, 0x416AFCu, 0x416B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416B04u;
label_416b04:
    // 0x416b04: 0xc1707ca  jal         func_5C1F28
label_416b08:
    if (ctx->pc == 0x416B08u) {
        ctx->pc = 0x416B0Cu;
        goto label_416b0c;
    }
    ctx->pc = 0x416B04u;
    SET_GPR_U32(ctx, 31, 0x416B0Cu);
    ctx->pc = 0x5C1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1F28u, 0x416B04u, 0x416B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416B0Cu;
label_416b0c:
    // 0x416b0c: 0xc1296d0  jal         func_4A5B40
label_416b10:
    if (ctx->pc == 0x416B10u) {
        ctx->pc = 0x416B14u;
        goto label_416b14;
    }
    ctx->pc = 0x416B0Cu;
    SET_GPR_U32(ctx, 31, 0x416B14u);
    ctx->pc = 0x4A5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5B40u, 0x416B0Cu, 0x416B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416B14u;
label_416b14:
    // 0x416b14: 0x26047ca0  addiu       $a0, $s0, 0x7CA0
    ctx->pc = 0x416b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 31904));
label_416b18:
    // 0x416b18: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x416b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_416b1c:
    // 0x416b1c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x416b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_416b20:
    // 0x416b20: 0x26237d30  addiu       $v1, $s1, 0x7D30
    ctx->pc = 0x416b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 32048));
label_416b24:
    // 0x416b24: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x416b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_416b28:
    // 0x416b28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x416b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_416b2c:
    // 0x416b2c: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x416b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_416b30:
    // 0x416b30: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_416b34:
    if (ctx->pc == 0x416B34u) {
        ctx->pc = 0x416B38u;
        goto label_416b38;
    }
    ctx->pc = 0x416B30u;
    {
        const bool branch_taken_0x416b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x416b30) {
            ctx->pc = 0x416B40u;
            goto label_416b40;
        }
    }
    ctx->pc = 0x416B38u;
label_416b38:
    // 0x416b38: 0x60f809  jalr        $v1
label_416b3c:
    if (ctx->pc == 0x416B3Cu) {
        ctx->pc = 0x416B40u;
        goto label_416b40;
    }
    ctx->pc = 0x416B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x416B40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416B38u, 0x416B40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x416B40u;
label_416b40:
    // 0x416b40: 0xc1060de  jal         func_418378
label_416b44:
    if (ctx->pc == 0x416B44u) {
        ctx->pc = 0x416B48u;
        goto label_416b48;
    }
    ctx->pc = 0x416B40u;
    SET_GPR_U32(ctx, 31, 0x416B48u);
    ctx->pc = 0x418378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418378u, 0x416B40u, 0x416B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416B48u;
label_416b48:
    // 0x416b48: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_416b4c:
    if (ctx->pc == 0x416B4Cu) {
        ctx->pc = 0x416B50u;
        goto label_416b50;
    }
    ctx->pc = 0x416B48u;
    {
        const bool branch_taken_0x416b48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x416b48) {
            ctx->pc = 0x416B60u;
            goto label_416b60;
        }
    }
    ctx->pc = 0x416B50u;
label_416b50:
    // 0x416b50: 0xc1bae26  jal         func_6EB898
label_416b54:
    if (ctx->pc == 0x416B54u) {
        ctx->pc = 0x416B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416B50u;
        // 0x416b54: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416B58u;
        goto label_416b58;
    }
    ctx->pc = 0x416B50u;
    SET_GPR_U32(ctx, 31, 0x416B58u);
    ctx->pc = 0x416B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416B50u;
    // 0x416b54: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB898u, 0x416B50u, 0x416B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416B58u;
label_416b58:
    // 0x416b58: 0x10000004  b           . + 4 + (0x4 << 2)
label_416b5c:
    if (ctx->pc == 0x416B5Cu) {
        ctx->pc = 0x416B60u;
        goto label_416b60;
    }
    ctx->pc = 0x416B58u;
    {
        const bool branch_taken_0x416b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x416b58) {
            ctx->pc = 0x416B6Cu;
            goto label_416b6c;
        }
    }
    ctx->pc = 0x416B60u;
label_416b60:
    // 0x416b60: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x416b60u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_416b64:
    // 0x416b64: 0xc157072  jal         func_55C1C8
label_416b68:
    if (ctx->pc == 0x416B68u) {
        ctx->pc = 0x416B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416B64u;
        // 0x416b68: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416B6Cu;
        goto label_416b6c;
    }
    ctx->pc = 0x416B64u;
    SET_GPR_U32(ctx, 31, 0x416B6Cu);
    ctx->pc = 0x416B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416B64u;
    // 0x416b68: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x416B64u, 0x416B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416B6Cu;
label_416b6c:
    // 0x416b6c: 0xc160ae2  jal         func_582B88
label_416b70:
    if (ctx->pc == 0x416B70u) {
        ctx->pc = 0x416B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416B6Cu;
        // 0x416b70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416B74u;
        goto label_416b74;
    }
    ctx->pc = 0x416B6Cu;
    SET_GPR_U32(ctx, 31, 0x416B74u);
    ctx->pc = 0x416B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416B6Cu;
    // 0x416b70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x416B6Cu, 0x416B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416B74u;
label_416b74:
    // 0x416b74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x416b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_416b78:
    // 0x416b78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x416b78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_416b7c:
    // 0x416b7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x416b7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_416b80:
    // 0x416b80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_416b84:
    // 0x416b84: 0x3e00008  jr          $ra
label_416b88:
    if (ctx->pc == 0x416B88u) {
        ctx->pc = 0x416B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416B84u;
        // 0x416b88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416B8Cu;
        goto label_416b8c;
    }
    ctx->pc = 0x416B84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416B84u;
        // 0x416b88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416B8Cu;
label_416b8c:
    // 0x416b8c: 0x0  nop
    ctx->pc = 0x416b8cu;
    // NOP
}
