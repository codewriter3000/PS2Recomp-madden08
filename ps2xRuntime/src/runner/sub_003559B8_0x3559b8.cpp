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

// Function: sub_003559B8
// Address: 0x3559b8 - 0x355cb8
void sub_003559B8_0x3559b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003559B8_0x3559b8");
#endif

    switch (ctx->pc) {
        case 0x3559b8u: goto label_3559b8;
        case 0x3559bcu: goto label_3559bc;
        case 0x3559c0u: goto label_3559c0;
        case 0x3559c4u: goto label_3559c4;
        case 0x3559c8u: goto label_3559c8;
        case 0x3559ccu: goto label_3559cc;
        case 0x3559d0u: goto label_3559d0;
        case 0x3559d4u: goto label_3559d4;
        case 0x3559d8u: goto label_3559d8;
        case 0x3559dcu: goto label_3559dc;
        case 0x3559e0u: goto label_3559e0;
        case 0x3559e4u: goto label_3559e4;
        case 0x3559e8u: goto label_3559e8;
        case 0x3559ecu: goto label_3559ec;
        case 0x3559f0u: goto label_3559f0;
        case 0x3559f4u: goto label_3559f4;
        case 0x3559f8u: goto label_3559f8;
        case 0x3559fcu: goto label_3559fc;
        case 0x355a00u: goto label_355a00;
        case 0x355a04u: goto label_355a04;
        case 0x355a08u: goto label_355a08;
        case 0x355a0cu: goto label_355a0c;
        case 0x355a10u: goto label_355a10;
        case 0x355a14u: goto label_355a14;
        case 0x355a18u: goto label_355a18;
        case 0x355a1cu: goto label_355a1c;
        case 0x355a20u: goto label_355a20;
        case 0x355a24u: goto label_355a24;
        case 0x355a28u: goto label_355a28;
        case 0x355a2cu: goto label_355a2c;
        case 0x355a30u: goto label_355a30;
        case 0x355a34u: goto label_355a34;
        case 0x355a38u: goto label_355a38;
        case 0x355a3cu: goto label_355a3c;
        case 0x355a40u: goto label_355a40;
        case 0x355a44u: goto label_355a44;
        case 0x355a48u: goto label_355a48;
        case 0x355a4cu: goto label_355a4c;
        case 0x355a50u: goto label_355a50;
        case 0x355a54u: goto label_355a54;
        case 0x355a58u: goto label_355a58;
        case 0x355a5cu: goto label_355a5c;
        case 0x355a60u: goto label_355a60;
        case 0x355a64u: goto label_355a64;
        case 0x355a68u: goto label_355a68;
        case 0x355a6cu: goto label_355a6c;
        case 0x355a70u: goto label_355a70;
        case 0x355a74u: goto label_355a74;
        case 0x355a78u: goto label_355a78;
        case 0x355a7cu: goto label_355a7c;
        case 0x355a80u: goto label_355a80;
        case 0x355a84u: goto label_355a84;
        case 0x355a88u: goto label_355a88;
        case 0x355a8cu: goto label_355a8c;
        case 0x355a90u: goto label_355a90;
        case 0x355a94u: goto label_355a94;
        case 0x355a98u: goto label_355a98;
        case 0x355a9cu: goto label_355a9c;
        case 0x355aa0u: goto label_355aa0;
        case 0x355aa4u: goto label_355aa4;
        case 0x355aa8u: goto label_355aa8;
        case 0x355aacu: goto label_355aac;
        case 0x355ab0u: goto label_355ab0;
        case 0x355ab4u: goto label_355ab4;
        case 0x355ab8u: goto label_355ab8;
        case 0x355abcu: goto label_355abc;
        case 0x355ac0u: goto label_355ac0;
        case 0x355ac4u: goto label_355ac4;
        case 0x355ac8u: goto label_355ac8;
        case 0x355accu: goto label_355acc;
        case 0x355ad0u: goto label_355ad0;
        case 0x355ad4u: goto label_355ad4;
        case 0x355ad8u: goto label_355ad8;
        case 0x355adcu: goto label_355adc;
        case 0x355ae0u: goto label_355ae0;
        case 0x355ae4u: goto label_355ae4;
        case 0x355ae8u: goto label_355ae8;
        case 0x355aecu: goto label_355aec;
        case 0x355af0u: goto label_355af0;
        case 0x355af4u: goto label_355af4;
        case 0x355af8u: goto label_355af8;
        case 0x355afcu: goto label_355afc;
        case 0x355b00u: goto label_355b00;
        case 0x355b04u: goto label_355b04;
        case 0x355b08u: goto label_355b08;
        case 0x355b0cu: goto label_355b0c;
        case 0x355b10u: goto label_355b10;
        case 0x355b14u: goto label_355b14;
        case 0x355b18u: goto label_355b18;
        case 0x355b1cu: goto label_355b1c;
        case 0x355b20u: goto label_355b20;
        case 0x355b24u: goto label_355b24;
        case 0x355b28u: goto label_355b28;
        case 0x355b2cu: goto label_355b2c;
        case 0x355b30u: goto label_355b30;
        case 0x355b34u: goto label_355b34;
        case 0x355b38u: goto label_355b38;
        case 0x355b3cu: goto label_355b3c;
        case 0x355b40u: goto label_355b40;
        case 0x355b44u: goto label_355b44;
        case 0x355b48u: goto label_355b48;
        case 0x355b4cu: goto label_355b4c;
        case 0x355b50u: goto label_355b50;
        case 0x355b54u: goto label_355b54;
        case 0x355b58u: goto label_355b58;
        case 0x355b5cu: goto label_355b5c;
        case 0x355b60u: goto label_355b60;
        case 0x355b64u: goto label_355b64;
        case 0x355b68u: goto label_355b68;
        case 0x355b6cu: goto label_355b6c;
        case 0x355b70u: goto label_355b70;
        case 0x355b74u: goto label_355b74;
        case 0x355b78u: goto label_355b78;
        case 0x355b7cu: goto label_355b7c;
        case 0x355b80u: goto label_355b80;
        case 0x355b84u: goto label_355b84;
        case 0x355b88u: goto label_355b88;
        case 0x355b8cu: goto label_355b8c;
        case 0x355b90u: goto label_355b90;
        case 0x355b94u: goto label_355b94;
        case 0x355b98u: goto label_355b98;
        case 0x355b9cu: goto label_355b9c;
        case 0x355ba0u: goto label_355ba0;
        case 0x355ba4u: goto label_355ba4;
        case 0x355ba8u: goto label_355ba8;
        case 0x355bacu: goto label_355bac;
        case 0x355bb0u: goto label_355bb0;
        case 0x355bb4u: goto label_355bb4;
        case 0x355bb8u: goto label_355bb8;
        case 0x355bbcu: goto label_355bbc;
        case 0x355bc0u: goto label_355bc0;
        case 0x355bc4u: goto label_355bc4;
        case 0x355bc8u: goto label_355bc8;
        case 0x355bccu: goto label_355bcc;
        case 0x355bd0u: goto label_355bd0;
        case 0x355bd4u: goto label_355bd4;
        case 0x355bd8u: goto label_355bd8;
        case 0x355bdcu: goto label_355bdc;
        case 0x355be0u: goto label_355be0;
        case 0x355be4u: goto label_355be4;
        case 0x355be8u: goto label_355be8;
        case 0x355becu: goto label_355bec;
        case 0x355bf0u: goto label_355bf0;
        case 0x355bf4u: goto label_355bf4;
        case 0x355bf8u: goto label_355bf8;
        case 0x355bfcu: goto label_355bfc;
        case 0x355c00u: goto label_355c00;
        case 0x355c04u: goto label_355c04;
        case 0x355c08u: goto label_355c08;
        case 0x355c0cu: goto label_355c0c;
        case 0x355c10u: goto label_355c10;
        case 0x355c14u: goto label_355c14;
        case 0x355c18u: goto label_355c18;
        case 0x355c1cu: goto label_355c1c;
        case 0x355c20u: goto label_355c20;
        case 0x355c24u: goto label_355c24;
        case 0x355c28u: goto label_355c28;
        case 0x355c2cu: goto label_355c2c;
        case 0x355c30u: goto label_355c30;
        case 0x355c34u: goto label_355c34;
        case 0x355c38u: goto label_355c38;
        case 0x355c3cu: goto label_355c3c;
        case 0x355c40u: goto label_355c40;
        case 0x355c44u: goto label_355c44;
        case 0x355c48u: goto label_355c48;
        case 0x355c4cu: goto label_355c4c;
        case 0x355c50u: goto label_355c50;
        case 0x355c54u: goto label_355c54;
        case 0x355c58u: goto label_355c58;
        case 0x355c5cu: goto label_355c5c;
        case 0x355c60u: goto label_355c60;
        case 0x355c64u: goto label_355c64;
        case 0x355c68u: goto label_355c68;
        case 0x355c6cu: goto label_355c6c;
        case 0x355c70u: goto label_355c70;
        case 0x355c74u: goto label_355c74;
        case 0x355c78u: goto label_355c78;
        case 0x355c7cu: goto label_355c7c;
        case 0x355c80u: goto label_355c80;
        case 0x355c84u: goto label_355c84;
        case 0x355c88u: goto label_355c88;
        case 0x355c8cu: goto label_355c8c;
        case 0x355c90u: goto label_355c90;
        case 0x355c94u: goto label_355c94;
        case 0x355c98u: goto label_355c98;
        case 0x355c9cu: goto label_355c9c;
        case 0x355ca0u: goto label_355ca0;
        case 0x355ca4u: goto label_355ca4;
        case 0x355ca8u: goto label_355ca8;
        case 0x355cacu: goto label_355cac;
        case 0x355cb0u: goto label_355cb0;
        case 0x355cb4u: goto label_355cb4;
        default: break;
    }

    ctx->pc = 0x3559b8u;

