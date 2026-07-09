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

// Function: FUN_003d7b08
// Address: 0x3d7b08 - 0x3d7cd8
void FUN_003d7b08_0x3d7b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7b08_0x3d7b08");
#endif

    switch (ctx->pc) {
        case 0x3d7b4cu: goto label_3d7b4c;
        case 0x3d7b68u: goto label_3d7b68;
        case 0x3d7b7cu: goto label_3d7b7c;
        case 0x3d7b8cu: goto label_3d7b8c;
        case 0x3d7b9cu: goto label_3d7b9c;
        case 0x3d7bb0u: goto label_3d7bb0;
        case 0x3d7bc0u: goto label_3d7bc0;
        case 0x3d7bd0u: goto label_3d7bd0;
        case 0x3d7becu: goto label_3d7bec;
        case 0x3d7c44u: goto label_3d7c44;
        case 0x3d7c88u: goto label_3d7c88;
        case 0x3d7c9cu: goto label_3d7c9c;
        case 0x3d7cb4u: goto label_3d7cb4;
        default: break;
    }

    ctx->pc = 0x3d7b08u;

    // 0x3d7b08: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3d7b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3d7b0c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3d7b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3d7b10: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3d7b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3d7b14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d7b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b18: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3d7b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3d7b1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3d7b1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3d7b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3d7b24: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3d7b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3d7b28: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3d7b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3d7b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7b30: 0x8e251a74  lw          $a1, 0x1A74($s1)
    ctx->pc = 0x3d7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6772)));
    // 0x3d7b34: 0x24a2fffb  addiu       $v0, $a1, -0x5
    ctx->pc = 0x3d7b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
    // 0x3d7b38: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x3d7b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x3d7b3c: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x3D7B3Cu;
    {
        const bool branch_taken_0x3d7b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7B3Cu;
        // 0x3d7b40: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7b3c) {
            ctx->pc = 0x3D7CB8u;
            goto label_3d7cb8;
        }
    }
    ctx->pc = 0x3D7B44u;
    // 0x3d7b44: 0xc0f634e  jal         func_3D8D38
    ctx->pc = 0x3D7B44u;
    SET_GPR_U32(ctx, 31, 0x3D7B4Cu);
    ctx->pc = 0x3D8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D38u, 0x3D7B44u, 0x3D7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B4Cu;
label_3d7b4c:
    // 0x3d7b4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7b4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b50: 0x12400058  beqz        $s2, . + 4 + (0x58 << 2)
    ctx->pc = 0x3D7B50u;
    {
        const bool branch_taken_0x3d7b50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7B50u;
        // 0x3d7b54: 0x240400a4  addiu       $a0, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7b50) {
            ctx->pc = 0x3D7CB4u;
            goto label_3d7cb4;
        }
    }
    ctx->pc = 0x3D7B58u;
    // 0x3d7b58: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3d7b58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3d7b5c: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7b60: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D7B60u;
    SET_GPR_U32(ctx, 31, 0x3D7B68u);
    ctx->pc = 0x3D7B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B60u;
    // 0x3d7b64: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D7B60u, 0x3D7B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B68u;
label_3d7b68:
    // 0x3d7b68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d7b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d7b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b70: 0x262617f0  addiu       $a2, $s1, 0x17F0
    ctx->pc = 0x3d7b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 6128));
    // 0x3d7b74: 0xc0f661c  jal         func_3D9870
    ctx->pc = 0x3D7B74u;
    SET_GPR_U32(ctx, 31, 0x3D7B7Cu);
    ctx->pc = 0x3D7B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B74u;
    // 0x3d7b78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9870u, 0x3D7B74u, 0x3D7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B7Cu;
label_3d7b7c:
    // 0x3d7b7c: 0x2615000c  addiu       $s5, $s0, 0xC
    ctx->pc = 0x3d7b7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3d7b80: 0x8e251a74  lw          $a1, 0x1A74($s1)
    ctx->pc = 0x3d7b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6772)));
    // 0x3d7b84: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D7B84u;
    SET_GPR_U32(ctx, 31, 0x3D7B8Cu);
    ctx->pc = 0x3D7B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B84u;
    // 0x3d7b88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D7B84u, 0x3D7B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B8Cu;
