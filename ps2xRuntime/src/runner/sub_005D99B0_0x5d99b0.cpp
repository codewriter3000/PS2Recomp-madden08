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

// Function: sub_005D99B0
// Address: 0x5d99b0 - 0x5d9bf0
void sub_005D99B0_0x5d99b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D99B0_0x5d99b0");
#endif

    switch (ctx->pc) {
        case 0x5d99f4u: goto label_5d99f4;
        case 0x5d9a18u: goto label_5d9a18;
        case 0x5d9a58u: goto label_5d9a58;
        case 0x5d9a60u: goto label_5d9a60;
        case 0x5d9a70u: goto label_5d9a70;
        case 0x5d9a84u: goto label_5d9a84;
        case 0x5d9a94u: goto label_5d9a94;
        case 0x5d9b08u: goto label_5d9b08;
        case 0x5d9b18u: goto label_5d9b18;
        case 0x5d9b40u: goto label_5d9b40;
        case 0x5d9b58u: goto label_5d9b58;
        case 0x5d9b6cu: goto label_5d9b6c;
        case 0x5d9ba4u: goto label_5d9ba4;
        default: break;
    }

    ctx->pc = 0x5d99b0u;

    // 0x5d99b0: 0x27bdfb40  addiu       $sp, $sp, -0x4C0
    ctx->pc = 0x5d99b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966080));
    // 0x5d99b4: 0x7fb40470  sq          $s4, 0x470($sp)
    ctx->pc = 0x5d99b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 20));
    // 0x5d99b8: 0x7fb50460  sq          $s5, 0x460($sp)
    ctx->pc = 0x5d99b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 21));
    // 0x5d99bc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x5d99bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d99c0: 0x7fb60450  sq          $s6, 0x450($sp)
    ctx->pc = 0x5d99c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 22));
    // 0x5d99c4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x5d99c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d99c8: 0x7fb70440  sq          $s7, 0x440($sp)
    ctx->pc = 0x5d99c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 23));
    // 0x5d99cc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x5d99ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d99d0: 0x7fbe0430  sq          $fp, 0x430($sp)
    ctx->pc = 0x5d99d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 30));
    // 0x5d99d4: 0xafa40410  sw          $a0, 0x410($sp)
    ctx->pc = 0x5d99d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1040), GPR_U32(ctx, 4));
    // 0x5d99d8: 0x7fb004b0  sq          $s0, 0x4B0($sp)
    ctx->pc = 0x5d99d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 16));
    // 0x5d99dc: 0x7fb104a0  sq          $s1, 0x4A0($sp)
    ctx->pc = 0x5d99dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 17));
    // 0x5d99e0: 0x7fb20490  sq          $s2, 0x490($sp)
    ctx->pc = 0x5d99e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 18));
    // 0x5d99e4: 0x7fb30480  sq          $s3, 0x480($sp)
    ctx->pc = 0x5d99e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 19));
    // 0x5d99e8: 0xffbf0420  sd          $ra, 0x420($sp)
    ctx->pc = 0x5d99e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1056), GPR_U64(ctx, 31));
    // 0x5d99ec: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x5D99ECu;
    SET_GPR_U32(ctx, 31, 0x5D99F4u);
    ctx->pc = 0x5D99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D99ECu;
    // 0x5d99f0: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x5D99ECu, 0x5D99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D99F4u;
label_5d99f4:
    // 0x5d99f4: 0xafa20414  sw          $v0, 0x414($sp)
    ctx->pc = 0x5d99f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1044), GPR_U32(ctx, 2));
    // 0x5d99f8: 0x27be0004  addiu       $fp, $sp, 0x4
    ctx->pc = 0x5d99f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x5d99fc: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x5d99fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    // 0x5d9a00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5d9a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9a04: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x5d9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x5d9a08: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x5d9a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5d9a0c: 0xa6e00000  sh          $zero, 0x0($s7)
    ctx->pc = 0x5d9a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d9a10: 0xa6c00000  sh          $zero, 0x0($s6)
    ctx->pc = 0x5d9a10u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d9a14: 0xafa00400  sw          $zero, 0x400($sp)
    ctx->pc = 0x5d9a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1024), GPR_U32(ctx, 0));