label_3559b8:
    // 0x3559b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3559b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3559bc:
    // 0x3559bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3559bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3559c0:
    // 0x3559c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3559c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3559c4:
    // 0x3559c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3559c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3559c8:
    // 0x3559c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3559c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3559cc:
    // 0x3559cc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3559ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3559d0:
    // 0x3559d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3559d4:
    if (ctx->pc == 0x3559D4u) {
        ctx->pc = 0x3559D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559D0u;
        // 0x3559d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3559D8u;
        goto label_3559d8;
    }
    ctx->pc = 0x3559D0u;
    {
        const bool branch_taken_0x3559d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3559D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559D0u;
        // 0x3559d4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3559d0) {
            ctx->pc = 0x3559E4u;
            goto label_3559e4;
        }
    }
    ctx->pc = 0x3559D8u;
label_3559d8:
    // 0x3559d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3559d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3559dc:
    // 0x3559dc: 0x10000045  b           . + 4 + (0x45 << 2)
label_3559e0:
    if (ctx->pc == 0x3559E0u) {
        ctx->pc = 0x3559E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559DCu;
        // 0x3559e0: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3559E4u;
        goto label_3559e4;
    }
    ctx->pc = 0x3559DCu;
    {
        const bool branch_taken_0x3559dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3559E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559DCu;
        // 0x3559e0: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3559dc) {
            ctx->pc = 0x355AF4u;
            goto label_355af4;
        }
    }
    ctx->pc = 0x3559E4u;