label_3d7b8c:
    // 0x3d7b8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3d7b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7b94: 0xc0f6c66  jal         func_3DB198
    ctx->pc = 0x3D7B94u;
    SET_GPR_U32(ctx, 31, 0x3D7B9Cu);
    ctx->pc = 0x3D7B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7B94u;
    // 0x3d7b98: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB198u, 0x3D7B94u, 0x3D7B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7B9Cu;
label_3d7b9c:
    // 0x3d7b9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d7b9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ba0: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D7BA0u;
    {
        const bool branch_taken_0x3d7ba0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D7BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7BA0u;
        // 0x3d7ba4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7ba0) {
            ctx->pc = 0x3D7BC8u;
            goto label_3d7bc8;
        }
    }
    ctx->pc = 0x3D7BA8u;
    // 0x3d7ba8: 0xc0f6a44  jal         func_3DA910
    ctx->pc = 0x3D7BA8u;
    SET_GPR_U32(ctx, 31, 0x3D7BB0u);
    ctx->pc = 0x3D7BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7BA8u;
    // 0x3d7bac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA910u, 0x3D7BA8u, 0x3D7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7BB0u;
label_3d7bb0:
    // 0x3d7bb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d7bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bb4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d7bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bb8: 0xc0f6c34  jal         func_3DB0D0
    ctx->pc = 0x3D7BB8u;
    SET_GPR_U32(ctx, 31, 0x3D7BC0u);
    ctx->pc = 0x3D7BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7BB8u;
    // 0x3d7bbc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB0D0u, 0x3D7BB8u, 0x3D7BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7BC0u;
label_3d7bc0:
    // 0x3d7bc0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3D7BC0u;
    {
        const bool branch_taken_0x3d7bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7BC0u;
        // 0x3d7bc4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7bc0) {
            ctx->pc = 0x3D7CA4u;
            goto label_3d7ca4;
        }
    }
    ctx->pc = 0x3D7BC8u;
label_3d7bc8:
    // 0x3d7bc8: 0xc0f6a98  jal         func_3DAA60
    ctx->pc = 0x3D7BC8u;
    SET_GPR_U32(ctx, 31, 0x3D7BD0u);
    ctx->pc = 0x3D7BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7BC8u;
    // 0x3d7bcc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA60u, 0x3D7BC8u, 0x3D7BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7BD0u;
label_3d7bd0:
    // 0x3d7bd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3d7bd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bd4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x3d7bd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7bd8: 0x2121025  or          $v0, $s0, $s2
    ctx->pc = 0x3d7bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 18));
    // 0x3d7bdc: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3d7bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3d7be0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D7BE0u;
    {
        const bool branch_taken_0x3d7be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7BE0u;
        // 0x3d7be4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7be0) {
            ctx->pc = 0x3D7C40u;
            goto label_3d7c40;
        }
    }
    ctx->pc = 0x3D7BE8u;
    // 0x3d7be8: 0x260200a0  addiu       $v0, $s0, 0xA0
    ctx->pc = 0x3d7be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
label_3d7bec:
    // 0x3d7bec: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x3d7becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3d7bf0: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x3d7bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3d7bf4: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x3d7bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3d7bf8: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x3d7bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3d7bfc: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x3d7bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3d7c00: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x3d7c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3d7c04: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x3d7c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3d7c08: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x3d7c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3d7c0c: 0xb0e40007  sdl         $a0, 0x7($a3)
    ctx->pc = 0x3d7c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c10: 0xb4e40000  sdr         $a0, 0x0($a3)
    ctx->pc = 0x3d7c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c14: 0xb0e5000f  sdl         $a1, 0xF($a3)
    ctx->pc = 0x3d7c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c18: 0xb4e50008  sdr         $a1, 0x8($a3)
    ctx->pc = 0x3d7c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c1c: 0xb0e60017  sdl         $a2, 0x17($a3)
    ctx->pc = 0x3d7c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c20: 0xb4e60010  sdr         $a2, 0x10($a3)
    ctx->pc = 0x3d7c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c24: 0xb0e8001f  sdl         $t0, 0x1F($a3)
    ctx->pc = 0x3d7c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c28: 0xb4e80018  sdr         $t0, 0x18($a3)
    ctx->pc = 0x3d7c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3d7c2c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7c30: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D7C30u;
    {
        const bool branch_taken_0x3d7c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7C30u;
        // 0x3d7c34: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7c30) {
            ctx->pc = 0x3D7BECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7bec;
        }
    }
    ctx->pc = 0x3D7C38u;
    // 0x3d7c38: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3D7C38u;
    {
        const bool branch_taken_0x3d7c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d7c38) {
            ctx->pc = 0x3D7C70u;
            goto label_3d7c70;
        }
    }
    ctx->pc = 0x3D7C40u;
