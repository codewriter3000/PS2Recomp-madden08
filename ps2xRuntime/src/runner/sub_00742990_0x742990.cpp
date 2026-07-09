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

// Function: sub_00742990
// Address: 0x742990 - 0x742ab8
void sub_00742990_0x742990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742990_0x742990");
#endif

    switch (ctx->pc) {
        case 0x742990u: goto label_742990;
        case 0x742994u: goto label_742994;
        case 0x742998u: goto label_742998;
        case 0x74299cu: goto label_74299c;
        case 0x7429a0u: goto label_7429a0;
        case 0x7429a4u: goto label_7429a4;
        case 0x7429a8u: goto label_7429a8;
        case 0x7429acu: goto label_7429ac;
        case 0x7429b0u: goto label_7429b0;
        case 0x7429b4u: goto label_7429b4;
        case 0x7429b8u: goto label_7429b8;
        case 0x7429bcu: goto label_7429bc;
        case 0x7429c0u: goto label_7429c0;
        case 0x7429c4u: goto label_7429c4;
        case 0x7429c8u: goto label_7429c8;
        case 0x7429ccu: goto label_7429cc;
        case 0x7429d0u: goto label_7429d0;
        case 0x7429d4u: goto label_7429d4;
        case 0x7429d8u: goto label_7429d8;
        case 0x7429dcu: goto label_7429dc;
        case 0x7429e0u: goto label_7429e0;
        case 0x7429e4u: goto label_7429e4;
        case 0x7429e8u: goto label_7429e8;
        case 0x7429ecu: goto label_7429ec;
        case 0x7429f0u: goto label_7429f0;
        case 0x7429f4u: goto label_7429f4;
        case 0x7429f8u: goto label_7429f8;
        case 0x7429fcu: goto label_7429fc;
        case 0x742a00u: goto label_742a00;
        case 0x742a04u: goto label_742a04;
        case 0x742a08u: goto label_742a08;
        case 0x742a0cu: goto label_742a0c;
        case 0x742a10u: goto label_742a10;
        case 0x742a14u: goto label_742a14;
        case 0x742a18u: goto label_742a18;
        case 0x742a1cu: goto label_742a1c;
        case 0x742a20u: goto label_742a20;
        case 0x742a24u: goto label_742a24;
        case 0x742a28u: goto label_742a28;
        case 0x742a2cu: goto label_742a2c;
        case 0x742a30u: goto label_742a30;
        case 0x742a34u: goto label_742a34;
        case 0x742a38u: goto label_742a38;
        case 0x742a3cu: goto label_742a3c;
        case 0x742a40u: goto label_742a40;
        case 0x742a44u: goto label_742a44;
        case 0x742a48u: goto label_742a48;
        case 0x742a4cu: goto label_742a4c;
        case 0x742a50u: goto label_742a50;
        case 0x742a54u: goto label_742a54;
        case 0x742a58u: goto label_742a58;
        case 0x742a5cu: goto label_742a5c;
        case 0x742a60u: goto label_742a60;
        case 0x742a64u: goto label_742a64;
        case 0x742a68u: goto label_742a68;
        case 0x742a6cu: goto label_742a6c;
        case 0x742a70u: goto label_742a70;
        case 0x742a74u: goto label_742a74;
        case 0x742a78u: goto label_742a78;
        case 0x742a7cu: goto label_742a7c;
        case 0x742a80u: goto label_742a80;
        case 0x742a84u: goto label_742a84;
        case 0x742a88u: goto label_742a88;
        case 0x742a8cu: goto label_742a8c;
        case 0x742a90u: goto label_742a90;
        case 0x742a94u: goto label_742a94;
        case 0x742a98u: goto label_742a98;
        case 0x742a9cu: goto label_742a9c;
        case 0x742aa0u: goto label_742aa0;
        case 0x742aa4u: goto label_742aa4;
        case 0x742aa8u: goto label_742aa8;
        case 0x742aacu: goto label_742aac;
        case 0x742ab0u: goto label_742ab0;
        case 0x742ab4u: goto label_742ab4;
        default: break;
    }

    ctx->pc = 0x742990u;

label_742990:
    // 0x742990: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x742990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_742994:
    // 0x742994: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x742994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_742998:
    // 0x742998: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x742998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_74299c:
    // 0x74299c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7429a0:
    // 0x7429a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7429a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7429a4:
    // 0x7429a4: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x7429a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7429a8:
    // 0x7429a8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7429a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7429ac:
    // 0x7429ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7429acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7429b0:
    // 0x7429b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7429b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7429b4:
    // 0x7429b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7429b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7429b8:
    // 0x7429b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7429b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7429bc:
    // 0x7429bc: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_7429c0:
    if (ctx->pc == 0x7429C0u) {
        ctx->pc = 0x7429C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429BCu;
        // 0x7429c0: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7429C4u;
        goto label_7429c4;
    }
    ctx->pc = 0x7429BCu;
    {
        const bool branch_taken_0x7429bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7429C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429BCu;
        // 0x7429c0: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7429bc) {
            ctx->pc = 0x742A6Cu;
            goto label_742a6c;
        }
    }
    ctx->pc = 0x7429C4u;
