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

// Function: sub_004E4CD8
// Address: 0x4e4cd8 - 0x4e5140
void sub_004E4CD8_0x4e4cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E4CD8_0x4e4cd8");
#endif

    switch (ctx->pc) {
        case 0x4e4d04u: goto label_4e4d04;
        case 0x4e4d24u: goto label_4e4d24;
        case 0x4e4d34u: goto label_4e4d34;
        case 0x4e4d50u: goto label_4e4d50;
        case 0x4e4d98u: goto label_4e4d98;
        case 0x4e4da8u: goto label_4e4da8;
        case 0x4e4dbcu: goto label_4e4dbc;
        case 0x4e4e18u: goto label_4e4e18;
        case 0x4e4e78u: goto label_4e4e78;
        case 0x4e4ec4u: goto label_4e4ec4;
        case 0x4e4ef0u: goto label_4e4ef0;
        case 0x4e4ef8u: goto label_4e4ef8;
        case 0x4e4f08u: goto label_4e4f08;
        case 0x4e4f18u: goto label_4e4f18;
        case 0x4e4f28u: goto label_4e4f28;
        case 0x4e4f34u: goto label_4e4f34;
        case 0x4e4f7cu: goto label_4e4f7c;
        case 0x4e4fc4u: goto label_4e4fc4;
        case 0x4e4fdcu: goto label_4e4fdc;
        case 0x4e5000u: goto label_4e5000;
        case 0x4e5014u: goto label_4e5014;
        case 0x4e5024u: goto label_4e5024;
        case 0x4e50c0u: goto label_4e50c0;
        case 0x4e50ccu: goto label_4e50cc;
        case 0x4e50dcu: goto label_4e50dc;
        case 0x4e50f0u: goto label_4e50f0;
        case 0x4e5110u: goto label_4e5110;
        case 0x4e5120u: goto label_4e5120;
        default: break;
    }

    ctx->pc = 0x4e4cd8u;

    // 0x4e4cd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e4cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e4cdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e4cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e4ce0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e4ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e4ce4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4e4ce4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4ce8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e4ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e4cec: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e4cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e4cf0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e4cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e4cf4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4e4cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4e4cf8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e4cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e4cfc: 0xc139256  jal         func_4E4958
    ctx->pc = 0x4E4CFCu;
    SET_GPR_U32(ctx, 31, 0x4E4D04u);
    ctx->pc = 0x4E4D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4CFCu;
    // 0x4e4d00: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4958u, 0x4E4CFCu, 0x4E4D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4D04u;
label_4e4d04:
    // 0x4e4d04: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4E4D04u;
    {
        const bool branch_taken_0x4e4d04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4D04u;
        // 0x4e4d08: 0x261001b0  addiu       $s0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4d04) {
            ctx->pc = 0x4E4E20u;
            goto label_4e4e20;
        }
    }
    ctx->pc = 0x4E4D0Cu;
    // 0x4e4d0c: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4e4d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4e4d10: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4e4d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e4d14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e4d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4d18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4e4d18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4d1c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E4D1Cu;
    SET_GPR_U32(ctx, 31, 0x4E4D24u);
    ctx->pc = 0x4E4D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4D1Cu;
    // 0x4e4d20: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E4D1Cu, 0x4E4D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4D24u;
label_4e4d24:
    // 0x4e4d24: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4e4d24u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4e4d28: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e4d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e4d2c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E4D2Cu;
    SET_GPR_U32(ctx, 31, 0x4E4D34u);
    ctx->pc = 0x4E4D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4D2Cu;
    // 0x4e4d30: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E4D2Cu, 0x4E4D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4D34u;
label_4e4d34:
    // 0x4e4d34: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4e4d34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4d38: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x4e4d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4e4d3c: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x4e4d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x4e4d40: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x4e4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x4e4d44: 0x528824  and         $s1, $v0, $s2
    ctx->pc = 0x4e4d44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x4e4d48: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E4D48u;
    SET_GPR_U32(ctx, 31, 0x4E4D50u);
    ctx->pc = 0x4E4D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4D48u;
    // 0x4e4d4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E4D48u, 0x4E4D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4D50u;