label_3d7c40:
    // 0x3d7c40: 0x260200a0  addiu       $v0, $s0, 0xA0
    ctx->pc = 0x3d7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
label_3d7c44:
    // 0x3d7c44: 0xdc690000  ld          $t1, 0x0($v1)
    ctx->pc = 0x3d7c44u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7c48: 0xdc6a0008  ld          $t2, 0x8($v1)
    ctx->pc = 0x3d7c48u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3d7c4c: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x3d7c4cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3d7c50: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x3d7c50u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x3d7c54: 0xfce90000  sd          $t1, 0x0($a3)
    ctx->pc = 0x3d7c54u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 9));
    // 0x3d7c58: 0xfcea0008  sd          $t2, 0x8($a3)
    ctx->pc = 0x3d7c58u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 8), GPR_U64(ctx, 10));
    // 0x3d7c5c: 0xfce40010  sd          $a0, 0x10($a3)
    ctx->pc = 0x3d7c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 4));
    // 0x3d7c60: 0xfce50018  sd          $a1, 0x18($a3)
    ctx->pc = 0x3d7c60u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 24), GPR_U64(ctx, 5));
    // 0x3d7c64: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x3d7c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x3d7c68: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D7C68u;
    {
        const bool branch_taken_0x3d7c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7C68u;
        // 0x3d7c6c: 0x24e70020  addiu       $a3, $a3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d7c68) {
            ctx->pc = 0x3D7C44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d7c44;
        }
    }
    ctx->pc = 0x3D7C70u;
label_3d7c70:
    // 0x3d7c70: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x3d7c70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d7c74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d7c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7c78: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x3d7c78u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x3d7c7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d7c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7c80: 0xc0f6a74  jal         func_3DA9D0
    ctx->pc = 0x3D7C80u;
    SET_GPR_U32(ctx, 31, 0x3D7C88u);
    ctx->pc = 0x3D7C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7C80u;
    // 0x3d7c84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA9D0u, 0x3D7C80u, 0x3D7C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7C88u;
label_3d7c88:
    // 0x3d7c88: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d7c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d7c8c: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x3d7c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3d7c90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d7c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7c94: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D7C94u;
    SET_GPR_U32(ctx, 31, 0x3D7C9Cu);
    ctx->pc = 0x3D7C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7C94u;
    // 0x3d7c98: 0x34a57363  ori         $a1, $a1, 0x7363 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D7C94u, 0x3D7C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7C9Cu;
label_3d7c9c:
    // 0x3d7c9c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x3d7c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ca0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d7ca0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d7ca4:
    // 0x3d7ca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d7ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ca8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3d7ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7cac: 0xc0f6452  jal         func_3D9148
    ctx->pc = 0x3D7CACu;
    SET_GPR_U32(ctx, 31, 0x3D7CB4u);
    ctx->pc = 0x3D7CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7CACu;
    // 0x3d7cb0: 0x8c851a74  lw          $a1, 0x1A74($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9148u, 0x3D7CACu, 0x3D7CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7CB4u;
label_3d7cb4:
    // 0x3d7cb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3d7cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3d7cb8:
    // 0x3d7cb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3d7cb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d7cbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3d7cbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d7cc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3d7cc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d7cc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3d7cc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d7cc8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3d7cc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d7ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7CD0u;
        // 0x3d7cd4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7CD8u;
}