label_3559e4:
    // 0x3559e4: 0x12200040  beqz        $s1, . + 4 + (0x40 << 2)
label_3559e8:
    if (ctx->pc == 0x3559E8u) {
        ctx->pc = 0x3559E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559E4u;
        // 0x3559e8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3559ECu;
        goto label_3559ec;
    }
    ctx->pc = 0x3559E4u;
    {
        const bool branch_taken_0x3559e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3559E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3559E4u;
        // 0x3559e8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3559e4) {
            ctx->pc = 0x355AE8u;
            goto label_355ae8;
        }
    }
    ctx->pc = 0x3559ECu;
label_3559ec:
    // 0x3559ec: 0xc117170  jal         func_45C5C0
label_3559f0:
    if (ctx->pc == 0x3559F0u) {
        ctx->pc = 0x3559F4u;
        goto label_3559f4;
    }
    ctx->pc = 0x3559ECu;
    SET_GPR_U32(ctx, 31, 0x3559F4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3559ECu, 0x3559F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3559F4u;
label_3559f4:
    // 0x3559f4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3559f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3559f8:
    // 0x3559f8: 0x240501d4  addiu       $a1, $zero, 0x1D4
    ctx->pc = 0x3559f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
label_3559fc:
    // 0x3559fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3559fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355a00:
    // 0x355a00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x355a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355a04:
    // 0x355a04: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x355a04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_355a08:
    // 0x355a08: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x355a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355a0c:
    // 0x355a0c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x355a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_355a10:
    // 0x355a10: 0x60f809  jalr        $v1
label_355a14:
    if (ctx->pc == 0x355A14u) {
        ctx->pc = 0x355A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355A10u;
        // 0x355a14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355A18u;
        goto label_355a18;
    }
    ctx->pc = 0x355A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355A18u);
        ctx->pc = 0x355A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355A10u;
        // 0x355a14: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355A10u, 0x355A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355A18u;
