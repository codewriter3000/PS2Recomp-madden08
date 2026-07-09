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

// Function: sub_004E4B30
// Address: 0x4e4b30 - 0x4e4cd8
void sub_004E4B30_0x4e4b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E4B30_0x4e4b30");
#endif

    switch (ctx->pc) {
        case 0x4e4b5cu: goto label_4e4b5c;
        case 0x4e4b7cu: goto label_4e4b7c;
        case 0x4e4b8cu: goto label_4e4b8c;
        case 0x4e4ba8u: goto label_4e4ba8;
        case 0x4e4bfcu: goto label_4e4bfc;
        case 0x4e4c20u: goto label_4e4c20;
        case 0x4e4c34u: goto label_4e4c34;
        case 0x4e4c44u: goto label_4e4c44;
        case 0x4e4c6cu: goto label_4e4c6c;
        case 0x4e4c8cu: goto label_4e4c8c;
        case 0x4e4ca4u: goto label_4e4ca4;
        default: break;
    }

    ctx->pc = 0x4e4b30u;

    // 0x4e4b30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e4b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e4b34: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4e4b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4e4b38: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e4b3c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4e4b3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4b40: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e4b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e4b44: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e4b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e4b48: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e4b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e4b4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e4b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e4b50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e4b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e4b54: 0xc139256  jal         func_4E4958
    ctx->pc = 0x4E4B54u;
    SET_GPR_U32(ctx, 31, 0x4E4B5Cu);
    ctx->pc = 0x4E4B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4B54u;
    // 0x4e4b58: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4958u, 0x4E4B54u, 0x4E4B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4B5Cu;
label_4e4b5c:
    // 0x4e4b5c: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4E4B5Cu;
    {
        const bool branch_taken_0x4e4b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4B5Cu;
        // 0x4e4b60: 0x261001b0  addiu       $s0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4b5c) {
            ctx->pc = 0x4E4CACu;
            goto label_4e4cac;
        }
    }
    ctx->pc = 0x4E4B64u;
    // 0x4e4b64: 0x26b401b0  addiu       $s4, $s5, 0x1B0
    ctx->pc = 0x4e4b64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4e4b68: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4e4b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e4b6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e4b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4b70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4e4b70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4b74: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E4B74u;
    SET_GPR_U32(ctx, 31, 0x4E4B7Cu);
    ctx->pc = 0x4E4B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4B74u;
    // 0x4e4b78: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E4B74u, 0x4E4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4B7Cu;
label_4e4b7c:
    // 0x4e4b7c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4e4b7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4e4b80: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e4b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e4b84: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E4B84u;
    SET_GPR_U32(ctx, 31, 0x4E4B8Cu);
    ctx->pc = 0x4E4B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4B84u;
    // 0x4e4b88: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E4B84u, 0x4E4B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4B8Cu;
label_4e4b8c:
    // 0x4e4b8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e4b8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4b90: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x4e4b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4e4b94: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x4e4b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x4e4b98: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x4e4b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x4e4b9c: 0x519024  and         $s2, $v0, $s1
    ctx->pc = 0x4e4b9cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4e4ba0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E4BA0u;
    SET_GPR_U32(ctx, 31, 0x4E4BA8u);
    ctx->pc = 0x4E4BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4BA0u;
    // 0x4e4ba4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E4BA0u, 0x4E4BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4BA8u;
label_4e4ba8:
    // 0x4e4ba8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e4ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e4bac: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x4e4bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x4e4bb0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4e4bb0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4e4bb4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4E4BB4u;
    {
        const bool branch_taken_0x4e4bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e4bb4) {
            ctx->pc = 0x4E4BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E4BB4u;
            // 0x4e4bb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E4BBCu;
            goto label_4e4bbc;
        }
    }
    ctx->pc = 0x4E4BBCu;
label_4e4bbc:
    // 0x4e4bbc: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x4e4bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x4e4bc0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4e4bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4e4bc4: 0x2442023  subu        $a0, $s2, $a0
    ctx->pc = 0x4e4bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x4e4bc8: 0x912024  and         $a0, $a0, $s1
    ctx->pc = 0x4e4bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 17));
    // 0x4e4bcc: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4e4bccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4e4bd0: 0x1012  mflo        $v0
    ctx->pc = 0x4e4bd0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4e4bd4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E4BD4u;
    {
        const bool branch_taken_0x4e4bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4BD4u;
        // 0x4e4bd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4bd4) {
            ctx->pc = 0x4E4BE4u;
            goto label_4e4be4;
        }
    }
    ctx->pc = 0x4E4BDCu;
    // 0x4e4bdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E4BDCu;
    {
        const bool branch_taken_0x4e4bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4BDCu;
        // 0x4e4be0: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4bdc) {
            ctx->pc = 0x4E4BE8u;
            goto label_4e4be8;
        }
    }
    ctx->pc = 0x4E4BE4u;