label_5d9a18:
    // 0x5d9a18: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5d9a18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x5d9a1c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x5d9a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5d9a20: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x5d9a20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5d9a24: 0x0  nop
    ctx->pc = 0x5d9a24u;
    // NOP
    // 0x5d9a28: 0x0  nop
    ctx->pc = 0x5d9a28u;
    // NOP
    // 0x5d9a2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5D9A2Cu;
    {
        const bool branch_taken_0x5d9a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9A2Cu;
        // 0x5d9a30: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9a2c) {
            ctx->pc = 0x5D9A18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9a18;
        }
    }
    ctx->pc = 0x5D9A34u;
    // 0x5d9a34: 0x8fa20414  lw          $v0, 0x414($sp)
    ctx->pc = 0x5d9a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
    // 0x5d9a38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D9A38u;
    {
        const bool branch_taken_0x5d9a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9A38u;
        // 0x5d9a3c: 0x8fa30414  lw          $v1, 0x414($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9a38) {
            ctx->pc = 0x5D9A48u;
            goto label_5d9a48;
        }
    }
    ctx->pc = 0x5D9A40u;
    // 0x5d9a40: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x5D9A40u;
    {
        const bool branch_taken_0x5d9a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9A40u;
        // 0x5d9a44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9a40) {
            ctx->pc = 0x5D9BBCu;
            goto label_5d9bbc;
        }
    }
    ctx->pc = 0x5D9A48u;
label_5d9a48:
    // 0x5d9a48: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x5D9A48u;
    {
        const bool branch_taken_0x5d9a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9A48u;
        // 0x5d9a4c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9a48) {
            ctx->pc = 0x5D9BB8u;
            goto label_5d9bb8;
        }
    }
    ctx->pc = 0x5D9A50u;
    // 0x5d9a50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9a54: 0x0  nop
    ctx->pc = 0x5d9a54u;
    // NOP
label_5d9a58:
    // 0x5d9a58: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9A58u;
    SET_GPR_U32(ctx, 31, 0x5D9A60u);
    ctx->pc = 0x5D9A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9A58u;
    // 0x5d9a5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9A58u, 0x5D9A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9A60u;
label_5d9a60:
    // 0x5d9a60: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5D9A60u;
    {
        const bool branch_taken_0x5d9a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9A60u;
        // 0x5d9a64: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9a60) {
            ctx->pc = 0x5D9B10u;
            goto label_5d9b10;
        }
    }
    ctx->pc = 0x5D9A68u;
    // 0x5d9a68: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9A68u;
    SET_GPR_U32(ctx, 31, 0x5D9A70u);
    ctx->pc = 0x5D9A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9A68u;
    // 0x5d9a6c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9A68u, 0x5D9A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9A70u;
label_5d9a70:
    // 0x5d9a70: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d9a70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9a74: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d9a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9a78: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x5d9a78u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5d9a7c: 0xc176636  jal         func_5D98D8
    ctx->pc = 0x5D9A7Cu;
    SET_GPR_U32(ctx, 31, 0x5D9A84u);
    ctx->pc = 0x5D9A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9A7Cu;
    // 0x5d9a80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D98D8u, 0x5D9A7Cu, 0x5D9A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9A84u;
label_5d9a84:
    // 0x5d9a84: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5d9a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9a88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9a8c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9A8Cu;
    SET_GPR_U32(ctx, 31, 0x5D9A94u);
    ctx->pc = 0x5D9A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9A8Cu;
    // 0x5d9a90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9A8Cu, 0x5D9A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9A94u;
label_5d9a94:
    // 0x5d9a94: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d9a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9a98: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x5d9a98u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5d9a9c: 0x8fa20410  lw          $v0, 0x410($sp)
    ctx->pc = 0x5d9a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x5d9aa0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D9AA0u;
    {
        const bool branch_taken_0x5d9aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9AA0u;
        // 0x5d9aa4: 0x8fa30410  lw          $v1, 0x410($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9aa0) {
            ctx->pc = 0x5D9AC0u;
            goto label_5d9ac0;
        }
    }
    ctx->pc = 0x5D9AA8u;
    // 0x5d9aa8: 0x1a00003e  blez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x5D9AA8u;
    {
        const bool branch_taken_0x5d9aa8 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5D9AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9AA8u;
        // 0x5d9aac: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9aa8) {
            ctx->pc = 0x5D9BA4u;
            goto label_5d9ba4;
        }
    }
    ctx->pc = 0x5D9AB0u;
    // 0x5d9ab0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d9ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d9ab4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d9ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d9ab8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5D9AB8u;
    {
        const bool branch_taken_0x5d9ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9AB8u;
        // 0x5d9abc: 0x3c21021  addu        $v0, $fp, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9ab8) {
            ctx->pc = 0x5D9AE4u;
            goto label_5d9ae4;
        }
    }
    ctx->pc = 0x5D9AC0u;
