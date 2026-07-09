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

// Function: sub_00803A50
// Address: 0x803a50 - 0x803c60
void sub_00803A50_0x803a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00803A50_0x803a50");
#endif

    switch (ctx->pc) {
        case 0x803a50u: goto label_803a50;
        case 0x803a54u: goto label_803a54;
        case 0x803a58u: goto label_803a58;
        case 0x803a5cu: goto label_803a5c;
        case 0x803a60u: goto label_803a60;
        case 0x803a64u: goto label_803a64;
        case 0x803a68u: goto label_803a68;
        case 0x803a6cu: goto label_803a6c;
        case 0x803a70u: goto label_803a70;
        case 0x803a74u: goto label_803a74;
        case 0x803a78u: goto label_803a78;
        case 0x803a7cu: goto label_803a7c;
        case 0x803a80u: goto label_803a80;
        case 0x803a84u: goto label_803a84;
        case 0x803a88u: goto label_803a88;
        case 0x803a8cu: goto label_803a8c;
        case 0x803a90u: goto label_803a90;
        case 0x803a94u: goto label_803a94;
        case 0x803a98u: goto label_803a98;
        case 0x803a9cu: goto label_803a9c;
        case 0x803aa0u: goto label_803aa0;
        case 0x803aa4u: goto label_803aa4;
        case 0x803aa8u: goto label_803aa8;
        case 0x803aacu: goto label_803aac;
        case 0x803ab0u: goto label_803ab0;
        case 0x803ab4u: goto label_803ab4;
        case 0x803ab8u: goto label_803ab8;
        case 0x803abcu: goto label_803abc;
        case 0x803ac0u: goto label_803ac0;
        case 0x803ac4u: goto label_803ac4;
        case 0x803ac8u: goto label_803ac8;
        case 0x803accu: goto label_803acc;
        case 0x803ad0u: goto label_803ad0;
        case 0x803ad4u: goto label_803ad4;
        case 0x803ad8u: goto label_803ad8;
        case 0x803adcu: goto label_803adc;
        case 0x803ae0u: goto label_803ae0;
        case 0x803ae4u: goto label_803ae4;
        case 0x803ae8u: goto label_803ae8;
        case 0x803aecu: goto label_803aec;
        case 0x803af0u: goto label_803af0;
        case 0x803af4u: goto label_803af4;
        case 0x803af8u: goto label_803af8;
        case 0x803afcu: goto label_803afc;
        case 0x803b00u: goto label_803b00;
        case 0x803b04u: goto label_803b04;
        case 0x803b08u: goto label_803b08;
        case 0x803b0cu: goto label_803b0c;
        case 0x803b10u: goto label_803b10;
        case 0x803b14u: goto label_803b14;
        case 0x803b18u: goto label_803b18;
        case 0x803b1cu: goto label_803b1c;
        case 0x803b20u: goto label_803b20;
        case 0x803b24u: goto label_803b24;
        case 0x803b28u: goto label_803b28;
        case 0x803b2cu: goto label_803b2c;
        case 0x803b30u: goto label_803b30;
        case 0x803b34u: goto label_803b34;
        case 0x803b38u: goto label_803b38;
        case 0x803b3cu: goto label_803b3c;
        case 0x803b40u: goto label_803b40;
        case 0x803b44u: goto label_803b44;
        case 0x803b48u: goto label_803b48;
        case 0x803b4cu: goto label_803b4c;
        case 0x803b50u: goto label_803b50;
        case 0x803b54u: goto label_803b54;
        case 0x803b58u: goto label_803b58;
        case 0x803b5cu: goto label_803b5c;
        case 0x803b60u: goto label_803b60;
        case 0x803b64u: goto label_803b64;
        case 0x803b68u: goto label_803b68;
        case 0x803b6cu: goto label_803b6c;
        case 0x803b70u: goto label_803b70;
        case 0x803b74u: goto label_803b74;
        case 0x803b78u: goto label_803b78;
        case 0x803b7cu: goto label_803b7c;
        case 0x803b80u: goto label_803b80;
        case 0x803b84u: goto label_803b84;
        case 0x803b88u: goto label_803b88;
        case 0x803b8cu: goto label_803b8c;
        case 0x803b90u: goto label_803b90;
        case 0x803b94u: goto label_803b94;
        case 0x803b98u: goto label_803b98;
        case 0x803b9cu: goto label_803b9c;
        case 0x803ba0u: goto label_803ba0;
        case 0x803ba4u: goto label_803ba4;
        case 0x803ba8u: goto label_803ba8;
        case 0x803bacu: goto label_803bac;
        case 0x803bb0u: goto label_803bb0;
        case 0x803bb4u: goto label_803bb4;
        case 0x803bb8u: goto label_803bb8;
        case 0x803bbcu: goto label_803bbc;
        case 0x803bc0u: goto label_803bc0;
        case 0x803bc4u: goto label_803bc4;
        case 0x803bc8u: goto label_803bc8;
        case 0x803bccu: goto label_803bcc;
        case 0x803bd0u: goto label_803bd0;
        case 0x803bd4u: goto label_803bd4;
        case 0x803bd8u: goto label_803bd8;
        case 0x803bdcu: goto label_803bdc;
        case 0x803be0u: goto label_803be0;
        case 0x803be4u: goto label_803be4;
        case 0x803be8u: goto label_803be8;
        case 0x803becu: goto label_803bec;
        case 0x803bf0u: goto label_803bf0;
        case 0x803bf4u: goto label_803bf4;
        case 0x803bf8u: goto label_803bf8;
        case 0x803bfcu: goto label_803bfc;
        case 0x803c00u: goto label_803c00;
        case 0x803c04u: goto label_803c04;
        case 0x803c08u: goto label_803c08;
        case 0x803c0cu: goto label_803c0c;
        case 0x803c10u: goto label_803c10;
        case 0x803c14u: goto label_803c14;
        case 0x803c18u: goto label_803c18;
        case 0x803c1cu: goto label_803c1c;
        case 0x803c20u: goto label_803c20;
        case 0x803c24u: goto label_803c24;
        case 0x803c28u: goto label_803c28;
        case 0x803c2cu: goto label_803c2c;
        case 0x803c30u: goto label_803c30;
        case 0x803c34u: goto label_803c34;
        case 0x803c38u: goto label_803c38;
        case 0x803c3cu: goto label_803c3c;
        case 0x803c40u: goto label_803c40;
        case 0x803c44u: goto label_803c44;
        case 0x803c48u: goto label_803c48;
        case 0x803c4cu: goto label_803c4c;
        case 0x803c50u: goto label_803c50;
        case 0x803c54u: goto label_803c54;
        case 0x803c58u: goto label_803c58;
        case 0x803c5cu: goto label_803c5c;
        default: break;
    }

    ctx->pc = 0x803a50u;