label_355a18:
    // 0x355a18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x355a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_355a1c:
    // 0x355a1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x355a1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355a20:
    // 0x355a20: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x355a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_355a24:
    // 0x355a24: 0xa31025  or          $v0, $a1, $v1
    ctx->pc = 0x355a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_355a28:
    // 0x355a28: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x355a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_355a2c:
    // 0x355a2c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_355a30:
    if (ctx->pc == 0x355A30u) {
        ctx->pc = 0x355A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355A2Cu;
        // 0x355a30: 0x24a201c0  addiu       $v0, $a1, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355A34u;
        goto label_355a34;
    }
    ctx->pc = 0x355A2Cu;
    {
        const bool branch_taken_0x355a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x355A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355A2Cu;
        // 0x355a30: 0x24a201c0  addiu       $v0, $a1, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355a2c) {
            ctx->pc = 0x355A88u;
            goto label_355a88;
        }
    }
    ctx->pc = 0x355A34u;
label_355a34:
    // 0x355a34: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x355a34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_355a38:
    // 0x355a38: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x355a38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_355a3c:
    // 0x355a3c: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x355a3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_355a40:
    // 0x355a40: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x355a40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_355a44:
    // 0x355a44: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x355a44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_355a48:
    // 0x355a48: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x355a48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_355a4c:
    // 0x355a4c: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x355a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_355a50:
    // 0x355a50: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x355a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_355a54:
    // 0x355a54: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x355a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a58:
    // 0x355a58: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x355a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a5c:
    // 0x355a5c: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x355a5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a60:
    // 0x355a60: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x355a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a64:
    // 0x355a64: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x355a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a68:
    // 0x355a68: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x355a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a6c:
    // 0x355a6c: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x355a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a70:
    // 0x355a70: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x355a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_355a74:
    // 0x355a74: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x355a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_355a78:
    // 0x355a78: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
label_355a7c:
    if (ctx->pc == 0x355A7Cu) {
        ctx->pc = 0x355A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355A78u;
        // 0x355a7c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355A80u;
        goto label_355a80;
    }
    ctx->pc = 0x355A78u;
    {
        const bool branch_taken_0x355a78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x355A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355A78u;
        // 0x355a7c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355a78) {
            ctx->pc = 0x355A34u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_355a34;
        }
    }
    ctx->pc = 0x355A80u;
label_355a80:
    // 0x355a80: 0x1000000c  b           . + 4 + (0xC << 2)
label_355a84:
    if (ctx->pc == 0x355A84u) {
        ctx->pc = 0x355A88u;
        goto label_355a88;
    }
    ctx->pc = 0x355A80u;
    {
        const bool branch_taken_0x355a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355a80) {
            ctx->pc = 0x355AB4u;
            goto label_355ab4;
        }
    }
    ctx->pc = 0x355A88u;
label_355a88:
    // 0x355a88: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x355a88u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
label_355a8c:
    // 0x355a8c: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x355a8cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
label_355a90:
    // 0x355a90: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x355a90u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