label_4e4d50:
    // 0x4e4d50: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e4d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e4d54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x4e4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x4e4d58: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4e4d58u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4e4d5c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4E4D5Cu;
    {
        const bool branch_taken_0x4e4d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4d5c) {
            ctx->pc = 0x4E4D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4D5Cu;
            // 0x4e4d60: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4D64u;
            goto label_4e4d64;
        }
    }
    ctx->pc = 0x4E4D64u;
label_4e4d64:
    // 0x4e4d64: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x4e4d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4e4d68: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4e4d68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4e4d6c: 0x2242023  subu        $a0, $s1, $a0
    ctx->pc = 0x4e4d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x4e4d70: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x4e4d70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x4e4d74: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4e4d74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4e4d78: 0x1012  mflo        $v0
    ctx->pc = 0x4e4d78u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4e4d7c: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E4D7Cu;
    {
        const bool branch_taken_0x4e4d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4d7c) {
            ctx->pc = 0x4E4D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4D7Cu;
            // 0x4e4d80: 0x2221023  subu        $v0, $s1, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4D88u;
            goto label_4e4d88;
        }
    }
    ctx->pc = 0x4E4D84u;
    // 0x4e4d84: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4e4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_4e4d88:
    // 0x4e4d88: 0x528824  and         $s1, $v0, $s2
    ctx->pc = 0x4e4d88u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    // 0x4e4d8c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x4e4d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4e4d90: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E4D90u;
    SET_GPR_U32(ctx, 31, 0x4E4D98u);
    ctx->pc = 0x4E4D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4D90u;
    // 0x4e4d94: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E4D90u, 0x4E4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4D98u;
label_4e4d98:
    // 0x4e4d98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e4d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4d9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e4d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4da0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E4DA0u;
    SET_GPR_U32(ctx, 31, 0x4E4DA8u);
    ctx->pc = 0x4E4DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4DA0u;
    // 0x4e4da4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E4DA0u, 0x4E4DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4DA8u;
label_4e4da8:
    // 0x4e4da8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4e4da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4e4dac: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x4e4dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4e4db0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e4db0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4db4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E4DB4u;
    SET_GPR_U32(ctx, 31, 0x4E4DBCu);
    ctx->pc = 0x4E4DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4DB4u;
    // 0x4e4db8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E4DB4u, 0x4E4DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4DBCu;
label_4e4dbc:
    // 0x4e4dbc: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x4e4dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4e4dc0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e4dc4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e4dc4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e4dc8: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x4e4dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x4e4dcc: 0x2242023  subu        $a0, $s1, $a0
    ctx->pc = 0x4e4dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x4e4dd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4e4dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4e4dd4: 0x838824  and         $s1, $a0, $v1
    ctx->pc = 0x4e4dd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4e4dd8: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x4e4dd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x4e4ddc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E4DDCu;
    {
        const bool branch_taken_0x4e4ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e4ddc) {
            ctx->pc = 0x4E4DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4DDCu;
            // 0x4e4de0: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4DF0u;
            goto label_4e4df0;
        }
    }
    ctx->pc = 0x4E4DE4u;
    // 0x4e4de4: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x4e4de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x4e4de8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E4DE8u;
    {
        const bool branch_taken_0x4e4de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4DE8u;
        // 0x4e4dec: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4de8) {
            ctx->pc = 0x4E4DF4u;
            goto label_4e4df4;
        }
    }
    ctx->pc = 0x4E4DF0u;
label_4e4df0:
    // 0x4e4df0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4e4df0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4e4df4:
    // 0x4e4df4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4e4df4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4df8: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x4e4df8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4dfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e4dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e4e00: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x4e4e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4e4e04: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x4e4e04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4e08: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4e4e08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4e0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4e10: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E4E10u;
    SET_GPR_U32(ctx, 31, 0x4E4E18u);
    ctx->pc = 0x4E4E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4E10u;
    // 0x4e4e14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E4E10u, 0x4E4E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4E18u;