label_803a50:
    // 0x803a50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x803a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_803a54:
    // 0x803a54: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x803a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_803a58:
    // 0x803a58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x803a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_803a5c:
    // 0x803a5c: 0x24950008  addiu       $s5, $a0, 0x8
    ctx->pc = 0x803a5cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_803a60:
    // 0x803a60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x803a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_803a64:
    // 0x803a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x803a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_803a68:
    // 0x803a68: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x803a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_803a6c:
    // 0x803a6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x803a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_803a70:
    // 0x803a70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x803a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_803a74:
    // 0x803a74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x803a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_803a78:
    // 0x803a78: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x803a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_803a7c:
    // 0x803a7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x803a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_803a80:
    // 0x803a80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x803a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_803a84:
    // 0x803a84: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x803a84u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_803a88:
    // 0x803a88: 0x1280006a  beqz        $s4, . + 4 + (0x6A << 2)
label_803a8c:
    if (ctx->pc == 0x803A8Cu) {
        ctx->pc = 0x803A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803A88u;
        // 0x803a8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803A90u;
        goto label_803a90;
    }
    ctx->pc = 0x803A88u;
    {
        const bool branch_taken_0x803a88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x803A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803A88u;
        // 0x803a8c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803a88) {
            ctx->pc = 0x803C34u;
            goto label_803c34;
        }
    }
    ctx->pc = 0x803A90u;