label_355a94:
    // 0x355a94: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x355a94u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
label_355a98:
    // 0x355a98: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x355a98u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
label_355a9c:
    // 0x355a9c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x355a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
label_355aa0:
    // 0x355aa0: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x355aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
label_355aa4:
    // 0x355aa4: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x355aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
label_355aa8:
    // 0x355aa8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x355aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_355aac:
    // 0x355aac: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
label_355ab0:
    if (ctx->pc == 0x355AB0u) {
        ctx->pc = 0x355AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355AACu;
        // 0x355ab0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355AB4u;
        goto label_355ab4;
    }
    ctx->pc = 0x355AACu;
    {
        const bool branch_taken_0x355aac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x355AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355AACu;
        // 0x355ab0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355aac) {
            ctx->pc = 0x355A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_355a88;
        }
    }
    ctx->pc = 0x355AB4u;
label_355ab4:
    // 0x355ab4: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x355ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_355ab8:
    // 0x355ab8: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x355ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_355abc:
    // 0x355abc: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x355abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_355ac0:
    // 0x355ac0: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x355ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_355ac4:
    // 0x355ac4: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x355ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_355ac8:
    // 0x355ac8: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x355ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355acc:
    // 0x355acc: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x355accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_355ad0:
    // 0x355ad0: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x355ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_355ad4:
    // 0x355ad4: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x355ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_355ad8:
    // 0x355ad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x355ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355adc:
    // 0x355adc: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x355adcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
label_355ae0:
    // 0x355ae0: 0x10000004  b           . + 4 + (0x4 << 2)
label_355ae4:
    if (ctx->pc == 0x355AE4u) {
        ctx->pc = 0x355AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355AE0u;
        // 0x355ae4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355AE8u;
        goto label_355ae8;
    }
    ctx->pc = 0x355AE0u;
    {
        const bool branch_taken_0x355ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355AE0u;
        // 0x355ae4: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355ae0) {
            ctx->pc = 0x355AF4u;
            goto label_355af4;
        }
    }
    ctx->pc = 0x355AE8u;
label_355ae8:
    // 0x355ae8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x355ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_355aec:
    // 0x355aec: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x355aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_355af0:
    // 0x355af0: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x355af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
label_355af4:
    // 0x355af4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355af8:
    // 0x355af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x355af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355afc:
    // 0x355afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355b00:
    // 0x355b00: 0x3e00008  jr          $ra
label_355b04:
    if (ctx->pc == 0x355B04u) {
        ctx->pc = 0x355B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B00u;
        // 0x355b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B08u;
        goto label_355b08;
    }
    ctx->pc = 0x355B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B00u;
        // 0x355b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355B08u;
label_355b08:
    // 0x355b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355b0c:
    // 0x355b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355b10:
    // 0x355b10: 0xc0d566e  jal         func_3559B8
label_355b14:
    if (ctx->pc == 0x355B14u) {
        ctx->pc = 0x355B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B10u;
        // 0x355b14: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B18u;
        goto label_355b18;
    }
    ctx->pc = 0x355B10u;
    SET_GPR_U32(ctx, 31, 0x355B18u);
    ctx->pc = 0x355B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355B10u;
    // 0x355b14: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3559B8u;
    goto label_3559b8;
    ctx->pc = 0x355B18u;
label_355b18:
    // 0x355b18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355b1c:
    // 0x355b1c: 0x3e00008  jr          $ra
label_355b20:
    if (ctx->pc == 0x355B20u) {
        ctx->pc = 0x355B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B1Cu;
        // 0x355b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B24u;
        goto label_355b24;
    }
    ctx->pc = 0x355B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B1Cu;
        // 0x355b20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355B24u;
label_355b24:
    // 0x355b24: 0x0  nop
    ctx->pc = 0x355b24u;
    // NOP
