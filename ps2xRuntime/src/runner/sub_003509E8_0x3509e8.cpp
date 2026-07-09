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

// Function: sub_003509E8
// Address: 0x3509e8 - 0x350b98
void sub_003509E8_0x3509e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003509E8_0x3509e8");
#endif

    switch (ctx->pc) {
        case 0x3509e8u: goto label_3509e8;
        case 0x3509ecu: goto label_3509ec;
        case 0x3509f0u: goto label_3509f0;
        case 0x3509f4u: goto label_3509f4;
        case 0x3509f8u: goto label_3509f8;
        case 0x3509fcu: goto label_3509fc;
        case 0x350a00u: goto label_350a00;
        case 0x350a04u: goto label_350a04;
        case 0x350a08u: goto label_350a08;
        case 0x350a0cu: goto label_350a0c;
        case 0x350a10u: goto label_350a10;
        case 0x350a14u: goto label_350a14;
        case 0x350a18u: goto label_350a18;
        case 0x350a1cu: goto label_350a1c;
        case 0x350a20u: goto label_350a20;
        case 0x350a24u: goto label_350a24;
        case 0x350a28u: goto label_350a28;
        case 0x350a2cu: goto label_350a2c;
        case 0x350a30u: goto label_350a30;
        case 0x350a34u: goto label_350a34;
        case 0x350a38u: goto label_350a38;
        case 0x350a3cu: goto label_350a3c;
        case 0x350a40u: goto label_350a40;
        case 0x350a44u: goto label_350a44;
        case 0x350a48u: goto label_350a48;
        case 0x350a4cu: goto label_350a4c;
        case 0x350a50u: goto label_350a50;
        case 0x350a54u: goto label_350a54;
        case 0x350a58u: goto label_350a58;
        case 0x350a5cu: goto label_350a5c;
        case 0x350a60u: goto label_350a60;
        case 0x350a64u: goto label_350a64;
        case 0x350a68u: goto label_350a68;
        case 0x350a6cu: goto label_350a6c;
        case 0x350a70u: goto label_350a70;
        case 0x350a74u: goto label_350a74;
        case 0x350a78u: goto label_350a78;
        case 0x350a7cu: goto label_350a7c;
        case 0x350a80u: goto label_350a80;
        case 0x350a84u: goto label_350a84;
        case 0x350a88u: goto label_350a88;
        case 0x350a8cu: goto label_350a8c;
        case 0x350a90u: goto label_350a90;
        case 0x350a94u: goto label_350a94;
        case 0x350a98u: goto label_350a98;
        case 0x350a9cu: goto label_350a9c;
        case 0x350aa0u: goto label_350aa0;
        case 0x350aa4u: goto label_350aa4;
        case 0x350aa8u: goto label_350aa8;
        case 0x350aacu: goto label_350aac;
        case 0x350ab0u: goto label_350ab0;
        case 0x350ab4u: goto label_350ab4;
        case 0x350ab8u: goto label_350ab8;
        case 0x350abcu: goto label_350abc;
        case 0x350ac0u: goto label_350ac0;
        case 0x350ac4u: goto label_350ac4;
        case 0x350ac8u: goto label_350ac8;
        case 0x350accu: goto label_350acc;
        case 0x350ad0u: goto label_350ad0;
        case 0x350ad4u: goto label_350ad4;
        case 0x350ad8u: goto label_350ad8;
        case 0x350adcu: goto label_350adc;
        case 0x350ae0u: goto label_350ae0;
        case 0x350ae4u: goto label_350ae4;
        case 0x350ae8u: goto label_350ae8;
        case 0x350aecu: goto label_350aec;
        case 0x350af0u: goto label_350af0;
        case 0x350af4u: goto label_350af4;
        case 0x350af8u: goto label_350af8;
        case 0x350afcu: goto label_350afc;
        case 0x350b00u: goto label_350b00;
        case 0x350b04u: goto label_350b04;
        case 0x350b08u: goto label_350b08;
        case 0x350b0cu: goto label_350b0c;
        case 0x350b10u: goto label_350b10;
        case 0x350b14u: goto label_350b14;
        case 0x350b18u: goto label_350b18;
        case 0x350b1cu: goto label_350b1c;
        case 0x350b20u: goto label_350b20;
        case 0x350b24u: goto label_350b24;
        case 0x350b28u: goto label_350b28;
        case 0x350b2cu: goto label_350b2c;
        case 0x350b30u: goto label_350b30;
        case 0x350b34u: goto label_350b34;
        case 0x350b38u: goto label_350b38;
        case 0x350b3cu: goto label_350b3c;
        case 0x350b40u: goto label_350b40;
        case 0x350b44u: goto label_350b44;
        case 0x350b48u: goto label_350b48;
        case 0x350b4cu: goto label_350b4c;
        case 0x350b50u: goto label_350b50;
        case 0x350b54u: goto label_350b54;
        case 0x350b58u: goto label_350b58;
        case 0x350b5cu: goto label_350b5c;
        case 0x350b60u: goto label_350b60;
        case 0x350b64u: goto label_350b64;
        case 0x350b68u: goto label_350b68;
        case 0x350b6cu: goto label_350b6c;
        case 0x350b70u: goto label_350b70;
        case 0x350b74u: goto label_350b74;
        case 0x350b78u: goto label_350b78;
        case 0x350b7cu: goto label_350b7c;
        case 0x350b80u: goto label_350b80;
        case 0x350b84u: goto label_350b84;
        case 0x350b88u: goto label_350b88;
        case 0x350b8cu: goto label_350b8c;
        case 0x350b90u: goto label_350b90;
        case 0x350b94u: goto label_350b94;
        default: break;
    }

    ctx->pc = 0x3509e8u;