label_803a90:
    // 0x803a90: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x803a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_803a94:
    // 0x803a94: 0x0  nop
    ctx->pc = 0x803a94u;
    // NOP
label_803a98:
    // 0x803a98: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x803a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_803a9c:
    // 0x803a9c: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x803a9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_803aa0:
    // 0x803aa0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x803aa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_803aa4:
    // 0x803aa4: 0x240400fe  addiu       $a0, $zero, 0xFE
    ctx->pc = 0x803aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_803aa8:
    // 0x803aa8: 0x752821  addu        $a1, $v1, $s5
    ctx->pc = 0x803aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_803aac:
    // 0x803aac: 0x90a20006  lbu         $v0, 0x6($a1)
    ctx->pc = 0x803aacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
label_803ab0:
    // 0x803ab0: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x803ab0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_803ab4:
    // 0x803ab4: 0x1064004e  beq         $v1, $a0, . + 4 + (0x4E << 2)
label_803ab8:
    if (ctx->pc == 0x803AB8u) {
        ctx->pc = 0x803AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803AB4u;
        // 0x803ab8: 0xc2980a  movz        $s3, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803ABCu;
        goto label_803abc;
    }
    ctx->pc = 0x803AB4u;
    {
        const bool branch_taken_0x803ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x803AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803AB4u;
        // 0x803ab8: 0xc2980a  movz        $s3, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803ab4) {
            ctx->pc = 0x803BF0u;
            goto label_803bf0;
        }
    }
    ctx->pc = 0x803ABCu;
label_803abc:
    // 0x803abc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x803abcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_803ac0:
    // 0x803ac0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x803ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_803ac4:
    // 0x803ac4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x803ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_803ac8:
    // 0x803ac8: 0x2442004c  addiu       $v0, $v0, 0x4C
    ctx->pc = 0x803ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
label_803acc:
    // 0x803acc: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x803accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_803ad0:
    // 0x803ad0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x803ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_803ad4:
    // 0x803ad4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x803ad4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_803ad8:
    // 0x803ad8: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
label_803adc:
    if (ctx->pc == 0x803ADCu) {
        ctx->pc = 0x803ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803AD8u;
        // 0x803adc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803AE0u;
        goto label_803ae0;
    }
    ctx->pc = 0x803AD8u;
    {
        const bool branch_taken_0x803ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x803ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803AD8u;
        // 0x803adc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803ad8) {
            ctx->pc = 0x803BE8u;
            goto label_803be8;
        }
    }
    ctx->pc = 0x803AE0u;
label_803ae0:
    // 0x803ae0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x803ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_803ae4:
    // 0x803ae4: 0x24421b70  addiu       $v0, $v0, 0x1B70
    ctx->pc = 0x803ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7024));
label_803ae8:
    // 0x803ae8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x803ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_803aec:
    // 0x803aec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x803aecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_803af0:
    // 0x803af0: 0x800008  jr          $a0
label_803af4:
    if (ctx->pc == 0x803AF4u) {
        ctx->pc = 0x803AF8u;
        goto label_803af8;
    }
    ctx->pc = 0x803AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x803AF8u: goto label_803af8;
            case 0x803B24u: goto label_803b24;
            case 0x803B54u: goto label_803b54;
            case 0x803B7Cu: goto label_803b7c;
            case 0x803BBCu: goto label_803bbc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803AF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x803AF8u;
label_803af8:
    // 0x803af8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x803af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_803afc:
    // 0x803afc: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x803afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_803b00:
    // 0x803b00: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x803b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_803b04:
    // 0x803b04: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x803b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_803b08:
    // 0x803b08: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x803b08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_803b0c:
    // 0x803b0c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x803b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_803b10:
    // 0x803b10: 0x8f822044  lw          $v0, 0x2044($gp)
    ctx->pc = 0x803b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8260)));