label_355b28:
    // 0x355b28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x355b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_355b2c:
    // 0x355b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x355b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355b30:
    // 0x355b30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x355b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_355b34:
    // 0x355b34: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x355b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_355b38:
    // 0x355b38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x355b38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355b3c:
    // 0x355b3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x355b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_355b40:
    // 0x355b40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x355b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_355b44:
    // 0x355b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355b48:
    // 0x355b48: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x355b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_355b4c:
    // 0x355b4c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_355b50:
    if (ctx->pc == 0x355B50u) {
        ctx->pc = 0x355B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B4Cu;
        // 0x355b50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B54u;
        goto label_355b54;
    }
    ctx->pc = 0x355B4Cu;
    {
        const bool branch_taken_0x355b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B4Cu;
        // 0x355b50: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355b4c) {
            ctx->pc = 0x355B80u;
            goto label_355b80;
        }
    }
    ctx->pc = 0x355B54u;
label_355b54:
    // 0x355b54: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x355b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
label_355b58:
    // 0x355b58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_355b5c:
    if (ctx->pc == 0x355B5Cu) {
        ctx->pc = 0x355B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B58u;
        // 0x355b5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B60u;
        goto label_355b60;
    }
    ctx->pc = 0x355B58u;
    {
        const bool branch_taken_0x355b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b58) {
            ctx->pc = 0x355B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355B58u;
            // 0x355b5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355B70u;
            goto label_355b70;
        }
    }
    ctx->pc = 0x355B60u;
label_355b60:
    // 0x355b60: 0x50600022  beql        $v1, $zero, . + 4 + (0x22 << 2)
label_355b64:
    if (ctx->pc == 0x355B64u) {
        ctx->pc = 0x355B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B60u;
        // 0x355b64: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B68u;
        goto label_355b68;
    }
    ctx->pc = 0x355B60u;
    {
        const bool branch_taken_0x355b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b60) {
            ctx->pc = 0x355B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355B60u;
            // 0x355b64: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355B68u;
label_355b68:
    // 0x355b68: 0x10000020  b           . + 4 + (0x20 << 2)
label_355b6c:
    if (ctx->pc == 0x355B6Cu) {
        ctx->pc = 0x355B70u;
        goto label_355b70;
    }
    ctx->pc = 0x355B68u;
    {
        const bool branch_taken_0x355b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b68) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355B70u;
label_355b70:
    // 0x355b70: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
label_355b74:
    if (ctx->pc == 0x355B74u) {
        ctx->pc = 0x355B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B70u;
        // 0x355b74: 0x8e430028  lw          $v1, 0x28($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B78u;
        goto label_355b78;
    }
    ctx->pc = 0x355B70u;
    {
        const bool branch_taken_0x355b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x355b70) {
            ctx->pc = 0x355B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x355B70u;
            // 0x355b74: 0x8e430028  lw          $v1, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x355BA4u;
            goto label_355ba4;
        }
    }
    ctx->pc = 0x355B78u;
label_355b78:
    // 0x355b78: 0x1000001c  b           . + 4 + (0x1C << 2)
label_355b7c:
    if (ctx->pc == 0x355B7Cu) {
        ctx->pc = 0x355B80u;
        goto label_355b80;
    }
    ctx->pc = 0x355B78u;
    {
        const bool branch_taken_0x355b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b78) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355B80u;
label_355b80:
    // 0x355b80: 0x8e460020  lw          $a2, 0x20($s2)
    ctx->pc = 0x355b80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_355b84:
    // 0x355b84: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x355b84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_355b88:
    // 0x355b88: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355b8c:
    // 0x355b8c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355b90:
    // 0x355b90: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x355b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_355b94:
    // 0x355b94: 0x60f809  jalr        $v1
label_355b98:
    if (ctx->pc == 0x355B98u) {
        ctx->pc = 0x355B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B94u;
        // 0x355b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355B9Cu;
        goto label_355b9c;
    }
    ctx->pc = 0x355B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355B9Cu);
        ctx->pc = 0x355B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355B94u;
        // 0x355b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355B94u, 0x355B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355B9Cu;
label_355b9c:
    // 0x355b9c: 0x10000013  b           . + 4 + (0x13 << 2)
label_355ba0:
    if (ctx->pc == 0x355BA0u) {
        ctx->pc = 0x355BA4u;
        goto label_355ba4;
    }
    ctx->pc = 0x355B9Cu;
    {
        const bool branch_taken_0x355b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x355b9c) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355BA4u;