label_4e4e18:
    // 0x4e4e18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E4E18u;
    {
        const bool branch_taken_0x4e4e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4E18u;
        // 0x4e4e1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4e18) {
            ctx->pc = 0x4E4E24u;
            goto label_4e4e24;
        }
    }
    ctx->pc = 0x4E4E20u;
label_4e4e20:
    // 0x4e4e20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4e20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e4e24:
    // 0x4e4e24: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e4e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e4e28: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e4e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e4e2c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e4e2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e4e30: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e4e30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e4e34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e4e34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e4e38: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4e4e38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e4e3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e4e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4e40: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4E40u;
        // 0x4e4e44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4E48u;
    // 0x4e4e48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e4e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e4e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e4e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e4e54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e4e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e4e58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e4e58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e4e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e4e60: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4e4e60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4e64: 0x9223026e  lbu         $v1, 0x26E($s1)
    ctx->pc = 0x4e4e64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 622)));
    // 0x4e4e68: 0xc6200254  lwc1        $f0, 0x254($s1)
    ctx->pc = 0x4e4e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e4e6c: 0xae230150  sw          $v1, 0x150($s1)
    ctx->pc = 0x4e4e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 3));
    // 0x4e4e70: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4E4E70u;
    SET_GPR_U32(ctx, 31, 0x4E4E78u);
    ctx->pc = 0x4E4E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4E70u;
    // 0x4e4e74: 0xe6200154  swc1        $f0, 0x154($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 340), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4E4E70u, 0x4E4E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4E78u;
label_4e4e78:
    // 0x4e4e78: 0x8e29031c  lw          $t1, 0x31C($s1)
    ctx->pc = 0x4e4e78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e4e7c: 0x2407002b  addiu       $a3, $zero, 0x2B
    ctx->pc = 0x4e4e7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x4e4e80: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4e4e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4e4e84: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4e4e84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4e88: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4e4e88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4e4e8c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4e4e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e4e90: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x4e4e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x4e4e94: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4e4e94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4e4e98: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x4e4e98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4e9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e4e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e4ea0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e4ea0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e4ea4: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4e4ea4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4e4ea8: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x4e4ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x4e4eac: 0xa22203fd  sb          $v0, 0x3FD($s1)
    ctx->pc = 0x4e4eacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4eb0: 0x91230003  lbu         $v1, 0x3($t1)
    ctx->pc = 0x4e4eb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x4e4eb4: 0xa22303ff  sb          $v1, 0x3FF($s1)
    ctx->pc = 0x4e4eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1023), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4eb8: 0x91220002  lbu         $v0, 0x2($t1)
    ctx->pc = 0x4e4eb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x4e4ebc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E4EBCu;
    SET_GPR_U32(ctx, 31, 0x4E4EC4u);
    ctx->pc = 0x4E4EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4EBCu;
    // 0x4e4ec0: 0xa22203fe  sb          $v0, 0x3FE($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 1022), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E4EBCu, 0x4E4EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4EC4u;
label_4e4ec4:
    // 0x4e4ec4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e4ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e4ec8: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x4e4ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e4ecc: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x4e4eccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4e4ed0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e4ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4ed4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4e4ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e4ed8: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4e4ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e4edc: 0x14a40012  bne         $a1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E4EDCu;
    {
        const bool branch_taken_0x4e4edc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4EDCu;
        // 0x4e4ee0: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4edc) {
            ctx->pc = 0x4E4F28u;
            goto label_4e4f28;
        }
    }
    ctx->pc = 0x4E4EE4u;
    // 0x4e4ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4ee8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4E4EE8u;
    SET_GPR_U32(ctx, 31, 0x4E4EF0u);
    ctx->pc = 0x4E4EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4EE8u;
    // 0x4e4eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4E4EE8u, 0x4E4EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4EF0u;
label_4e4ef0:
    // 0x4e4ef0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E4EF0u;
    SET_GPR_U32(ctx, 31, 0x4E4EF8u);
    ctx->pc = 0x4E4EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4EF0u;
    // 0x4e4ef4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E4EF0u, 0x4E4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4EF8u;