label_803b14:
    // 0x803b14: 0x40f809  jalr        $v0
label_803b18:
    if (ctx->pc == 0x803B18u) {
        ctx->pc = 0x803B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B14u;
        // 0x803b18: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803B1Cu;
        goto label_803b1c;
    }
    ctx->pc = 0x803B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x803B1Cu);
        ctx->pc = 0x803B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B14u;
        // 0x803b18: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803B14u, 0x803B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x803B1Cu;
label_803b1c:
    // 0x803b1c: 0x10000030  b           . + 4 + (0x30 << 2)
label_803b20:
    if (ctx->pc == 0x803B20u) {
        ctx->pc = 0x803B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B1Cu;
        // 0x803b20: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803B24u;
        goto label_803b24;
    }
    ctx->pc = 0x803B1Cu;
    {
        const bool branch_taken_0x803b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B1Cu;
        // 0x803b20: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803b1c) {
            ctx->pc = 0x803BE0u;
            goto label_803be0;
        }
    }
    ctx->pc = 0x803B24u;
label_803b24:
    // 0x803b24: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x803b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_803b28:
    // 0x803b28: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x803b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_803b2c:
    // 0x803b2c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x803b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_803b30:
    // 0x803b30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x803b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_803b34:
    // 0x803b34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x803b34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_803b38:
    // 0x803b38: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x803b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_803b3c:
    // 0x803b3c: 0x54400037  bnel        $v0, $zero, . + 4 + (0x37 << 2)
label_803b40:
    if (ctx->pc == 0x803B40u) {
        ctx->pc = 0x803B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B3Cu;
        // 0x803b40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803B44u;
        goto label_803b44;
    }
    ctx->pc = 0x803B3Cu;
    {
        const bool branch_taken_0x803b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x803b3c) {
            ctx->pc = 0x803B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803B3Cu;
            // 0x803b40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803C1Cu;
            goto label_803c1c;
        }
    }
    ctx->pc = 0x803B44u;
label_803b44:
    // 0x803b44: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x803b44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_803b48:
    // 0x803b48: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x803b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_803b4c:
    // 0x803b4c: 0x10000033  b           . + 4 + (0x33 << 2)
label_803b50:
    if (ctx->pc == 0x803B50u) {
        ctx->pc = 0x803B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B4Cu;
        // 0x803b50: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803B54u;
        goto label_803b54;
    }
    ctx->pc = 0x803B4Cu;
    {
        const bool branch_taken_0x803b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B4Cu;
        // 0x803b50: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803b4c) {
            ctx->pc = 0x803C1Cu;
            goto label_803c1c;
        }
    }
    ctx->pc = 0x803B54u;
label_803b54:
    // 0x803b54: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x803b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_803b58:
    // 0x803b58: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x803b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_803b5c:
    // 0x803b5c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x803b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_803b60:
    // 0x803b60: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x803b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_803b64:
    // 0x803b64: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x803b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_803b68:
    // 0x803b68: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x803b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_803b6c:
    // 0x803b6c: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
label_803b70:
    if (ctx->pc == 0x803B70u) {
        ctx->pc = 0x803B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B6Cu;
        // 0x803b70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803B74u;
        goto label_803b74;
    }
    ctx->pc = 0x803B6Cu;
    {
        const bool branch_taken_0x803b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x803b6c) {
            ctx->pc = 0x803B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803B6Cu;
            // 0x803b70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803C1Cu;
            goto label_803c1c;
        }
    }
    ctx->pc = 0x803B74u;
label_803b74:
    // 0x803b74: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_803b78:
    if (ctx->pc == 0x803B78u) {
        ctx->pc = 0x803B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B74u;
        // 0x803b78: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x803B7Cu;
        goto label_803b7c;
    }
    ctx->pc = 0x803B74u;
    {
        const bool branch_taken_0x803b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B74u;
        // 0x803b78: 0x83102b  sltu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x803b74) {
            ctx->pc = 0x803B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803b48;
        }
    }
    ctx->pc = 0x803B7Cu;