label_355ba4:
    // 0x355ba4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x355ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_355ba8:
    // 0x355ba8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_355bac:
    if (ctx->pc == 0x355BACu) {
        ctx->pc = 0x355BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BA8u;
        // 0x355bac: 0x2646000c  addiu       $a2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BB0u;
        goto label_355bb0;
    }
    ctx->pc = 0x355BA8u;
    {
        const bool branch_taken_0x355ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BA8u;
        // 0x355bac: 0x2646000c  addiu       $a2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355ba8) {
            ctx->pc = 0x355BECu;
            goto label_355bec;
        }
    }
    ctx->pc = 0x355BB0u;
label_355bb0:
    // 0x355bb0: 0x8e510020  lw          $s1, 0x20($s2)
    ctx->pc = 0x355bb0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_355bb4:
    // 0x355bb4: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x355bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_355bb8:
    // 0x355bb8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x355bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_355bbc:
    // 0x355bbc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x355bbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_355bc0:
    // 0x355bc0: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x355bc0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_355bc4:
    // 0x355bc4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x355bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_355bc8:
    // 0x355bc8: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x355bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_355bcc:
    // 0x355bcc: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x355bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_355bd0:
    // 0x355bd0: 0x40f809  jalr        $v0
label_355bd4:
    if (ctx->pc == 0x355BD4u) {
        ctx->pc = 0x355BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BD0u;
        // 0x355bd4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BD8u;
        goto label_355bd8;
    }
    ctx->pc = 0x355BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x355BD8u);
        ctx->pc = 0x355BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BD0u;
        // 0x355bd4: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355BD0u, 0x355BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355BD8u;
label_355bd8:
    // 0x355bd8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x355bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_355bdc:
    // 0x355bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x355bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_355be0:
    // 0x355be0: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x355be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_355be4:
    // 0x355be4: 0x60f809  jalr        $v1
label_355be8:
    if (ctx->pc == 0x355BE8u) {
        ctx->pc = 0x355BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BE4u;
        // 0x355be8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BECu;
        goto label_355bec;
    }
    ctx->pc = 0x355BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355BECu);
        ctx->pc = 0x355BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BE4u;
        // 0x355be8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355BE4u, 0x355BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355BECu;
label_355bec:
    // 0x355bec: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
label_355bf0:
    if (ctx->pc == 0x355BF0u) {
        ctx->pc = 0x355BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BECu;
        // 0x355bf0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BF4u;
        goto label_355bf4;
    }
    ctx->pc = 0x355BECu;
    {
        const bool branch_taken_0x355bec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x355BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BECu;
        // 0x355bf0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355bec) {
            ctx->pc = 0x355C00u;
            goto label_355c00;
        }
    }
    ctx->pc = 0x355BF4u;
label_355bf4:
    // 0x355bf4: 0xc115d3c  jal         func_4574F0
label_355bf8:
    if (ctx->pc == 0x355BF8u) {
        ctx->pc = 0x355BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355BF4u;
        // 0x355bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355BFCu;
        goto label_355bfc;
    }
    ctx->pc = 0x355BF4u;
    SET_GPR_U32(ctx, 31, 0x355BFCu);
    ctx->pc = 0x355BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355BF4u;
    // 0x355bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x355BF4u, 0x355BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355BFCu;
label_355bfc:
    // 0x355bfc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x355bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_355c00:
    // 0x355c00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x355c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_355c04:
    // 0x355c04: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x355c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355c08:
    // 0x355c08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x355c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355c0c:
    // 0x355c0c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x355c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355c10:
    // 0x355c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355c14:
    // 0x355c14: 0x3e00008  jr          $ra
label_355c18:
    if (ctx->pc == 0x355C18u) {
        ctx->pc = 0x355C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C14u;
        // 0x355c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C1Cu;
        goto label_355c1c;
    }
    ctx->pc = 0x355C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C14u;
        // 0x355c18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355C1Cu;
label_355c1c:
    // 0x355c1c: 0x0  nop
    ctx->pc = 0x355c1cu;
    // NOP
