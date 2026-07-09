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

// Function: sub_003E4C50
// Address: 0x3e4c50 - 0x3e4db8
void sub_003E4C50_0x3e4c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E4C50_0x3e4c50");
#endif

    switch (ctx->pc) {
        case 0x3e4c98u: goto label_3e4c98;
        case 0x3e4ce0u: goto label_3e4ce0;
        case 0x3e4cf0u: goto label_3e4cf0;
        case 0x3e4d14u: goto label_3e4d14;
        case 0x3e4d1cu: goto label_3e4d1c;
        case 0x3e4d3cu: goto label_3e4d3c;
        case 0x3e4d44u: goto label_3e4d44;
        default: break;
    }

    ctx->pc = 0x3e4c50u;

    // 0x3e4c50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3e4c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3e4c54: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3e4c54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4c58: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3e4c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3e4c5c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3e4c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3e4c60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3e4c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4c64: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3e4c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3e4c68: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3e4c68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4c6c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3e4c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3e4c70: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3e4c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3e4c74: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3e4c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3e4c78: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3e4c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3e4c7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e4c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e4c80: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x3e4c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x3e4c84: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x3e4c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3e4c88: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E4C88u;
    {
        const bool branch_taken_0x3e4c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E4C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4C88u;
        // 0x3e4c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4c88) {
            ctx->pc = 0x3E4CB4u;
            goto label_3e4cb4;
        }
    }
    ctx->pc = 0x3E4C90u;
    // 0x3e4c90: 0x24e40014  addiu       $a0, $a3, 0x14
    ctx->pc = 0x3e4c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
    // 0x3e4c94: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3e4c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3e4c98:
    // 0x3e4c98: 0x28a2000b  slti        $v0, $a1, 0xB
    ctx->pc = 0x3e4c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3e4c9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E4C9Cu;
    {
        const bool branch_taken_0x3e4c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4C9Cu;
        // 0x3e4ca0: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4c9c) {
            ctx->pc = 0x3E4CB4u;
            goto label_3e4cb4;
        }
    }
    ctx->pc = 0x3E4CA4u;
    // 0x3e4ca4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3e4ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e4ca8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x3e4ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3e4cac: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3E4CACu;
    {
        const bool branch_taken_0x3e4cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e4cac) {
            ctx->pc = 0x3E4CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4CACu;
            // 0x3e4cb0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4c98;
        }
    }
    ctx->pc = 0x3E4CB4u;
label_3e4cb4:
    // 0x3e4cb4: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x3e4cb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3e4cb8: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x3E4CB8u;
    {
        const bool branch_taken_0x3e4cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4CB8u;
        // 0x3e4cbc: 0x240300cc  addiu       $v1, $zero, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4cb8) {
            ctx->pc = 0x3E4D8Cu;
            goto label_3e4d8c;
        }
    }
    ctx->pc = 0x3E4CC0u;
    // 0x3e4cc0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3e4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3e4cc4: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x3e4cc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3e4cc8: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x3e4cc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3e4ccc: 0x24e40018  addiu       $a0, $a3, 0x18
    ctx->pc = 0x3e4cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x3e4cd0: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3e4cd0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3e4cd4: 0x246301b0  addiu       $v1, $v1, 0x1B0
    ctx->pc = 0x3e4cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    // 0x3e4cd8: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x3e4cd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3e4cdc: 0x679821  addu        $s3, $v1, $a3
    ctx->pc = 0x3e4cdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_3e4ce0:
    // 0x3e4ce0: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x3e4ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3e4ce4: 0x26c51368  addiu       $a1, $s6, 0x1368
    ctx->pc = 0x3e4ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4968));
    // 0x3e4ce8: 0xc0f72ce  jal         func_3DCB38
    ctx->pc = 0x3E4CE8u;
    SET_GPR_U32(ctx, 31, 0x3E4CF0u);
    ctx->pc = 0x3E4CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4CE8u;
    // 0x3e4cec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3E4CE8u, 0x3E4CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4CF0u;