label_803b7c:
    // 0x803b7c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x803b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_803b80:
    // 0x803b80: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x803b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_803b84:
    // 0x803b84: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x803b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_803b88:
    // 0x803b88: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x803b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_803b8c:
    // 0x803b8c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x803b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_803b90:
    // 0x803b90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x803b90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_803b94:
    // 0x803b94: 0x0  nop
    ctx->pc = 0x803b94u;
    // NOP
label_803b98:
    // 0x803b98: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_803b9c:
    if (ctx->pc == 0x803B9Cu) {
        ctx->pc = 0x803B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B98u;
        // 0x803b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803BA0u;
        goto label_803ba0;
    }
    ctx->pc = 0x803B98u;
    {
        const bool branch_taken_0x803b98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x803B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803B98u;
        // 0x803b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803b98) {
            ctx->pc = 0x803BB4u;
            goto label_803bb4;
        }
    }
    ctx->pc = 0x803BA0u;
label_803ba0:
    // 0x803ba0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x803ba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_803ba4:
    // 0x803ba4: 0x0  nop
    ctx->pc = 0x803ba4u;
    // NOP
label_803ba8:
    // 0x803ba8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_803bac:
    if (ctx->pc == 0x803BACu) {
        ctx->pc = 0x803BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BA8u;
        // 0x803bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803BB0u;
        goto label_803bb0;
    }
    ctx->pc = 0x803BA8u;
    {
        const bool branch_taken_0x803ba8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x803BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BA8u;
        // 0x803bac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803ba8) {
            ctx->pc = 0x803BB4u;
            goto label_803bb4;
        }
    }
    ctx->pc = 0x803BB0u;
label_803bb0:
    // 0x803bb0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x803bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_803bb4:
    // 0x803bb4: 0x10000019  b           . + 4 + (0x19 << 2)
label_803bb8:
    if (ctx->pc == 0x803BB8u) {
        ctx->pc = 0x803BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BB4u;
        // 0x803bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803BBCu;
        goto label_803bbc;
    }
    ctx->pc = 0x803BB4u;
    {
        const bool branch_taken_0x803bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BB4u;
        // 0x803bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803bb4) {
            ctx->pc = 0x803C1Cu;
            goto label_803c1c;
        }
    }
    ctx->pc = 0x803BBCu;
label_803bbc:
    // 0x803bbc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x803bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_803bc0:
    // 0x803bc0: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x803bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_803bc4:
    // 0x803bc4: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x803bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_803bc8:
    // 0x803bc8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x803bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_803bcc:
    // 0x803bcc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x803bccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_803bd0:
    // 0x803bd0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x803bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_803bd4:
    // 0x803bd4: 0xc1eb582  jal         func_7AD608
label_803bd8:
    if (ctx->pc == 0x803BD8u) {
        ctx->pc = 0x803BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BD4u;
        // 0x803bd8: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803BDCu;
        goto label_803bdc;
    }
    ctx->pc = 0x803BD4u;
    SET_GPR_U32(ctx, 31, 0x803BDCu);
    ctx->pc = 0x803BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803BD4u;
    // 0x803bd8: 0x630c2  srl         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x803BD4u, 0x803BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803BDCu;
label_803bdc:
    // 0x803bdc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x803bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_803be0:
    // 0x803be0: 0x1000000e  b           . + 4 + (0xE << 2)
label_803be4:
    if (ctx->pc == 0x803BE4u) {
        ctx->pc = 0x803BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BE0u;
        // 0x803be4: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803BE8u;
        goto label_803be8;
    }
    ctx->pc = 0x803BE0u;
    {
        const bool branch_taken_0x803be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BE0u;
        // 0x803be4: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803be0) {
            ctx->pc = 0x803C1Cu;
            goto label_803c1c;
        }
    }
    ctx->pc = 0x803BE8u;