label_4e4ef8:
    // 0x4e4ef8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E4EF8u;
    {
        const bool branch_taken_0x4e4ef8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e4ef8) {
            ctx->pc = 0x4E4F10u;
            goto label_4e4f10;
        }
    }
    ctx->pc = 0x4E4F00u;
    // 0x4e4f00: 0xc18165c  jal         func_605970
    ctx->pc = 0x4E4F00u;
    SET_GPR_U32(ctx, 31, 0x4E4F08u);
    ctx->pc = 0x4E4F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F00u;
    // 0x4e4f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4E4F00u, 0x4E4F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F08u;
label_4e4f08:
    // 0x4e4f08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4E4F08u;
    {
        const bool branch_taken_0x4e4f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F08u;
        // 0x4e4f0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4f08) {
            ctx->pc = 0x4E4F2Cu;
            goto label_4e4f2c;
        }
    }
    ctx->pc = 0x4E4F10u;
label_4e4f10:
    // 0x4e4f10: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4E4F10u;
    SET_GPR_U32(ctx, 31, 0x4E4F18u);
    ctx->pc = 0x4E4F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F10u;
    // 0x4e4f14: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4E4F10u, 0x4E4F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F18u;
label_4e4f18:
    // 0x4e4f18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E4F18u;
    {
        const bool branch_taken_0x4e4f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F18u;
        // 0x4e4f1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4f18) {
            ctx->pc = 0x4E4F2Cu;
            goto label_4e4f2c;
        }
    }
    ctx->pc = 0x4E4F20u;
    // 0x4e4f20: 0xc18165c  jal         func_605970
    ctx->pc = 0x4E4F20u;
    SET_GPR_U32(ctx, 31, 0x4E4F28u);
    ctx->pc = 0x4E4F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F20u;
    // 0x4e4f24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4E4F20u, 0x4E4F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F28u;
label_4e4f28:
    // 0x4e4f28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e4f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e4f2c:
    // 0x4e4f2c: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4E4F2Cu;
    SET_GPR_U32(ctx, 31, 0x4E4F34u);
    ctx->pc = 0x4E4F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F2Cu;
    // 0x4e4f30: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4E4F2Cu, 0x4E4F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F34u;
label_4e4f34:
    // 0x4e4f34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e4f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4f38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4f3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e4f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e4f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e4f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e4f44: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F44u;
        // 0x4e4f48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4F4Cu;
    // 0x4e4f4c: 0x0  nop
    ctx->pc = 0x4e4f4cu;
    // NOP
    // 0x4e4f50: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F50u;
        // 0x4e4f54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4F58u;
    // 0x4e4f58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e4f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e4f5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e4f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4f60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e4f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e4f64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e4f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4f68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e4f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e4f6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e4f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e4f70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e4f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e4f74: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4E4F74u;
    SET_GPR_U32(ctx, 31, 0x4E4F7Cu);
    ctx->pc = 0x4E4F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4F74u;
    // 0x4e4f78: 0x26120150  addiu       $s2, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4E4F74u, 0x4E4F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4F7Cu;
label_4e4f7c:
    // 0x4e4f7c: 0x92060009  lbu         $a2, 0x9($s0)
    ctx->pc = 0x4e4f7cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e4f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e4f84: 0x10c20029  beq         $a2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4E4F84u;
    {
        const bool branch_taken_0x4e4f84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E4F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4F84u;
        // 0x4e4f88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4f84) {
            ctx->pc = 0x4E502Cu;
            goto label_4e502c;
        }
    }
    ctx->pc = 0x4E4F8Cu;
    // 0x4e4f8c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e4f90: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x4e4f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x4e4f94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e4f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e4f98: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x4e4f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4e4f9c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e4f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e4fa0: 0x10c40020  beq         $a2, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4E4FA0u;
    {
        const bool branch_taken_0x4e4fa0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x4E4FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4FA0u;
        // 0x4e4fa4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4fa0) {
            ctx->pc = 0x4E5024u;
            goto label_4e5024;
        }
    }
    ctx->pc = 0x4E4FA8u;
    // 0x4e4fa8: 0x8e050150  lw          $a1, 0x150($s0)
    ctx->pc = 0x4e4fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x4e4fac: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x4e4facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e4fb0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E4FB0u;
    {
        const bool branch_taken_0x4e4fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4FB0u;
        // 0x4e4fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4fb0) {
            ctx->pc = 0x4E501Cu;
            goto label_4e501c;
        }
    }
    ctx->pc = 0x4E4FB8u;
    // 0x4e4fb8: 0xc64c0004  lwc1        $f12, 0x4($s2)
    ctx->pc = 0x4e4fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e4fbc: 0xc1701fa  jal         func_5C07E8
    ctx->pc = 0x4E4FBCu;
    SET_GPR_U32(ctx, 31, 0x4E4FC4u);
    ctx->pc = 0x4E4FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4FBCu;
    // 0x4e4fc0: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07E8u, 0x4E4FBCu, 0x4E4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4FC4u;