label_3509e8:
    // 0x3509e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3509e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3509ec:
    // 0x3509ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x3509ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3509f0:
    // 0x3509f0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3509f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3509f4:
    // 0x3509f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3509f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3509f8:
    // 0x3509f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3509f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3509fc:
    // 0x3509fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3509fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_350a00:
    // 0x350a00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x350a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_350a04:
    // 0x350a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x350a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_350a08:
    // 0x350a08: 0xc0d4430  jal         func_3510C0
label_350a0c:
    if (ctx->pc == 0x350A0Cu) {
        ctx->pc = 0x350A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A08u;
        // 0x350a0c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A10u;
        goto label_350a10;
    }
    ctx->pc = 0x350A08u;
    SET_GPR_U32(ctx, 31, 0x350A10u);
    ctx->pc = 0x350A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350A08u;
    // 0x350a0c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3510C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3510C0u, 0x350A08u, 0x350A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350A10u;
label_350a10:
    // 0x350a10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350a10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350a14:
    // 0x350a14: 0x12200027  beqz        $s1, . + 4 + (0x27 << 2)
label_350a18:
    if (ctx->pc == 0x350A18u) {
        ctx->pc = 0x350A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A14u;
        // 0x350a18: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A1Cu;
        goto label_350a1c;
    }
    ctx->pc = 0x350A14u;
    {
        const bool branch_taken_0x350a14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x350A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A14u;
        // 0x350a18: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a14) {
            ctx->pc = 0x350AB4u;
            goto label_350ab4;
        }
    }
    ctx->pc = 0x350A1Cu;
label_350a1c:
    // 0x350a1c: 0xc0dbf82  jal         func_36FE08
label_350a20:
    if (ctx->pc == 0x350A20u) {
        ctx->pc = 0x350A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A1Cu;
        // 0x350a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A24u;
        goto label_350a24;
    }
    ctx->pc = 0x350A1Cu;
    SET_GPR_U32(ctx, 31, 0x350A24u);
    ctx->pc = 0x350A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350A1Cu;
    // 0x350a20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FE08u, 0x350A1Cu, 0x350A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350A24u;
label_350a24:
    // 0x350a24: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x350a24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_350a28:
    // 0x350a28: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x350a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_350a2c:
    // 0x350a2c: 0xc115d28  jal         func_4574A0
label_350a30:
    if (ctx->pc == 0x350A30u) {
        ctx->pc = 0x350A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A2Cu;
        // 0x350a30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A34u;
        goto label_350a34;
    }
    ctx->pc = 0x350A2Cu;
    SET_GPR_U32(ctx, 31, 0x350A34u);
    ctx->pc = 0x350A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350A2Cu;
    // 0x350a30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x350A2Cu, 0x350A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350A34u;
label_350a34:
    // 0x350a34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x350a34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350a38:
    // 0x350a38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x350a38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_350a3c:
    // 0x350a3c: 0xc0d3e16  jal         func_34F858