label_803be8:
    // 0x803be8: 0x1000000c  b           . + 4 + (0xC << 2)
label_803bec:
    if (ctx->pc == 0x803BECu) {
        ctx->pc = 0x803BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BE8u;
        // 0x803bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803BF0u;
        goto label_803bf0;
    }
    ctx->pc = 0x803BE8u;
    {
        const bool branch_taken_0x803be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803BE8u;
        // 0x803bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803be8) {
            ctx->pc = 0x803C1Cu;
            goto label_803c1c;
        }
    }
    ctx->pc = 0x803BF0u;
label_803bf0:
    // 0x803bf0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x803bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_803bf4:
    // 0x803bf4: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x803bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_803bf8:
    // 0x803bf8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x803bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_803bfc:
    // 0x803bfc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x803bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_803c00:
    // 0x803c00: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x803c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_803c04:
    // 0x803c04: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x803c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_803c08:
    // 0x803c08: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_803c0c:
    if (ctx->pc == 0x803C0Cu) {
        ctx->pc = 0x803C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C08u;
        // 0x803c0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803C10u;
        goto label_803c10;
    }
    ctx->pc = 0x803C08u;
    {
        const bool branch_taken_0x803c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x803c08) {
            ctx->pc = 0x803C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x803C08u;
            // 0x803c0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803C1Cu;
            goto label_803c1c;
        }
    }
    ctx->pc = 0x803C10u;
label_803c10:
    // 0x803c10: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x803c10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_803c14:
    // 0x803c14: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x803c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_803c18:
    // 0x803c18: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x803c18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_803c1c:
    // 0x803c1c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_803c20:
    if (ctx->pc == 0x803C20u) {
        ctx->pc = 0x803C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C1Cu;
        // 0x803c20: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803C24u;
        goto label_803c24;
    }
    ctx->pc = 0x803C1Cu;
    {
        const bool branch_taken_0x803c1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x803C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C1Cu;
        // 0x803c20: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803c1c) {
            ctx->pc = 0x803C34u;
            goto label_803c34;
        }
    }
    ctx->pc = 0x803C24u;
label_803c24:
    // 0x803c24: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x803c24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_803c28:
    // 0x803c28: 0x214182b  sltu        $v1, $s0, $s4
    ctx->pc = 0x803c28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_803c2c:
    // 0x803c2c: 0x1460ff9a  bnez        $v1, . + 4 + (-0x66 << 2)
label_803c30:
    if (ctx->pc == 0x803C30u) {
        ctx->pc = 0x803C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C2Cu;
        // 0x803c30: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803C34u;
        goto label_803c34;
    }
    ctx->pc = 0x803C2Cu;
    {
        const bool branch_taken_0x803c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x803C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C2Cu;
        // 0x803c30: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803c2c) {
            ctx->pc = 0x803A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803a98;
        }
    }
    ctx->pc = 0x803C34u;
label_803c34:
    // 0x803c34: 0x931018  mult        $v0, $a0, $s3
    ctx->pc = 0x803c34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_803c38:
    // 0x803c38: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x803c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_803c3c:
    // 0x803c3c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x803c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_803c40:
    // 0x803c40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x803c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_803c44:
    // 0x803c44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x803c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_803c48:
    // 0x803c48: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x803c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_803c4c:
    // 0x803c4c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x803c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_803c50:
    // 0x803c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x803c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_803c54:
    // 0x803c54: 0x3e00008  jr          $ra
label_803c58:
    if (ctx->pc == 0x803C58u) {
        ctx->pc = 0x803C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C54u;
        // 0x803c58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x803C5Cu;
        goto label_803c5c;
    }
    ctx->pc = 0x803C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803C54u;
        // 0x803c58: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x803C5Cu;
label_803c5c:
    // 0x803c5c: 0x0  nop
    ctx->pc = 0x803c5cu;
    // NOP
}