label_7429c4:
    // 0x7429c4: 0xc0f484c  jal         func_3D2130
label_7429c8:
    if (ctx->pc == 0x7429C8u) {
        ctx->pc = 0x7429CCu;
        goto label_7429cc;
    }
    ctx->pc = 0x7429C4u;
    SET_GPR_U32(ctx, 31, 0x7429CCu);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x7429C4u, 0x7429CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7429CCu;
label_7429cc:
    // 0x7429cc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7429ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7429d0:
    // 0x7429d0: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
label_7429d4:
    if (ctx->pc == 0x7429D4u) {
        ctx->pc = 0x7429D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429D0u;
        // 0x7429d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7429D8u;
        goto label_7429d8;
    }
    ctx->pc = 0x7429D0u;
    {
        const bool branch_taken_0x7429d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7429D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429D0u;
        // 0x7429d4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7429d0) {
            ctx->pc = 0x742A68u;
            goto label_742a68;
        }
    }
    ctx->pc = 0x7429D8u;
label_7429d8:
    // 0x7429d8: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x7429d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_7429dc:
    // 0x7429dc: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x7429dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7429e0:
    // 0x7429e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7429e4:
    if (ctx->pc == 0x7429E4u) {
        ctx->pc = 0x7429E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429E0u;
        // 0x7429e4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7429E8u;
        goto label_7429e8;
    }
    ctx->pc = 0x7429E0u;
    {
        const bool branch_taken_0x7429e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7429E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429E0u;
        // 0x7429e4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7429e0) {
            ctx->pc = 0x7429F0u;
            goto label_7429f0;
        }
    }
    ctx->pc = 0x7429E8u;
label_7429e8:
    // 0x7429e8: 0x10000020  b           . + 4 + (0x20 << 2)
label_7429ec:
    if (ctx->pc == 0x7429ECu) {
        ctx->pc = 0x7429ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429E8u;
        // 0x7429ec: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7429F0u;
        goto label_7429f0;
    }
    ctx->pc = 0x7429E8u;
    {
        const bool branch_taken_0x7429e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7429ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429E8u;
        // 0x7429ec: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7429e8) {
            ctx->pc = 0x742A6Cu;
            goto label_742a6c;
        }
    }
    ctx->pc = 0x7429F0u;
label_7429f0:
    // 0x7429f0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7429f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7429f4:
    // 0x7429f4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7429f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7429f8:
    // 0x7429f8: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_7429fc:
    if (ctx->pc == 0x7429FCu) {
        ctx->pc = 0x7429FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429F8u;
        // 0x7429fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A00u;
        goto label_742a00;
    }
    ctx->pc = 0x7429F8u;
    {
        const bool branch_taken_0x7429f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7429FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7429F8u;
        // 0x7429fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7429f8) {
            ctx->pc = 0x742A70u;
            goto label_742a70;
        }
    }
    ctx->pc = 0x742A00u;
label_742a00:
    // 0x742a00: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x742a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
label_742a04:
    // 0x742a04: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_742a08:
    if (ctx->pc == 0x742A08u) {
        ctx->pc = 0x742A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A04u;
        // 0x742a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A0Cu;
        goto label_742a0c;
    }
    ctx->pc = 0x742A04u;
    {
        const bool branch_taken_0x742a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x742A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A04u;
        // 0x742a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742a04) {
            ctx->pc = 0x742A54u;
            goto label_742a54;
        }
    }
    ctx->pc = 0x742A0Cu;
label_742a0c:
    // 0x742a0c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x742a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_742a10:
    // 0x742a10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x742a10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_742a14:
    // 0x742a14: 0x40f809  jalr        $v0
label_742a18:
    if (ctx->pc == 0x742A18u) {
        ctx->pc = 0x742A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A14u;
        // 0x742a18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A1Cu;
        goto label_742a1c;
    }
    ctx->pc = 0x742A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742A1Cu);
        ctx->pc = 0x742A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A14u;
        // 0x742a18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742A14u, 0x742A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742A1Cu;
label_742a1c:
    // 0x742a1c: 0x5840000e  blezl       $v0, . + 4 + (0xE << 2)
label_742a20:
    if (ctx->pc == 0x742A20u) {
        ctx->pc = 0x742A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A1Cu;
        // 0x742a20: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A24u;
        goto label_742a24;
    }
    ctx->pc = 0x742A1Cu;
    {
        const bool branch_taken_0x742a1c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x742a1c) {
            ctx->pc = 0x742A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742A1Cu;
            // 0x742a20: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742A58u;
            goto label_742a58;
        }
    }
    ctx->pc = 0x742A24u;
label_742a24:
    // 0x742a24: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x742a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_742a28:
    // 0x742a28: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x742a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_742a2c:
    // 0x742a2c: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