label_350a40:
    if (ctx->pc == 0x350A40u) {
        ctx->pc = 0x350A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A3Cu;
        // 0x350a40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A44u;
        goto label_350a44;
    }
    ctx->pc = 0x350A3Cu;
    SET_GPR_U32(ctx, 31, 0x350A44u);
    ctx->pc = 0x350A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350A3Cu;
    // 0x350a40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34F858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34F858u, 0x350A3Cu, 0x350A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350A44u;
label_350a44:
    // 0x350a44: 0x8e71000c  lw          $s1, 0xC($s3)
    ctx->pc = 0x350a44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_350a48:
    // 0x350a48: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
label_350a4c:
    if (ctx->pc == 0x350A4Cu) {
        ctx->pc = 0x350A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A48u;
        // 0x350a4c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A50u;
        goto label_350a50;
    }
    ctx->pc = 0x350A48u;
    {
        const bool branch_taken_0x350a48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x350a48) {
            ctx->pc = 0x350A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350A48u;
            // 0x350a4c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350A9Cu;
            goto label_350a9c;
        }
    }
    ctx->pc = 0x350A50u;
label_350a50:
    // 0x350a50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350a54:
    // 0x350a54: 0x0  nop
    ctx->pc = 0x350a54u;
    // NOP
label_350a58:
    // 0x350a58: 0xc117016  jal         func_45C058
label_350a5c:
    if (ctx->pc == 0x350A5Cu) {
        ctx->pc = 0x350A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A58u;
        // 0x350a5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A60u;
        goto label_350a60;
    }
    ctx->pc = 0x350A58u;
    SET_GPR_U32(ctx, 31, 0x350A60u);
    ctx->pc = 0x350A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350A58u;
    // 0x350a5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x350A58u, 0x350A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350A60u;
label_350a60:
    // 0x350a60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x350a60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_350a64:
    // 0x350a64: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x350a64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350a68:
    // 0x350a68: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x350a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_350a6c:
    // 0x350a6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x350a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350a70:
    // 0x350a70: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x350a70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_350a74:
    // 0x350a74: 0x2445000c  addiu       $a1, $v0, 0xC
    ctx->pc = 0x350a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_350a78:
    // 0x350a78: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x350a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_350a7c:
    // 0x350a7c: 0x2280a  movz        $a1, $zero, $v0
    ctx->pc = 0x350a7cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_350a80:
    // 0x350a80: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x350a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_350a84:
    // 0x350a84: 0x60f809  jalr        $v1
label_350a88:
    if (ctx->pc == 0x350A88u) {
        ctx->pc = 0x350A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A84u;
        // 0x350a88: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A8Cu;
        goto label_350a8c;
    }
    ctx->pc = 0x350A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x350A8Cu);
        ctx->pc = 0x350A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A84u;
        // 0x350a88: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350A84u, 0x350A8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350A8Cu;
label_350a8c:
    // 0x350a8c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x350a8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_350a90:
    // 0x350a90: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_350a94:
    if (ctx->pc == 0x350A94u) {
        ctx->pc = 0x350A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A90u;
        // 0x350a94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350A98u;
        goto label_350a98;
    }
    ctx->pc = 0x350A90u;
    {
        const bool branch_taken_0x350a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x350A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A90u;
        // 0x350a94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a90) {
            ctx->pc = 0x350A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350a58;
        }
    }
    ctx->pc = 0x350A98u;
label_350a98:
    // 0x350a98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x350a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_350a9c:
    // 0x350a9c: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
label_350aa0:
    if (ctx->pc == 0x350AA0u) {
        ctx->pc = 0x350AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A9Cu;
        // 0x350aa0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350AA4u;
        goto label_350aa4;
    }
    ctx->pc = 0x350A9Cu;
    {
        const bool branch_taken_0x350a9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x350AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350A9Cu;
        // 0x350aa0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350a9c) {
            ctx->pc = 0x350B7Cu;
            goto label_350b7c;
        }
    }
    ctx->pc = 0x350AA4u;
label_350aa4:
    // 0x350aa4: 0xc115d3c  jal         func_4574F0
label_350aa8:
    if (ctx->pc == 0x350AA8u) {
        ctx->pc = 0x350AACu;
        goto label_350aac;
    }
    ctx->pc = 0x350AA4u;
    SET_GPR_U32(ctx, 31, 0x350AACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x350AA4u, 0x350AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350AACu;
label_350aac:
    // 0x350aac: 0x10000033  b           . + 4 + (0x33 << 2)
label_350ab0:
    if (ctx->pc == 0x350AB0u) {
        ctx->pc = 0x350AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AACu;
        // 0x350ab0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350AB4u;
        goto label_350ab4;
    }
    ctx->pc = 0x350AACu;
    {
        const bool branch_taken_0x350aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AACu;
        // 0x350ab0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350aac) {
            ctx->pc = 0x350B7Cu;
            goto label_350b7c;
        }
    }
    ctx->pc = 0x350AB4u;