label_5d9ac0:
    // 0x5d9ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d9ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9ac4: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5D9AC4u;
    {
        const bool branch_taken_0x5d9ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D9AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9AC4u;
        // 0x5d9ac8: 0x8fa30414  lw          $v1, 0x414($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9ac4) {
            ctx->pc = 0x5D9BA8u;
            goto label_5d9ba8;
        }
    }
    ctx->pc = 0x5D9ACCu;
    // 0x5d9acc: 0x1a000036  blez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5D9ACCu;
    {
        const bool branch_taken_0x5d9acc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5D9AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9ACCu;
        // 0x5d9ad0: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9acc) {
            ctx->pc = 0x5D9BA8u;
            goto label_5d9ba8;
        }
    }
    ctx->pc = 0x5D9AD4u;
    // 0x5d9ad4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x5d9ad4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d9ad8: 0x0  nop
    ctx->pc = 0x5d9ad8u;
    // NOP
    // 0x5d9adc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5d9adcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5d9ae0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x5d9ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
label_5d9ae4:
    // 0x5d9ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9ae8: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x5d9ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d9aec: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5d9aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9af0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x5d9af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9af4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5d9af4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9af8: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x5d9af8u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5d9afc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5d9afcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b00: 0xc176650  jal         func_5D9940
    ctx->pc = 0x5D9B00u;
    SET_GPR_U32(ctx, 31, 0x5D9B08u);
    ctx->pc = 0x5D9B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9B00u;
    // 0x5d9b04: 0xe44c0000  swc1        $f12, 0x0($v0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9940u, 0x5D9B00u, 0x5D9B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9B08u;
label_5d9b08:
    // 0x5d9b08: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5D9B08u;
    {
        const bool branch_taken_0x5d9b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D9B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9B08u;
        // 0x5d9b0c: 0x8fa30414  lw          $v1, 0x414($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9b08) {
            ctx->pc = 0x5D9BA8u;
            goto label_5d9ba8;
        }
    }
    ctx->pc = 0x5D9B10u;
label_5d9b10:
    // 0x5d9b10: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9B10u;
    SET_GPR_U32(ctx, 31, 0x5D9B18u);
    ctx->pc = 0x5D9B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9B10u;
    // 0x5d9b14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9B10u, 0x5D9B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9B18u;
label_5d9b18:
    // 0x5d9b18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d9b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d9b1c: 0x14430022  bne         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x5D9B1Cu;
    {
        const bool branch_taken_0x5d9b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D9B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9B1Cu;
        // 0x5d9b20: 0x8fa30414  lw          $v1, 0x414($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9b1c) {
            ctx->pc = 0x5D9BA8u;
            goto label_5d9ba8;
        }
    }
    ctx->pc = 0x5D9B24u;
    // 0x5d9b24: 0x8fa30410  lw          $v1, 0x410($sp)
    ctx->pc = 0x5d9b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x5d9b28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d9b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d9b2c: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5D9B2Cu;
    {
        const bool branch_taken_0x5d9b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D9B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9B2Cu;
        // 0x5d9b30: 0x8fa30414  lw          $v1, 0x414($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9b2c) {
            ctx->pc = 0x5D9BA8u;
            goto label_5d9ba8;
        }
    }
    ctx->pc = 0x5D9B34u;
    // 0x5d9b34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d9b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b38: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9B38u;
    SET_GPR_U32(ctx, 31, 0x5D9B40u);
    ctx->pc = 0x5D9B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9B38u;
    // 0x5d9b3c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9B38u, 0x5D9B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9B40u;