label_4e4fc4:
    // 0x4e4fc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e4fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4fc8: 0x1232000f  beq         $s1, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x4E4FC8u;
    {
        const bool branch_taken_0x4e4fc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x4E4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4FC8u;
        // 0x4e4fcc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4fc8) {
            ctx->pc = 0x4E5008u;
            goto label_4e5008;
        }
    }
    ctx->pc = 0x4E4FD0u;
    // 0x4e4fd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e4fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4fd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E4FD4u;
    SET_GPR_U32(ctx, 31, 0x4E4FDCu);
    ctx->pc = 0x4E4FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4FD4u;
    // 0x4e4fd8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E4FD4u, 0x4E4FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4FDCu;
label_4e4fdc:
    // 0x4e4fdc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4e4fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e4fe0: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x4e4fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x4e4fe4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e4fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4fe8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4e4fe8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4fec: 0xa3b10001  sb          $s1, 0x1($sp)
    ctx->pc = 0x4e4fecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 17));
    // 0x4e4ff0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4ff4: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x4e4ff4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x4e4ff8: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E4FF8u;
    SET_GPR_U32(ctx, 31, 0x4E5000u);
    ctx->pc = 0x4E4FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4FF8u;
    // 0x4e4ffc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E4FF8u, 0x4E5000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5000u;
label_4e5000:
    // 0x4e5000: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4E5000u;
    {
        const bool branch_taken_0x4e5000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5000u;
        // 0x4e5004: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5000) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E5008u;
label_4e5008:
    // 0x4e5008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e5008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e500c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4E500Cu;
    SET_GPR_U32(ctx, 31, 0x4E5014u);
    ctx->pc = 0x4E5010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E500Cu;
    // 0x4e5010: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4E500Cu, 0x4E5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5014u;
label_4e5014:
    // 0x4e5014: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4E5014u;
    {
        const bool branch_taken_0x4e5014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5014u;
        // 0x4e5018: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5014) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E501Cu;
label_4e501c:
    // 0x4e501c: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x4E501Cu;
    SET_GPR_U32(ctx, 31, 0x4E5024u);
    ctx->pc = 0x4E5020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E501Cu;
    // 0x4e5020: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x4E501Cu, 0x4E5024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5024u;
label_4e5024:
    // 0x4e5024: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4E5024u;
    {
        const bool branch_taken_0x4e5024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5024u;
        // 0x4e5028: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5024) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E502Cu;
label_4e502c:
    // 0x4e502c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4e502cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e5030: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4e5030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e5034: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E5034u;
    {
        const bool branch_taken_0x4e5034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5034u;
        // 0x4e5038: 0x2404f7ff  addiu       $a0, $zero, -0x801 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965247));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5034) {
            ctx->pc = 0x4E507Cu;
            goto label_4e507c;
        }
    }
    ctx->pc = 0x4E503Cu;
    // 0x4e503c: 0x3c02ffef  lui         $v0, 0xFFEF
    ctx->pc = 0x4e503cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65519 << 16));
    // 0x4e5040: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4e5040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4e5044: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4e5044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4e5048: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e5048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e504c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e504cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e5050: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e5050u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e5054: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e5054u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e5058: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4e5058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e505c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e505cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e5060: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e5060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e5064: 0xa2060214  sb          $a2, 0x214($s0)
    ctx->pc = 0x4e5064u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 6));
    // 0x4e5068: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4e5068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4e506c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4e506cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e5070: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4e5070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4e5074: 0xae05020c  sw          $a1, 0x20C($s0)
    ctx->pc = 0x4e5074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 5));
    // 0x4e5078: 0xae050210  sw          $a1, 0x210($s0)
    ctx->pc = 0x4e5078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 5));