label_3e4cf0:
    // 0x3e4cf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e4cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4cf4: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3E4CF4u;
    {
        const bool branch_taken_0x3e4cf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4CF4u;
        // 0x3e4cf8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4cf4) {
            ctx->pc = 0x3E4D68u;
            goto label_3e4d68;
        }
    }
    ctx->pc = 0x3E4CFCu;
    // 0x3e4cfc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e4cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e4d00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e4d00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4d04: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3e4d04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e4d08: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3e4d08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3e4d0c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4D0Cu;
    SET_GPR_U32(ctx, 31, 0x3E4D14u);
    ctx->pc = 0x3E4D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4D0Cu;
    // 0x3e4d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4D0Cu, 0x3E4D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4D14u;
label_3e4d14:
    // 0x3e4d14: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4D14u;
    SET_GPR_U32(ctx, 31, 0x3E4D1Cu);
    ctx->pc = 0x3E4D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4D14u;
    // 0x3e4d18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4D14u, 0x3E4D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4D1Cu;
label_3e4d1c:
    // 0x3e4d1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4d20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e4d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4d24: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e4d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e4d28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e4d28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4d2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e4d2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4d30: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3e4d30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3e4d34: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4D34u;
    SET_GPR_U32(ctx, 31, 0x3E4D3Cu);
    ctx->pc = 0x3E4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4D34u;
    // 0x3e4d38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4D34u, 0x3E4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4D3Cu;
label_3e4d3c:
    // 0x3e4d3c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4D3Cu;
    SET_GPR_U32(ctx, 31, 0x3E4D44u);
    ctx->pc = 0x3E4D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4D3Cu;
    // 0x3e4d40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4D3Cu, 0x3E4D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4D44u;
label_3e4d44:
    // 0x3e4d44: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x3e4d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3e4d48: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3E4D48u;
    {
        const bool branch_taken_0x3e4d48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4D48u;
        // 0x3e4d4c: 0x122080  sll         $a0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4d48) {
            ctx->pc = 0x3E4D7Cu;
            goto label_3e4d7c;
        }
    }
    ctx->pc = 0x3E4D50u;
    // 0x3e4d50: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3e4d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3e4d54: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x3e4d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x3e4d58: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x3e4d58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3e4d5c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x3e4d5cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x3e4d60: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4D60u;
    {
        const bool branch_taken_0x3e4d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4D60u;
        // 0x3e4d64: 0xac820124  sw          $v0, 0x124($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4d60) {
            ctx->pc = 0x3E4D7Cu;
            goto label_3e4d7c;
        }
    }
    ctx->pc = 0x3E4D68u;
label_3e4d68:
    // 0x3e4d68: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x3e4d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3e4d6c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E4D6Cu;
    {
        const bool branch_taken_0x3e4d6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4D6Cu;
        // 0x3e4d70: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4d6c) {
            ctx->pc = 0x3E4D7Cu;
            goto label_3e4d7c;
        }
    }
    ctx->pc = 0x3E4D74u;
    // 0x3e4d74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3e4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e4d78: 0xac400124  sw          $zero, 0x124($v0)
    ctx->pc = 0x3e4d78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 292), GPR_U32(ctx, 0));
label_3e4d7c:
    // 0x3e4d7c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3e4d7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3e4d80: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x3e4d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3e4d84: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x3E4D84u;
    {
        const bool branch_taken_0x3e4d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4D84u;
        // 0x3e4d88: 0x267300cc  addiu       $s3, $s3, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4d84) {
            ctx->pc = 0x3E4CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4ce0;
        }
    }
    ctx->pc = 0x3E4D8Cu;
label_3e4d8c:
    // 0x3e4d8c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3e4d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e4d90: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3e4d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e4d94: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3e4d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e4d98: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3e4d98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e4d9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3e4d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e4da0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3e4da0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e4da4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3e4da4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e4da8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e4da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e4dac: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4DACu;
        // 0x3e4db0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E4DB4u;
    // 0x3e4db4: 0x0  nop
    ctx->pc = 0x3e4db4u;
    // NOP
}