label_4e4be4:
    // 0x4e4be4: 0x2501023  subu        $v0, $s2, $s0
    ctx->pc = 0x4e4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_4e4be8:
    // 0x4e4be8: 0x519024  and         $s2, $v0, $s1
    ctx->pc = 0x4e4be8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4e4bec: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x4e4becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4e4bf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4e4bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4bf4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E4BF4u;
    SET_GPR_U32(ctx, 31, 0x4E4BFCu);
    ctx->pc = 0x4E4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4BF4u;
    // 0x4e4bf8: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E4BF4u, 0x4E4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4BFCu;
label_4e4bfc:
    // 0x4e4bfc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4e4bfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4e4c00: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x4e4c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4e4c04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e4c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c08: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4e4c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e4c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e4c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c10: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x4e4c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x4e4c14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e4c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E4C18u;
    SET_GPR_U32(ctx, 31, 0x4E4C20u);
    ctx->pc = 0x4E4C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4C18u;
    // 0x4e4c1c: 0x719824  and         $s3, $v1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E4C18u, 0x4E4C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4C20u;
label_4e4c20:
    // 0x4e4c20: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4e4c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4e4c24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e4c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c28: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e4c28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e4c2c: 0xc13918a  jal         func_4E4628
    ctx->pc = 0x4E4C2Cu;
    SET_GPR_U32(ctx, 31, 0x4E4C34u);
    ctx->pc = 0x4E4C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4C2Cu;
    // 0x4e4c30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4628u, 0x4E4C2Cu, 0x4E4C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4C34u;
label_4e4c34:
    // 0x4e4c34: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x4e4c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4e4c38: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e4c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c3c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E4C3Cu;
    SET_GPR_U32(ctx, 31, 0x4E4C44u);
    ctx->pc = 0x4E4C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4C3Cu;
    // 0x4e4c40: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E4C3Cu, 0x4E4C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4C44u;
label_4e4c44:
    // 0x4e4c44: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x4e4c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4e4c48: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x4e4c48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x4e4c4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e4c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c50: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x4e4c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x4e4c54: 0x719024  and         $s2, $v1, $s1
    ctx->pc = 0x4e4c54u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x4e4c58: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x4e4c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x4e4c5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e4c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c60: 0x108543  sra         $s0, $s0, 21
    ctx->pc = 0x4e4c60u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 21));
    // 0x4e4c64: 0xc13918a  jal         func_4E4628
    ctx->pc = 0x4E4C64u;
    SET_GPR_U32(ctx, 31, 0x4E4C6Cu);
    ctx->pc = 0x4E4C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4C64u;
    // 0x4e4c68: 0x32100007  andi        $s0, $s0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4628u, 0x4E4C64u, 0x4E4C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4C6Cu;
label_4e4c6c:
    // 0x4e4c6c: 0x27858c70  addiu       $a1, $gp, -0x7390
    ctx->pc = 0x4e4c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937712));
    // 0x4e4c70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4e4c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c74: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x4e4c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x4e4c78: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4e4c78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4e4c7c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x4e4c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x4e4c80: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4e4c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4e4c84: 0xc13928c  jal         func_4E4A30
    ctx->pc = 0x4E4C84u;
    SET_GPR_U32(ctx, 31, 0x4E4C8Cu);
    ctx->pc = 0x4E4C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4C84u;
    // 0x4e4c88: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4A30u, 0x4E4C84u, 0x4E4C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4C8Cu;
label_4e4c8c:
    // 0x4e4c8c: 0x8ea5031c  lw          $a1, 0x31C($s5)
    ctx->pc = 0x4e4c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x4e4c90: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x4e4c90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c94: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x4e4c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e4c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e4c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e4c9c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E4C9Cu;
    SET_GPR_U32(ctx, 31, 0x4E4CA4u);
    ctx->pc = 0x4E4CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E4C9Cu;
    // 0x4e4ca0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E4C9Cu, 0x4E4CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E4CA4u;
label_4e4ca4:
    // 0x4e4ca4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E4CA4u;
    {
        const bool branch_taken_0x4e4ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E4CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4CA4u;
        // 0x4e4ca8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e4ca4) {
            ctx->pc = 0x4E4CB0u;
            goto label_4e4cb0;
        }
    }
    ctx->pc = 0x4E4CACu;
label_4e4cac:
    // 0x4e4cac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e4cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e4cb0:
    // 0x4e4cb0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e4cb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e4cb4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e4cb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e4cb8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e4cb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e4cbc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e4cbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e4cc0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e4cc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e4cc4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4e4cc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e4cc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e4cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e4ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E4CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E4CCCu;
        // 0x4e4cd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E4CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E4CD4u;
    // 0x4e4cd4: 0x0  nop
    ctx->pc = 0x4e4cd4u;
    // NOP
}