label_5d9b40:
    // 0x5d9b40: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d9b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9b44: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x5d9b44u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5d9b48: 0x1a000016  blez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D9B48u;
    {
        const bool branch_taken_0x5d9b48 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x5D9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9B48u;
        // 0x5d9b4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9b48) {
            ctx->pc = 0x5D9BA4u;
            goto label_5d9ba4;
        }
    }
    ctx->pc = 0x5D9B50u;
    // 0x5d9b50: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D9B50u;
    SET_GPR_U32(ctx, 31, 0x5D9B58u);
    ctx->pc = 0x5D9B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9B50u;
    // 0x5d9b54: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D9B50u, 0x5D9B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9B58u;
label_5d9b58:
    // 0x5d9b58: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5d9b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5d9b5c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d9b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b60: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x5d9b60u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x5d9b64: 0xc176636  jal         func_5D98D8
    ctx->pc = 0x5D9B64u;
    SET_GPR_U32(ctx, 31, 0x5D9B6Cu);
    ctx->pc = 0x5D9B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9B64u;
    // 0x5d9b68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D98D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D98D8u, 0x5D9B64u, 0x5D9B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9B6Cu;
label_5d9b6c:
    // 0x5d9b6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5d9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5d9b70: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x5d9b70u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d9b74: 0x0  nop
    ctx->pc = 0x5d9b74u;
    // NOP
    // 0x5d9b78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5d9b78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5d9b7c: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x5d9b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x5d9b80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d9b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b84: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x5d9b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5d9b88: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5d9b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b8c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x5d9b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b90: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5d9b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b94: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x5d9b94u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5d9b98: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5d9b98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d9b9c: 0xc176650  jal         func_5D9940
    ctx->pc = 0x5D9B9Cu;
    SET_GPR_U32(ctx, 31, 0x5D9BA4u);
    ctx->pc = 0x5D9BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D9B9Cu;
    // 0x5d9ba0: 0xe44c0000  swc1        $f12, 0x0($v0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9940u, 0x5D9B9Cu, 0x5D9BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D9BA4u;
label_5d9ba4:
    // 0x5d9ba4: 0x8fa30414  lw          $v1, 0x414($sp)
    ctx->pc = 0x5d9ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
label_5d9ba8:
    // 0x5d9ba8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5d9ba8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5d9bac: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x5d9bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5d9bb0: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x5D9BB0u;
    {
        const bool branch_taken_0x5d9bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9BB0u;
        // 0x5d9bb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d9bb0) {
            ctx->pc = 0x5D9A58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d9a58;
        }
    }
    ctx->pc = 0x5D9BB8u;
label_5d9bb8:
    // 0x5d9bb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d9bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d9bbc:
    // 0x5d9bbc: 0x7bb004b0  lq          $s0, 0x4B0($sp)
    ctx->pc = 0x5d9bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
    // 0x5d9bc0: 0x7bb104a0  lq          $s1, 0x4A0($sp)
    ctx->pc = 0x5d9bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
    // 0x5d9bc4: 0x7bb20490  lq          $s2, 0x490($sp)
    ctx->pc = 0x5d9bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x5d9bc8: 0x7bb30480  lq          $s3, 0x480($sp)
    ctx->pc = 0x5d9bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x5d9bcc: 0x7bb40470  lq          $s4, 0x470($sp)
    ctx->pc = 0x5d9bccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x5d9bd0: 0x7bb50460  lq          $s5, 0x460($sp)
    ctx->pc = 0x5d9bd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x5d9bd4: 0x7bb60450  lq          $s6, 0x450($sp)
    ctx->pc = 0x5d9bd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x5d9bd8: 0x7bb70440  lq          $s7, 0x440($sp)
    ctx->pc = 0x5d9bd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x5d9bdc: 0x7bbe0430  lq          $fp, 0x430($sp)
    ctx->pc = 0x5d9bdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x5d9be0: 0xdfbf0420  ld          $ra, 0x420($sp)
    ctx->pc = 0x5d9be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x5d9be4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D9BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D9BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D9BE4u;
        // 0x5d9be8: 0x27bd04c0  addiu       $sp, $sp, 0x4C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D9BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D9BECu;
    // 0x5d9bec: 0x0  nop
    ctx->pc = 0x5d9becu;
    // NOP
}