label_350ab4:
    // 0x350ab4: 0xc117230  jal         func_45C8C0
label_350ab8:
    if (ctx->pc == 0x350AB8u) {
        ctx->pc = 0x350ABCu;
        goto label_350abc;
    }
    ctx->pc = 0x350AB4u;
    SET_GPR_U32(ctx, 31, 0x350ABCu);
    ctx->pc = 0x45C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C8C0u, 0x350AB4u, 0x350ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350ABCu;
label_350abc:
    // 0x350abc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x350abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350ac0:
    // 0x350ac0: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x350ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_350ac4:
    // 0x350ac4: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x350ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_350ac8:
    // 0x350ac8: 0xa0f809  jalr        $a1
label_350acc:
    if (ctx->pc == 0x350ACCu) {
        ctx->pc = 0x350ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AC8u;
        // 0x350acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350AD0u;
        goto label_350ad0;
    }
    ctx->pc = 0x350AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350AD0u);
        ctx->pc = 0x350ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AC8u;
        // 0x350acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350AC8u, 0x350AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350AD0u;
label_350ad0:
    // 0x350ad0: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
label_350ad4:
    if (ctx->pc == 0x350AD4u) {
        ctx->pc = 0x350AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AD0u;
        // 0x350ad4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350AD8u;
        goto label_350ad8;
    }
    ctx->pc = 0x350AD0u;
    {
        const bool branch_taken_0x350ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350ad0) {
            ctx->pc = 0x350AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350AD0u;
            // 0x350ad4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350B7Cu;
            goto label_350b7c;
        }
    }
    ctx->pc = 0x350AD8u;
label_350ad8:
    // 0x350ad8: 0x8e4500e4  lw          $a1, 0xE4($s2)
    ctx->pc = 0x350ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 228)));
label_350adc:
    // 0x350adc: 0x50a00027  beql        $a1, $zero, . + 4 + (0x27 << 2)
label_350ae0:
    if (ctx->pc == 0x350AE0u) {
        ctx->pc = 0x350AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350ADCu;
        // 0x350ae0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350AE4u;
        goto label_350ae4;
    }
    ctx->pc = 0x350ADCu;
    {
        const bool branch_taken_0x350adc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x350adc) {
            ctx->pc = 0x350AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350ADCu;
            // 0x350ae0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350B7Cu;
            goto label_350b7c;
        }
    }
    ctx->pc = 0x350AE4u;
label_350ae4:
    // 0x350ae4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x350ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_350ae8:
    // 0x350ae8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x350ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_350aec:
    // 0x350aec: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x350aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_350af0:
    // 0x350af0: 0x40f809  jalr        $v0
label_350af4:
    if (ctx->pc == 0x350AF4u) {
        ctx->pc = 0x350AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AF0u;
        // 0x350af4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350AF8u;
        goto label_350af8;
    }
    ctx->pc = 0x350AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350AF8u);
        ctx->pc = 0x350AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AF0u;
        // 0x350af4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350AF0u, 0x350AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350AF8u;
label_350af8:
    // 0x350af8: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
label_350afc:
    if (ctx->pc == 0x350AFCu) {
        ctx->pc = 0x350AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350AF8u;
        // 0x350afc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B00u;
        goto label_350b00;
    }
    ctx->pc = 0x350AF8u;
    {
        const bool branch_taken_0x350af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350af8) {
            ctx->pc = 0x350AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350AF8u;
            // 0x350afc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350B7Cu;
            goto label_350b7c;
        }
    }
    ctx->pc = 0x350B00u;
label_350b00:
    // 0x350b00: 0xc115ad6  jal         func_456B58