label_4e507c:
    // 0x4e507c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4e507cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5080: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e5080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5084: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e5084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e5088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e508c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e508cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5090: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5090u;
        // 0x4e5094: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5098u;
    // 0x4e5098: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5098u;
        // 0x4e509c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E50A0u;
    // 0x4e50a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e50a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e50a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e50a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e50a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e50a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e50ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e50acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e50b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e50b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e50b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e50b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e50b8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E50B8u;
    SET_GPR_U32(ctx, 31, 0x4E50C0u);
    ctx->pc = 0x4E50BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E50B8u;
    // 0x4e50bc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E50B8u, 0x4E50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50C0u;
label_4e50c0:
    // 0x4e50c0: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4e50c0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4e50c4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E50C4u;
    SET_GPR_U32(ctx, 31, 0x4E50CCu);
    ctx->pc = 0x4E50C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E50C4u;
    // 0x4e50c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E50C4u, 0x4E50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50CCu;
label_4e50cc:
    // 0x4e50cc: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E50CCu;
    {
        const bool branch_taken_0x4e50cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e50cc) {
            ctx->pc = 0x4E5118u;
            goto label_4e5118;
        }
    }
    ctx->pc = 0x4E50D4u;
    // 0x4e50d4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E50D4u;
    SET_GPR_U32(ctx, 31, 0x4E50DCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E50D4u, 0x4E50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50DCu;
label_4e50dc:
    // 0x4e50dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e50dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e50e0: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4E50E0u;
    {
        const bool branch_taken_0x4e50e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e50e0) {
            ctx->pc = 0x4E5118u;
            goto label_4e5118;
        }
    }
    ctx->pc = 0x4E50E8u;
    // 0x4e50e8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E50E8u;
    SET_GPR_U32(ctx, 31, 0x4E50F0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E50E8u, 0x4E50F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50F0u;
label_4e50f0:
    // 0x4e50f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e50f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e50f4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4E50F4u;
    {
        const bool branch_taken_0x4e50f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E50F4u;
        // 0x4e50f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e50f4) {
            ctx->pc = 0x4E5128u;
            goto label_4e5128;
        }
    }
    ctx->pc = 0x4E50FCu;
    // 0x4e50fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4e50fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e5100: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5100u;
    {
        const bool branch_taken_0x4e5100 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5100u;
        // 0x4e5104: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5100) {
            ctx->pc = 0x4E5128u;
            goto label_4e5128;
        }
    }
    ctx->pc = 0x4E5108u;
    // 0x4e5108: 0xc151454  jal         func_545150
    ctx->pc = 0x4E5108u;
    SET_GPR_U32(ctx, 31, 0x4E5110u);
    ctx->pc = 0x4E510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5108u;
    // 0x4e510c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4E5108u, 0x4E5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5110u;
label_4e5110:
    // 0x4e5110: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5110u;
    {
        const bool branch_taken_0x4e5110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5110u;
        // 0x4e5114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5110) {
            ctx->pc = 0x4E5128u;
            goto label_4e5128;
        }
    }
    ctx->pc = 0x4E5118u;
label_4e5118:
    // 0x4e5118: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x4E5118u;
    SET_GPR_U32(ctx, 31, 0x4E5120u);
    ctx->pc = 0x4E511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5118u;
    // 0x4e511c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x4E5118u, 0x4E5120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5120u;
label_4e5120:
    // 0x4e5120: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E5120u;
    {
        const bool branch_taken_0x4e5120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5120u;
        // 0x4e5124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5120) {
            ctx->pc = 0x4E512Cu;
            goto label_4e512c;
        }
    }
    ctx->pc = 0x4E5128u;
label_4e5128:
    // 0x4e5128: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e5128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4e512c:
    // 0x4e512c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e512cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5130: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e5130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5138: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5138u;
        // 0x4e513c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5140u;
}