label_742a30:
    if (ctx->pc == 0x742A30u) {
        ctx->pc = 0x742A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A2Cu;
        // 0x742a30: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A34u;
        goto label_742a34;
    }
    ctx->pc = 0x742A2Cu;
    {
        const bool branch_taken_0x742a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x742a2c) {
            ctx->pc = 0x742A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x742A2Cu;
            // 0x742a30: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x742A58u;
            goto label_742a58;
        }
    }
    ctx->pc = 0x742A34u;
label_742a34:
    // 0x742a34: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
label_742a38:
    if (ctx->pc == 0x742A38u) {
        ctx->pc = 0x742A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A34u;
        // 0x742a38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A3Cu;
        goto label_742a3c;
    }
    ctx->pc = 0x742A34u;
    {
        const bool branch_taken_0x742a34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x742A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A34u;
        // 0x742a38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742a34) {
            ctx->pc = 0x742A6Cu;
            goto label_742a6c;
        }
    }
    ctx->pc = 0x742A3Cu;
label_742a3c:
    // 0x742a3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x742a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_742a40:
    // 0x742a40: 0x2605005c  addiu       $a1, $s0, 0x5C
    ctx->pc = 0x742a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
label_742a44:
    // 0x742a44: 0xc1eb55c  jal         func_7AD570
label_742a48:
    if (ctx->pc == 0x742A48u) {
        ctx->pc = 0x742A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A44u;
        // 0x742a48: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A4Cu;
        goto label_742a4c;
    }
    ctx->pc = 0x742A44u;
    SET_GPR_U32(ctx, 31, 0x742A4Cu);
    ctx->pc = 0x742A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742A44u;
    // 0x742a48: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x742A44u, 0x742A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742A4Cu;
label_742a4c:
    // 0x742a4c: 0x10000008  b           . + 4 + (0x8 << 2)
label_742a50:
    if (ctx->pc == 0x742A50u) {
        ctx->pc = 0x742A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A4Cu;
        // 0x742a50: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A54u;
        goto label_742a54;
    }
    ctx->pc = 0x742A4Cu;
    {
        const bool branch_taken_0x742a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A4Cu;
        // 0x742a50: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742a4c) {
            ctx->pc = 0x742A70u;
            goto label_742a70;
        }
    }
    ctx->pc = 0x742A54u;
label_742a54:
    // 0x742a54: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x742a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_742a58:
    // 0x742a58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x742a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_742a5c:
    // 0x742a5c: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x742a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_742a60:
    // 0x742a60: 0x10000002  b           . + 4 + (0x2 << 2)
label_742a64:
    if (ctx->pc == 0x742A64u) {
        ctx->pc = 0x742A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A60u;
        // 0x742a64: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A68u;
        goto label_742a68;
    }
    ctx->pc = 0x742A60u;
    {
        const bool branch_taken_0x742a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x742A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A60u;
        // 0x742a64: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742a60) {
            ctx->pc = 0x742A6Cu;
            goto label_742a6c;
        }
    }
    ctx->pc = 0x742A68u;
label_742a68:
    // 0x742a68: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x742a68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_742a6c:
    // 0x742a6c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x742a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742a70:
    // 0x742a70: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x742a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_742a74:
    // 0x742a74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x742a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_742a78:
    // 0x742a78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x742a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_742a7c:
    // 0x742a7c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x742a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_742a80:
    // 0x742a80: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x742a80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_742a84:
    // 0x742a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742a88:
    // 0x742a88: 0x3e00008  jr          $ra
label_742a8c:
    if (ctx->pc == 0x742A8Cu) {
        ctx->pc = 0x742A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A88u;
        // 0x742a8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742A90u;
        goto label_742a90;
    }
    ctx->pc = 0x742A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742A88u;
        // 0x742a8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742A90u;
label_742a90:
    // 0x742a90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x742a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_742a94:
    // 0x742a94: 0x0  nop
    ctx->pc = 0x742a94u;
    // NOP
label_742a98:
    // 0x742a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x742a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_742a9c:
    // 0x742a9c: 0x8f84cd84  lw          $a0, -0x327C($gp)
    ctx->pc = 0x742a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954372)));
label_742aa0:
    // 0x742aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x742aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742aa4:
    // 0x742aa4: 0xc1d0ac6  jal         func_742B18
label_742aa8:
    if (ctx->pc == 0x742AA8u) {
        ctx->pc = 0x742AACu;
        goto label_742aac;
    }
    ctx->pc = 0x742AA4u;
    SET_GPR_U32(ctx, 31, 0x742AACu);
    ctx->pc = 0x742B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742B18u, 0x742AA4u, 0x742AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x742AACu;
label_742aac:
    // 0x742aac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742ab0:
    // 0x742ab0: 0x3e00008  jr          $ra
label_742ab4:
    if (ctx->pc == 0x742AB4u) {
        ctx->pc = 0x742AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742AB0u;
        // 0x742ab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742AB8u;
        goto label_fallthrough_0x742ab0;
    }
    ctx->pc = 0x742AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742AB0u;
        // 0x742ab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x742ab0:
    ctx->pc = 0x742AB8u;
}