label_350b04:
    if (ctx->pc == 0x350B04u) {
        ctx->pc = 0x350B08u;
        goto label_350b08;
    }
    ctx->pc = 0x350B00u;
    SET_GPR_U32(ctx, 31, 0x350B08u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x350B00u, 0x350B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350B08u;
label_350b08:
    // 0x350b08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x350b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_350b0c:
    // 0x350b0c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x350b0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_350b10:
    // 0x350b10: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x350b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_350b14:
    // 0x350b14: 0xa0f809  jalr        $a1
label_350b18:
    if (ctx->pc == 0x350B18u) {
        ctx->pc = 0x350B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B14u;
        // 0x350b18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B1Cu;
        goto label_350b1c;
    }
    ctx->pc = 0x350B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350B1Cu);
        ctx->pc = 0x350B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B14u;
        // 0x350b18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350B14u, 0x350B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350B1Cu;
label_350b1c:
    // 0x350b1c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x350b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_350b20:
    // 0x350b20: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x350b20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_350b24:
    // 0x350b24: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x350b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_350b28:
    // 0x350b28: 0xa0f809  jalr        $a1
label_350b2c:
    if (ctx->pc == 0x350B2Cu) {
        ctx->pc = 0x350B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B28u;
        // 0x350b2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B30u;
        goto label_350b30;
    }
    ctx->pc = 0x350B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350B30u);
        ctx->pc = 0x350B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B28u;
        // 0x350b2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350B28u, 0x350B30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350B30u;
label_350b30:
    // 0x350b30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x350b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350b34:
    // 0x350b34: 0x50a00011  beql        $a1, $zero, . + 4 + (0x11 << 2)
label_350b38:
    if (ctx->pc == 0x350B38u) {
        ctx->pc = 0x350B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B34u;
        // 0x350b38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B3Cu;
        goto label_350b3c;
    }
    ctx->pc = 0x350B34u;
    {
        const bool branch_taken_0x350b34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x350b34) {
            ctx->pc = 0x350B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350B34u;
            // 0x350b38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350B7Cu;
            goto label_350b7c;
        }
    }
    ctx->pc = 0x350B3Cu;
label_350b3c:
    // 0x350b3c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x350b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_350b40:
    // 0x350b40: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x350b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_350b44:
    // 0x350b44: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x350b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_350b48:
    // 0x350b48: 0x40f809  jalr        $v0
label_350b4c:
    if (ctx->pc == 0x350B4Cu) {
        ctx->pc = 0x350B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B48u;
        // 0x350b4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B50u;
        goto label_350b50;
    }
    ctx->pc = 0x350B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350B50u);
        ctx->pc = 0x350B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B48u;
        // 0x350b4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350B48u, 0x350B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350B50u;
label_350b50:
    // 0x350b50: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x350b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_350b54:
    // 0x350b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x350b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_350b58:
    // 0x350b58: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
label_350b5c:
    if (ctx->pc == 0x350B5Cu) {
        ctx->pc = 0x350B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B58u;
        // 0x350b5c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B60u;
        goto label_350b60;
    }
    ctx->pc = 0x350B58u;
    {
        const bool branch_taken_0x350b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x350b58) {
            ctx->pc = 0x350B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350B58u;
            // 0x350b5c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350B7Cu;
            goto label_350b7c;
        }
    }
    ctx->pc = 0x350B60u;
label_350b60:
    // 0x350b60: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x350b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_350b64:
    // 0x350b64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350b68:
    // 0x350b68: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x350b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_350b6c:
    // 0x350b6c: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x350b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_350b70:
    // 0x350b70: 0xc0d31b6  jal         func_34C6D8
label_350b74:
    if (ctx->pc == 0x350B74u) {
        ctx->pc = 0x350B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B70u;
        // 0x350b74: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B78u;
        goto label_350b78;
    }
    ctx->pc = 0x350B70u;
    SET_GPR_U32(ctx, 31, 0x350B78u);
    ctx->pc = 0x350B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350B70u;
    // 0x350b74: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C6D8u, 0x350B70u, 0x350B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350B78u;
label_350b78:
    // 0x350b78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x350b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_350b7c:
    // 0x350b7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x350b7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_350b80:
    // 0x350b80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x350b80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_350b84:
    // 0x350b84: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x350b84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_350b88:
    // 0x350b88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x350b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_350b8c:
    // 0x350b8c: 0x3e00008  jr          $ra
label_350b90:
    if (ctx->pc == 0x350B90u) {
        ctx->pc = 0x350B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B8Cu;
        // 0x350b90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350B94u;
        goto label_350b94;
    }
    ctx->pc = 0x350B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350B8Cu;
        // 0x350b90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350B94u;
label_350b94:
    // 0x350b94: 0x0  nop
    ctx->pc = 0x350b94u;
    // NOP
}