label_355c20:
    // 0x355c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x355c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_355c24:
    // 0x355c24: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x355c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_355c28:
    // 0x355c28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x355c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_355c2c:
    // 0x355c2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x355c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_355c30:
    // 0x355c30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x355c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_355c34:
    // 0x355c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355c38:
    // 0x355c38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x355c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355c3c:
    // 0x355c3c: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x355c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_355c40:
    // 0x355c40: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x355c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_355c44:
    // 0x355c44: 0xc0fac3a  jal         func_3EB0E8
label_355c48:
    if (ctx->pc == 0x355C48u) {
        ctx->pc = 0x355C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C44u;
        // 0x355c48: 0x8c640038  lw          $a0, 0x38($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C4Cu;
        goto label_355c4c;
    }
    ctx->pc = 0x355C44u;
    SET_GPR_U32(ctx, 31, 0x355C4Cu);
    ctx->pc = 0x355C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355C44u;
    // 0x355c48: 0x8c640038  lw          $a0, 0x38($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB0E8u, 0x355C44u, 0x355C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355C4Cu;
label_355c4c:
    // 0x355c4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x355c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_355c50:
    // 0x355c50: 0x8e510020  lw          $s1, 0x20($s2)
    ctx->pc = 0x355c50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_355c54:
    // 0x355c54: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x355c54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_355c58:
    // 0x355c58: 0x2646000c  addiu       $a2, $s2, 0xC
    ctx->pc = 0x355c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_355c5c:
    // 0x355c5c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x355c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_355c60:
    // 0x355c60: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x355c60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_355c64:
    // 0x355c64: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x355c64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_355c68:
    // 0x355c68: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x355c68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_355c6c:
    // 0x355c6c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x355c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_355c70:
    // 0x355c70: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x355c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_355c74:
    // 0x355c74: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x355c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_355c78:
    // 0x355c78: 0x40f809  jalr        $v0
label_355c7c:
    if (ctx->pc == 0x355C7Cu) {
        ctx->pc = 0x355C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C78u;
        // 0x355c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C80u;
        goto label_355c80;
    }
    ctx->pc = 0x355C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x355C80u);
        ctx->pc = 0x355C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C78u;
        // 0x355c7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355C78u, 0x355C80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355C80u;
label_355c80:
    // 0x355c80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x355c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_355c84:
    // 0x355c84: 0x8e460028  lw          $a2, 0x28($s2)
    ctx->pc = 0x355c84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_355c88:
    // 0x355c88: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x355c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_355c8c:
    // 0x355c8c: 0x40f809  jalr        $v0
label_355c90:
    if (ctx->pc == 0x355C90u) {
        ctx->pc = 0x355C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C8Cu;
        // 0x355c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C94u;
        goto label_355c94;
    }
    ctx->pc = 0x355C8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x355C94u);
        ctx->pc = 0x355C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C8Cu;
        // 0x355c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355C8Cu, 0x355C94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355C94u;
label_355c94:
    // 0x355c94: 0xc115d3c  jal         func_4574F0
label_355c98:
    if (ctx->pc == 0x355C98u) {
        ctx->pc = 0x355C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355C94u;
        // 0x355c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355C9Cu;
        goto label_355c9c;
    }
    ctx->pc = 0x355C94u;
    SET_GPR_U32(ctx, 31, 0x355C9Cu);
    ctx->pc = 0x355C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355C94u;
    // 0x355c98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x355C94u, 0x355C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355C9Cu;
label_355c9c:
    // 0x355c9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355ca0:
    // 0x355ca0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355ca4:
    // 0x355ca4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355ca8:
    // 0x355ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355cac:
    // 0x355cac: 0x3e00008  jr          $ra
label_355cb0:
    if (ctx->pc == 0x355CB0u) {
        ctx->pc = 0x355CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355CACu;
        // 0x355cb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355CB4u;
        goto label_355cb4;
    }
    ctx->pc = 0x355CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355CACu;
        // 0x355cb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355CB4u;
label_355cb4:
    // 0x355cb4: 0x0  nop
    ctx->pc = 0x355cb4u;
    // NOP
}
