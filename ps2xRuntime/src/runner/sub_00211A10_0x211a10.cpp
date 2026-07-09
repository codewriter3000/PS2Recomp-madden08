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

// Function: sub_00211A10
// Address: 0x211a10 - 0x213860
void sub_00211A10_0x211a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00211A10_0x211a10");
#endif

    switch (ctx->pc) {
        case 0x211aacu: goto label_211aac;
        case 0x211ad4u: goto label_211ad4;
        case 0x211af0u: goto label_211af0;
        case 0x211c44u: goto label_211c44;
        case 0x211c58u: goto label_211c58;
        case 0x211c84u: goto label_211c84;
        case 0x211ca8u: goto label_211ca8;
        case 0x211d54u: goto label_211d54;
        case 0x211d78u: goto label_211d78;
        case 0x211de4u: goto label_211de4;
        case 0x211e08u: goto label_211e08;
        case 0x211e20u: goto label_211e20;
        case 0x211ef8u: goto label_211ef8;
        case 0x211f08u: goto label_211f08;
        case 0x2120ccu: goto label_2120cc;
        case 0x2121ecu: goto label_2121ec;
        case 0x2122f4u: goto label_2122f4;
        case 0x212314u: goto label_212314;
        case 0x212618u: goto label_212618;
        case 0x212644u: goto label_212644;
        default: break;
    }

    ctx->pc = 0x211a10u;

    // 0x211a10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x211a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x211a14: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x211a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x211a18: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x211a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x211a1c: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x211a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x211a20: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x211a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211a24: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x211a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x211a28: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x211a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x211a2c: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x211a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211a30: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x211a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x211a34: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x211a34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211a38: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x211a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x211a3c: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x211a3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211a40: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x211a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x211a44: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x211a44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211a48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x211a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x211a4c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x211a4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211a50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x211a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x211a54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x211a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211a58: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x211a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x211a5c: 0x8fb50080  lw          $s5, 0x80($sp)
    ctx->pc = 0x211a5cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211a60: 0x10c20014  beq         $a2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x211A60u;
    {
        const bool branch_taken_0x211a60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x211A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A60u;
        // 0x211a64: 0x8fb00088  lw          $s0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a60) {
            ctx->pc = 0x211AB4u;
            goto label_211ab4;
        }
    }
    ctx->pc = 0x211A68u;
    // 0x211a68: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x211a68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x211a6c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x211A6Cu;
    {
        const bool branch_taken_0x211a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211a6c) {
            ctx->pc = 0x211A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211A6Cu;
            // 0x211a70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211A84u;
            goto label_211a84;
        }
    }
    ctx->pc = 0x211A74u;
    // 0x211a74: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x211A74u;
    {
        const bool branch_taken_0x211a74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A74u;
        // 0x211a78: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a74) {
            ctx->pc = 0x211A94u;
            goto label_211a94;
        }
    }
    ctx->pc = 0x211A7Cu;
    // 0x211a7c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x211A7Cu;
    {
        const bool branch_taken_0x211a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A7Cu;
        // 0x211a80: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a7c) {
            ctx->pc = 0x211AF8u;
            goto label_211af8;
        }
    }
    ctx->pc = 0x211A84u;
label_211a84:
    // 0x211a84: 0x50c20015  beql        $a2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x211A84u;
    {
        const bool branch_taken_0x211a84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x211a84) {
            ctx->pc = 0x211A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211A84u;
            // 0x211a88: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211ADCu;
            goto label_211adc;
        }
    }
    ctx->pc = 0x211A8Cu;
    // 0x211a8c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x211A8Cu;
    {
        const bool branch_taken_0x211a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A8Cu;
        // 0x211a90: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a8c) {
            ctx->pc = 0x211AF8u;
            goto label_211af8;
        }
    }
    ctx->pc = 0x211A94u;
label_211a94:
    // 0x211a94: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x211a94u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x211a98: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x211a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x211a9c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x211a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211aa0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x211aa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211aa4: 0xc0786a0  jal         func_1E1A80
    ctx->pc = 0x211AA4u;
    SET_GPR_U32(ctx, 31, 0x211AACu);
    ctx->pc = 0x211AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211AA4u;
    // 0x211aa8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x211AA4u, 0x211AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211AACu;
label_211aac:
    // 0x211aac: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x211AACu;
    {
        const bool branch_taken_0x211aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AACu;
        // 0x211ab0: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211aac) {
            ctx->pc = 0x211AF4u;
            goto label_211af4;
        }
    }
    ctx->pc = 0x211AB4u;
label_211ab4:
    // 0x211ab4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x211ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211ab8: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x211ab8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211abc: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x211abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x211ac0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x211ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211ac4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x211ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211ac8: 0x37aa0004  ori         $t2, $sp, 0x4
    ctx->pc = 0x211ac8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x211acc: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x211ACCu;
    SET_GPR_U32(ctx, 31, 0x211AD4u);
    ctx->pc = 0x211AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211ACCu;
    // 0x211ad0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x211ACCu, 0x211AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211AD4u;
label_211ad4:
    // 0x211ad4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x211AD4u;
    {
        const bool branch_taken_0x211ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AD4u;
        // 0x211ad8: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ad4) {
            ctx->pc = 0x211AF4u;
            goto label_211af4;
        }
    }
    ctx->pc = 0x211ADCu;
label_211adc:
    // 0x211adc: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x211adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x211ae0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x211ae0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211ae4: 0x37aa0004  ori         $t2, $sp, 0x4
    ctx->pc = 0x211ae4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x211ae8: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x211AE8u;
    SET_GPR_U32(ctx, 31, 0x211AF0u);
    ctx->pc = 0x211AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211AE8u;
    // 0x211aec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x211AE8u, 0x211AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211AF0u;
label_211af0:
    // 0x211af0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x211af0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_211af4:
    // 0x211af4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x211af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_211af8:
    // 0x211af8: 0x55200023  bnel        $t1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x211AF8u;
    {
        const bool branch_taken_0x211af8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x211af8) {
            ctx->pc = 0x211AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211AF8u;
            // 0x211afc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211B88u;
            goto label_211b88;
        }
    }
    ctx->pc = 0x211B00u;
    // 0x211b00: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x211B00u;
    {
        const bool branch_taken_0x211b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B00u;
        // 0x211b04: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b00) {
            ctx->pc = 0x211B84u;
            goto label_211b84;
        }
    }
    ctx->pc = 0x211B08u;
    // 0x211b08: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x211B08u;
    {
        const bool branch_taken_0x211b08 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x211B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B08u;
        // 0x211b0c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b08) {
            ctx->pc = 0x211B18u;
            goto label_211b18;
        }
    }
    ctx->pc = 0x211B10u;
    // 0x211b10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x211B10u;
    {
        const bool branch_taken_0x211b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B10u;
        // 0x211b14: 0x2223818  mult        $a3, $s1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b10) {
            ctx->pc = 0x211B30u;
            goto label_211b30;
        }
    }
    ctx->pc = 0x211B18u;
label_211b18:
    // 0x211b18: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x211B18u;
    {
        const bool branch_taken_0x211b18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x211b18) {
            ctx->pc = 0x211B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211B18u;
            // 0x211b1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x211B20u;
            goto label_211b20;
        }
    }
    ctx->pc = 0x211B20u;
label_211b20:
    // 0x211b20: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x211b20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211b24: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x211b24u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x211b28: 0x1012  mflo        $v0
    ctx->pc = 0x211b28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x211b2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x211b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_211b30:
    // 0x211b30: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x211b30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x211b34: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211B34u;
    {
        const bool branch_taken_0x211b34 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x211B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B34u;
        // 0x211b38: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b34) {
            ctx->pc = 0x211B44u;
            goto label_211b44;
        }
    }
    ctx->pc = 0x211B3Cu;
    // 0x211b3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211B3Cu;
    {
        const bool branch_taken_0x211b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B3Cu;
        // 0x211b40: 0x2421018  mult        $v0, $s2, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b3c) {
            ctx->pc = 0x211B58u;
            goto label_211b58;
        }
    }
    ctx->pc = 0x211B44u;
label_211b44:
    // 0x211b44: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x211B44u;
    {
        const bool branch_taken_0x211b44 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x211b44) {
            ctx->pc = 0x211B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211B44u;
            // 0x211b48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x211B4Cu;
            goto label_211b4c;
        }
    }
    ctx->pc = 0x211B4Cu;
label_211b4c:
    // 0x211b4c: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x211b4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211b50: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x211b50u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x211b54: 0x1012  mflo        $v0
    ctx->pc = 0x211b54u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_211b58:
    // 0x211b58: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x211b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x211b5c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x211b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x211b60: 0x543821  addu        $a3, $v0, $s4
    ctx->pc = 0x211b60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x211b64: 0xf3102b  sltu        $v0, $a3, $s3
    ctx->pc = 0x211b64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x211b68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211B68u;
    {
        const bool branch_taken_0x211b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B68u;
        // 0x211b6c: 0xae070000  sw          $a3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b68) {
            ctx->pc = 0x211B78u;
            goto label_211b78;
        }
    }
    ctx->pc = 0x211B70u;
    // 0x211b70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x211B70u;
    {
        const bool branch_taken_0x211b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B70u;
        // 0x211b74: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b70) {
            ctx->pc = 0x211B84u;
            goto label_211b84;
        }
    }
    ctx->pc = 0x211B78u;
label_211b78:
    // 0x211b78: 0x2a7102b  sltu        $v0, $s5, $a3
    ctx->pc = 0x211b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x211b7c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x211B7Cu;
    {
        const bool branch_taken_0x211b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211b7c) {
            ctx->pc = 0x211B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211B7Cu;
            // 0x211b80: 0xae150000  sw          $s5, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211B84u;
            goto label_211b84;
        }
    }
    ctx->pc = 0x211B84u;
label_211b84:
    // 0x211b84: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x211b84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_211b88:
    // 0x211b88: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x211b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211b8c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x211b8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211b90: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x211b90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211b94: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x211b94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211b98: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x211b98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211b9c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x211b9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211ba0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x211BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BA4u;
        // 0x211ba8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211BACu;
    // 0x211bac: 0x0  nop
    ctx->pc = 0x211bacu;
    // NOP
    // 0x211bb0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x211bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x211bb4: 0x8f85d93c  lw          $a1, -0x26C4($gp)
    ctx->pc = 0x211bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x211bb8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x211bb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x211bbc: 0x8f83d934  lw          $v1, -0x26CC($gp)
    ctx->pc = 0x211bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211bc0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x211bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211bc4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x211bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x211bc8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x211BC8u;
    {
        const bool branch_taken_0x211bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BC8u;
        // 0x211bcc: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211bc8) {
            ctx->pc = 0x211BFCu;
            goto label_211bfc;
        }
    }
    ctx->pc = 0x211BD0u;
    // 0x211bd0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x211bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211bd4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x211BD4u;
    {
        const bool branch_taken_0x211bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x211bd4) {
            ctx->pc = 0x211BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211BD4u;
            // 0x211bd8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x211BDCu;
            goto label_211bdc;
        }
    }
    ctx->pc = 0x211BDCu;
label_211bdc:
    // 0x211bdc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x211bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211be0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x211be0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x211be4: 0x1012  mflo        $v0
    ctx->pc = 0x211be4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x211be8: 0x2c430065  sltiu       $v1, $v0, 0x65
    ctx->pc = 0x211be8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x211bec: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x211BECu;
    {
        const bool branch_taken_0x211bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x211BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BECu;
        // 0x211bf0: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211bec) {
            ctx->pc = 0x211C04u;
            goto label_211c04;
        }
    }
    ctx->pc = 0x211BF4u;
    // 0x211bf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211BF4u;
    {
        const bool branch_taken_0x211bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BF4u;
        // 0x211bf8: 0xace40000  sw          $a0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211bf4) {
            ctx->pc = 0x211C04u;
            goto label_211c04;
        }
    }
    ctx->pc = 0x211BFCu;
label_211bfc:
    // 0x211bfc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x211bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211c00: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x211c00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_211c04:
    // 0x211c04: 0x3e00008  jr          $ra
    ctx->pc = 0x211C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C04u;
        // 0x211c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211C0Cu;
    // 0x211c0c: 0x0  nop
    ctx->pc = 0x211c0cu;
    // NOP
    // 0x211c10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x211c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x211c14: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x211c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x211c18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x211c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x211c1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x211c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x211c20: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x211c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c24: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x211c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x211c28: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x211c28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c2c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x211c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x211c30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x211c30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x211c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x211c38: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x211c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x211c3c: 0xc194700  jal         func_651C00
    ctx->pc = 0x211C3Cu;
    SET_GPR_U32(ctx, 31, 0x211C44u);
    ctx->pc = 0x211C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C3Cu;
    // 0x211c40: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211C3Cu, 0x211C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C44u;
label_211c44:
    // 0x211c44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x211c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x211c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c50: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x211C50u;
    SET_GPR_U32(ctx, 31, 0x211C58u);
    ctx->pc = 0x211C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C50u;
    // 0x211c54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x211C50u, 0x211C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C58u;
label_211c58:
    // 0x211c58: 0x3c085941  lui         $t0, 0x5941
    ctx->pc = 0x211c58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
    // 0x211c5c: 0x3c095448  lui         $t1, 0x5448
    ctx->pc = 0x211c5cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21576 << 16));
    // 0x211c60: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x211c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x211c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c68: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x211c68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x211c6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x211c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c70: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x211c70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x211c74: 0x35294344  ori         $t1, $t1, 0x4344
    ctx->pc = 0x211c74u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17220);
    // 0x211c78: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x211c78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x211c7c: 0xc19159e  jal         func_645678
    ctx->pc = 0x211C7Cu;
    SET_GPR_U32(ctx, 31, 0x211C84u);
    ctx->pc = 0x211C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C7Cu;
    // 0x211c80: 0x3a0582d  daddu       $t3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645678u, 0x211C7Cu, 0x211C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C84u;
label_211c84:
    // 0x211c84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x211c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c88: 0x14c0001e  bnez        $a2, . + 4 + (0x1E << 2)
    ctx->pc = 0x211C88u;
    {
        const bool branch_taken_0x211c88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x211C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C88u;
        // 0x211c8c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c88) {
            ctx->pc = 0x211D04u;
            goto label_211d04;
        }
    }
    ctx->pc = 0x211C90u;
    // 0x211c90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x211c90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x211c94: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x211c94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x211c98: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x211c98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c9c: 0x24a58c60  addiu       $a1, $a1, -0x73A0
    ctx->pc = 0x211c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937696));
    // 0x211ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x211CA0u;
    SET_GPR_U32(ctx, 31, 0x211CA8u);
    ctx->pc = 0x211CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211CA0u;
    // 0x211ca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x211CA0u, 0x211CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211CA8u;
label_211ca8:
    // 0x211ca8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x211ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211cac: 0x14c00015  bnez        $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x211CACu;
    {
        const bool branch_taken_0x211cac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x211CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CACu;
        // 0x211cb0: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cac) {
            ctx->pc = 0x211D04u;
            goto label_211d04;
        }
    }
    ctx->pc = 0x211CB4u;
    // 0x211cb4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x211cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211cb8: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x211CB8u;
    {
        const bool branch_taken_0x211cb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CB8u;
        // 0x211cbc: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cb8) {
            ctx->pc = 0x211D00u;
            goto label_211d00;
        }
    }
    ctx->pc = 0x211CC0u;
    // 0x211cc0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x211cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211cc4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x211cc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211cc8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x211cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211ccc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x211cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x211cd0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x211CD0u;
    {
        const bool branch_taken_0x211cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x211cd0) {
            ctx->pc = 0x211CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211CD0u;
            // 0x211cd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x211CD8u;
            goto label_211cd8;
        }
    }
    ctx->pc = 0x211CD8u;
label_211cd8:
    // 0x211cd8: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x211cd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x211cdc: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x211cdcu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x211ce0: 0x1012  mflo        $v0
    ctx->pc = 0x211ce0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x211ce4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x211ce4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x211ce8: 0x1812  mflo        $v1
    ctx->pc = 0x211ce8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x211cec: 0x2c640065  sltiu       $a0, $v1, 0x65
    ctx->pc = 0x211cecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x211cf0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211CF0u;
    {
        const bool branch_taken_0x211cf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x211CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CF0u;
        // 0x211cf4: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cf0) {
            ctx->pc = 0x211D08u;
            goto label_211d08;
        }
    }
    ctx->pc = 0x211CF8u;
    // 0x211cf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211CF8u;
    {
        const bool branch_taken_0x211cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CF8u;
        // 0x211cfc: 0xae450000  sw          $a1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211cf8) {
            ctx->pc = 0x211D08u;
            goto label_211d08;
        }
    }
    ctx->pc = 0x211D00u;
label_211d00:
    // 0x211d00: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x211d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_211d04:
    // 0x211d04: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x211d04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_211d08:
    // 0x211d08: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x211d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211d0c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x211d0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x211d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211d14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x211d14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211d18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x211d18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211d1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211d20: 0x3e00008  jr          $ra
    ctx->pc = 0x211D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D20u;
        // 0x211d24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211D28u;
    // 0x211d28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x211d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x211d2c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x211d2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x211d30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x211d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x211d34: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x211d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x211d38: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x211d38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x211d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x211d40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x211d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x211d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x211d48: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x211d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d4c: 0xc194700  jal         func_651C00
    ctx->pc = 0x211D4Cu;
    SET_GPR_U32(ctx, 31, 0x211D54u);
    ctx->pc = 0x211D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211D4Cu;
    // 0x211d50: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211D4Cu, 0x211D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D54u;
label_211d54:
    // 0x211d54: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x211d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x211d58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x211d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d5c: 0x24a59288  addiu       $a1, $a1, -0x6D78
    ctx->pc = 0x211d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939272));
    // 0x211d60: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x211d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d64: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x211d64u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x211d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x211D70u;
    SET_GPR_U32(ctx, 31, 0x211D78u);
    ctx->pc = 0x211D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211D70u;
    // 0x211d74: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x211D70u, 0x211D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D78u;
label_211d78:
    // 0x211d78: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x211d78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d7c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x211d7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211d80: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211D80u;
    {
        const bool branch_taken_0x211d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D80u;
        // 0x211d84: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d80) {
            ctx->pc = 0x211D90u;
            goto label_211d90;
        }
    }
    ctx->pc = 0x211D88u;
    // 0x211d88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x211D88u;
    {
        const bool branch_taken_0x211d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D88u;
        // 0x211d8c: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d88) {
            ctx->pc = 0x211D94u;
            goto label_211d94;
        }
    }
    ctx->pc = 0x211D90u;
label_211d90:
    // 0x211d90: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x211d90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_211d94:
    // 0x211d94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x211d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211d98: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x211d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x211d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211da0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x211da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211da4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211da8: 0x3e00008  jr          $ra
    ctx->pc = 0x211DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DA8u;
        // 0x211dac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211DB0u;
    // 0x211db0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x211db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x211db4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x211db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x211db8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x211db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x211dbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x211dbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x211dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x211dc4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x211dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x211dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x211dcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x211dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x211dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x211dd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x211dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dd8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x211dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x211ddc: 0xc194700  jal         func_651C00
    ctx->pc = 0x211DDCu;
    SET_GPR_U32(ctx, 31, 0x211DE4u);
    ctx->pc = 0x211DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211DDCu;
    // 0x211de0: 0x3264ffff  andi        $a0, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211DDCu, 0x211DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211DE4u;
label_211de4:
    // 0x211de4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x211de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x211de8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x211de8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dec: 0x24a59288  addiu       $a1, $a1, -0x6D78
    ctx->pc = 0x211decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939272));
    // 0x211df0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x211df0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211df4: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x211df4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211dfc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x211dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x211E00u;
    SET_GPR_U32(ctx, 31, 0x211E08u);
    ctx->pc = 0x211E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211E00u;
    // 0x211e04: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x211E00u, 0x211E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211E08u;
label_211e08:
    // 0x211e08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x211e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e0c: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x211E0Cu;
    {
        const bool branch_taken_0x211e0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x211E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E0Cu;
        // 0x211e10: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e0c) {
            ctx->pc = 0x211E40u;
            goto label_211e40;
        }
    }
    ctx->pc = 0x211E14u;
    // 0x211e14: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x211e14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211e18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x211E18u;
    {
        const bool branch_taken_0x211e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E18u;
        // 0x211e1c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e18) {
            ctx->pc = 0x211E28u;
            goto label_211e28;
        }
    }
    ctx->pc = 0x211E20u;
label_211e20:
    // 0x211e20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x211E20u;
    {
        const bool branch_taken_0x211e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E20u;
        // 0x211e24: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e20) {
            ctx->pc = 0x211E44u;
            goto label_211e44;
        }
    }
    ctx->pc = 0x211E28u;
label_211e28:
    // 0x211e28: 0x8f84d93c  lw          $a0, -0x26C4($gp)
    ctx->pc = 0x211e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x211e2c: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x211e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211e30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x211e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x211e34: 0x90430013  lbu         $v1, 0x13($v0)
    ctx->pc = 0x211e34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
    // 0x211e38: 0x1060fff9  beqz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x211E38u;
    {
        const bool branch_taken_0x211e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E38u;
        // 0x211e3c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e38) {
            ctx->pc = 0x211E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211e20;
        }
    }
    ctx->pc = 0x211E40u;
label_211e40:
    // 0x211e40: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x211e40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_211e44:
    // 0x211e44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x211e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211e48: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x211e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x211e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211e50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x211e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x211e54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x211e54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x211e58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x211e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x211E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E5Cu;
        // 0x211e60: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211E64u;
    // 0x211e64: 0x0  nop
    ctx->pc = 0x211e64u;
    // NOP
    // 0x211e68: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x211e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x211e6c: 0x8f85d93c  lw          $a1, -0x26C4($gp)
    ctx->pc = 0x211e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x211e70: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x211e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x211e74: 0x8f83d934  lw          $v1, -0x26CC($gp)
    ctx->pc = 0x211e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211e78: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x211e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x211e7c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x211e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x211e80: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x211E80u;
    {
        const bool branch_taken_0x211e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E80u;
        // 0x211e84: 0x90820014  lbu         $v0, 0x14($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e80) {
            ctx->pc = 0x211EB4u;
            goto label_211eb4;
        }
    }
    ctx->pc = 0x211E88u;
    // 0x211e88: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x211e88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211e8c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x211E8Cu;
    {
        const bool branch_taken_0x211e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x211e8c) {
            ctx->pc = 0x211E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211E8Cu;
            // 0x211e90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x211E94u;
            goto label_211e94;
        }
    }
    ctx->pc = 0x211E94u;
label_211e94:
    // 0x211e94: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x211e94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x211e98: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x211e98u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x211e9c: 0x1012  mflo        $v0
    ctx->pc = 0x211e9cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x211ea0: 0x2c430065  sltiu       $v1, $v0, 0x65
    ctx->pc = 0x211ea0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x211ea4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x211EA4u;
    {
        const bool branch_taken_0x211ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x211EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EA4u;
        // 0x211ea8: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ea4) {
            ctx->pc = 0x211EBCu;
            goto label_211ebc;
        }
    }
    ctx->pc = 0x211EACu;
    // 0x211eac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211EACu;
    {
        const bool branch_taken_0x211eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EACu;
        // 0x211eb0: 0xace40000  sw          $a0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211eac) {
            ctx->pc = 0x211EBCu;
            goto label_211ebc;
        }
    }
    ctx->pc = 0x211EB4u;
label_211eb4:
    // 0x211eb4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x211eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x211eb8: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x211eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_211ebc:
    // 0x211ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x211EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EBCu;
        // 0x211ec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211EC4u;
    // 0x211ec4: 0x0  nop
    ctx->pc = 0x211ec4u;
    // NOP
    // 0x211ec8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x211ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x211ecc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x211eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x211ed0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x211ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x211ed4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x211ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x211ed8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x211ed8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211edc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x211edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x211ee0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x211ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x211ee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x211ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x211ee8: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x211ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x211eec: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x211eecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x211ef0: 0xc194700  jal         func_651C00
    ctx->pc = 0x211EF0u;
    SET_GPR_U32(ctx, 31, 0x211EF8u);
    ctx->pc = 0x211EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211EF0u;
    // 0x211ef4: 0xa3a00012  sb          $zero, 0x12($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211EF0u, 0x211EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211EF8u;
label_211ef8:
    // 0x211ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x211efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211f00: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x211F00u;
    SET_GPR_U32(ctx, 31, 0x211F08u);
    ctx->pc = 0x211F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211F00u;
    // 0x211f04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x211F00u, 0x211F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211F08u;
label_211f08:
    // 0x211f08: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x211f08u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x211f0c: 0x2e420011  sltiu       $v0, $s2, 0x11
    ctx->pc = 0x211f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x211f10: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x211F10u;
    {
        const bool branch_taken_0x211f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F10u;
        // 0x211f14: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f10) {
            ctx->pc = 0x212088u;
            goto label_212088;
        }
    }
    ctx->pc = 0x211F18u;
    // 0x211f18: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x211f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x211f1c: 0x24429350  addiu       $v0, $v0, -0x6CB0
    ctx->pc = 0x211f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939472));
    // 0x211f20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x211f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211f24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x211f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211f28: 0x800008  jr          $a0
    ctx->pc = 0x211F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x211F30u: goto label_211f30;
            case 0x211F48u: goto label_211f48;
            case 0x211F60u: goto label_211f60;
            case 0x211F78u: goto label_211f78;
            case 0x211FA4u: goto label_211fa4;
            case 0x211FD0u: goto label_211fd0;
            case 0x211FE8u: goto label_211fe8;
            case 0x212000u: goto label_212000;
            case 0x212018u: goto label_212018;
            case 0x212044u: goto label_212044;
            case 0x21205Cu: goto label_21205c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211F28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x211F30u;
label_211f30:
    // 0x211f30: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f34: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f38: 0x3c084251  lui         $t0, 0x4251
    ctx->pc = 0x211f38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16977 << 16));
    // 0x211f3c: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211f3cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211f40: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x211F40u;
    {
        const bool branch_taken_0x211f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F40u;
        // 0x211f44: 0x90510010  lbu         $s1, 0x10($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f40) {
            ctx->pc = 0x211FB8u;
            goto label_211fb8;
        }
    }
    ctx->pc = 0x211F48u;
label_211f48:
    // 0x211f48: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f4c: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f50: 0x3c084252  lui         $t0, 0x4252
    ctx->pc = 0x211f50u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16978 << 16));
    // 0x211f54: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211f54u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211f58: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x211F58u;
    {
        const bool branch_taken_0x211f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F58u;
        // 0x211f5c: 0x90510014  lbu         $s1, 0x14($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f58) {
            ctx->pc = 0x211FB8u;
            goto label_211fb8;
        }
    }
    ctx->pc = 0x211F60u;
label_211f60:
    // 0x211f60: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f64: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f68: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x211f68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x211f6c: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211f70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x211F70u;
    {
        const bool branch_taken_0x211f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F70u;
        // 0x211f74: 0x90510018  lbu         $s1, 0x18($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f70) {
            ctx->pc = 0x211FB8u;
            goto label_211fb8;
        }
    }
    ctx->pc = 0x211F78u;
label_211f78:
    // 0x211f78: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f7c: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f80: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x211f80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x211f84: 0x3c0a4c4f  lui         $t2, 0x4C4F
    ctx->pc = 0x211f84u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)19535 << 16));
    // 0x211f88: 0x9051001c  lbu         $s1, 0x1C($v0)
    ctx->pc = 0x211f88u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x211f8c: 0x34c64f43  ori         $a2, $a2, 0x4F43
    ctx->pc = 0x211f8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20291);
    // 0x211f90: 0x90500008  lbu         $s0, 0x8($v0)
    ctx->pc = 0x211f90u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x211f94: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x211f94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x211f98: 0x354a5243  ori         $t2, $t2, 0x5243
    ctx->pc = 0x211f98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21059);
    // 0x211f9c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x211F9Cu;
    {
        const bool branch_taken_0x211f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F9Cu;
        // 0x211fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f9c) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x211FA4u;
label_211fa4:
    // 0x211fa4: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211fa8: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211fac: 0x3c084c4f  lui         $t0, 0x4C4F
    ctx->pc = 0x211facu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19535 << 16));
    // 0x211fb0: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211fb0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211fb4: 0x9051001c  lbu         $s1, 0x1C($v0)
    ctx->pc = 0x211fb4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
label_211fb8:
    // 0x211fb8: 0x34c64f43  ori         $a2, $a2, 0x4F43
    ctx->pc = 0x211fb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20291);
    // 0x211fbc: 0x90500008  lbu         $s0, 0x8($v0)
    ctx->pc = 0x211fbcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x211fc0: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x211fc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x211fc4: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x211fc4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x211fc8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x211FC8u;
    {
        const bool branch_taken_0x211fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FC8u;
        // 0x211fcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fc8) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x211FD0u;
label_211fd0:
    // 0x211fd0: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211fd4: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x211fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x211fd8: 0x3c084c44  lui         $t0, 0x4C44
    ctx->pc = 0x211fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19524 << 16));
    // 0x211fdc: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211fdcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211fe0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x211FE0u;
    {
        const bool branch_taken_0x211fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FE0u;
        // 0x211fe4: 0x90510020  lbu         $s1, 0x20($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fe0) {
            ctx->pc = 0x21202Cu;
            goto label_21202c;
        }
    }
    ctx->pc = 0x211FE8u;
label_211fe8:
    // 0x211fe8: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211fec: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x211fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x211ff0: 0x3c08424c  lui         $t0, 0x424C
    ctx->pc = 0x211ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16972 << 16));
    // 0x211ff4: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211ff8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x211FF8u;
    {
        const bool branch_taken_0x211ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FF8u;
        // 0x211ffc: 0x90510024  lbu         $s1, 0x24($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ff8) {
            ctx->pc = 0x21202Cu;
            goto label_21202c;
        }
    }
    ctx->pc = 0x212000u;
label_212000:
    // 0x212000: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x212000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212004: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x212004u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x212008: 0x3c084244  lui         $t0, 0x4244
    ctx->pc = 0x212008u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16964 << 16));
    // 0x21200c: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x21200cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x212010: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212010u;
    {
        const bool branch_taken_0x212010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212010u;
        // 0x212014: 0x90510028  lbu         $s1, 0x28($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212010) {
            ctx->pc = 0x21202Cu;
            goto label_21202c;
        }
    }
    ctx->pc = 0x212018u;
label_212018:
    // 0x212018: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x212018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x21201c: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x21201cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x212020: 0x3c084153  lui         $t0, 0x4153
    ctx->pc = 0x212020u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16723 << 16));
    // 0x212024: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x212024u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x212028: 0x9051002c  lbu         $s1, 0x2C($v0)
    ctx->pc = 0x212028u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
label_21202c:
    // 0x21202c: 0x34c64443  ori         $a2, $a2, 0x4443
    ctx->pc = 0x21202cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17475);
    // 0x212030: 0x9050000c  lbu         $s0, 0xC($v0)
    ctx->pc = 0x212030u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x212034: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x212034u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x212038: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x212038u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x21203c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x21203Cu;
    {
        const bool branch_taken_0x21203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21203Cu;
        // 0x212040: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21203c) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x212044u;
label_212044:
    // 0x212044: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x212044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212048: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x212048u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x21204c: 0x3c08534b  lui         $t0, 0x534B
    ctx->pc = 0x21204cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21323 << 16));
    // 0x212050: 0x3c0a4645  lui         $t2, 0x4645
    ctx->pc = 0x212050u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17989 << 16));
    // 0x212054: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212054u;
    {
        const bool branch_taken_0x212054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212054u;
        // 0x212058: 0x90510030  lbu         $s1, 0x30($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212054) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    ctx->pc = 0x21205Cu;
label_21205c:
    // 0x21205c: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x21205cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212060: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x212060u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x212064: 0x3c085350  lui         $t0, 0x5350
    ctx->pc = 0x212064u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21328 << 16));
    // 0x212068: 0x3c0a4645  lui         $t2, 0x4645
    ctx->pc = 0x212068u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17989 << 16));
    // 0x21206c: 0x90510034  lbu         $s1, 0x34($v0)
    ctx->pc = 0x21206cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
label_212070:
    // 0x212070: 0x34c64f43  ori         $a2, $a2, 0x4F43
    ctx->pc = 0x212070u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20291);
    // 0x212074: 0x9050000c  lbu         $s0, 0xC($v0)
    ctx->pc = 0x212074u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x212078: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x212078u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x21207c: 0x354a4443  ori         $t2, $t2, 0x4443
    ctx->pc = 0x21207cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)17475);
    // 0x212080: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x212080u;
    {
        const bool branch_taken_0x212080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212080u;
        // 0x212084: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212080) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x212088u;
label_212088:
    // 0x212088: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x212088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x21208c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x21208cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x212090: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x212090u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x212094: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x212094u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x212098: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x212098u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x21209c: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x21209cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x2120a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2120a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2120a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2120a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2120ac:
    // 0x2120ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2120acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2120b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2120b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2120b4: 0x24a592f8  addiu       $a1, $a1, -0x6D08
    ctx->pc = 0x2120b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939384));
    // 0x2120b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2120b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120bc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2120bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2120c0: 0x27a90011  addiu       $t1, $sp, 0x11
    ctx->pc = 0x2120c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x2120c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2120C4u;
    SET_GPR_U32(ctx, 31, 0x2120CCu);
    ctx->pc = 0x2120C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2120C4u;
    // 0x2120c8: 0x27ab0012  addiu       $t3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2120C4u, 0x2120CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2120CCu;
label_2120cc:
    // 0x2120cc: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x2120ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120d0: 0x15400034  bnez        $t2, . + 4 + (0x34 << 2)
    ctx->pc = 0x2120D0u;
    {
        const bool branch_taken_0x2120d0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2120D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2120D0u;
        // 0x2120d4: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2120d0) {
            ctx->pc = 0x2121A4u;
            goto label_2121a4;
        }
    }
    ctx->pc = 0x2120D8u;
    // 0x2120d8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2120D8u;
    {
        const bool branch_taken_0x2120d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2120d8) {
            ctx->pc = 0x2120DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2120D8u;
            // 0x2120dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2120E0u;
            goto label_2120e0;
        }
    }
    ctx->pc = 0x2120E0u;
label_2120e0:
    // 0x2120e0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2120e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2120e4: 0x93a90010  lbu         $t1, 0x10($sp)
    ctx->pc = 0x2120e4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2120e8: 0x93a60011  lbu         $a2, 0x11($sp)
    ctx->pc = 0x2120e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x2120ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2120ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2120f0: 0x1221818  mult        $v1, $t1, $v0
    ctx->pc = 0x2120f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2120f4: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x2120f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2120f8: 0x70001a  div         $zero, $v1, $s0
    ctx->pc = 0x2120f8u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2120fc: 0x1812  mflo        $v1
    ctx->pc = 0x2120fcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212100: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x212100u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x212104: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x212104u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212108: 0x1012  mflo        $v0
    ctx->pc = 0x212108u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21210c: 0x1644000f  bne         $s2, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x21210Cu;
    {
        const bool branch_taken_0x21210c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x212110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21210Cu;
        // 0x212110: 0x304700ff  andi        $a3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21210c) {
            ctx->pc = 0x21214Cu;
            goto label_21214c;
        }
    }
    ctx->pc = 0x212114u;
    // 0x212114: 0x8f84d934  lw          $a0, -0x26CC($gp)
    ctx->pc = 0x212114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212118: 0x93a30012  lbu         $v1, 0x12($sp)
    ctx->pc = 0x212118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x21211c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x21211cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x212120: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x212120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x212124: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x212124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x212128: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x212128u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x21212c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x21212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x212130: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x212130u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x212134: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x212134u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212138: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212138u;
    {
        const bool branch_taken_0x212138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212138) {
            ctx->pc = 0x21213Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212138u;
            // 0x21213c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212140u;
            goto label_212140;
        }
    }
    ctx->pc = 0x212140u;
label_212140:
    // 0x212140: 0x1812  mflo        $v1
    ctx->pc = 0x212140u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212144: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x212144u;
    {
        const bool branch_taken_0x212144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212144u;
        // 0x212148: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212144) {
            ctx->pc = 0x21218Cu;
            goto label_21218c;
        }
    }
    ctx->pc = 0x21214Cu;
label_21214c:
    // 0x21214c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x21214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x212150: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x212150u;
    {
        const bool branch_taken_0x212150 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x212154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212150u;
        // 0x212154: 0xe81021  addu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212150) {
            ctx->pc = 0x212190u;
            goto label_212190;
        }
    }
    ctx->pc = 0x212158u;
    // 0x212158: 0x8f84d934  lw          $a0, -0x26CC($gp)
    ctx->pc = 0x212158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x21215c: 0x93a30012  lbu         $v1, 0x12($sp)
    ctx->pc = 0x21215cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x212160: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x212160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x212164: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x212164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x212168: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x212168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x21216c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x21216cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x212170: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x212170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x212174: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x212174u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x212178: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x212178u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x21217c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21217Cu;
    {
        const bool branch_taken_0x21217c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21217c) {
            ctx->pc = 0x212180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21217Cu;
            // 0x212180: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212184u;
            goto label_212184;
        }
    }
    ctx->pc = 0x212184u;
label_212184:
    // 0x212184: 0x1812  mflo        $v1
    ctx->pc = 0x212184u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212188: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x212188u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21218c:
    // 0x21218c: 0xe81021  addu        $v0, $a3, $t0
    ctx->pc = 0x21218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_212190:
    // 0x212190: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x212190u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x212194: 0x2c430065  sltiu       $v1, $v0, 0x65
    ctx->pc = 0x212194u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x212198: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x212198u;
    {
        const bool branch_taken_0x212198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212198u;
        // 0x21219c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212198) {
            ctx->pc = 0x2121A8u;
            goto label_2121a8;
        }
    }
    ctx->pc = 0x2121A0u;
    // 0x2121a0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2121a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2121a4:
    // 0x2121a4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2121a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2121a8:
    // 0x2121a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2121a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2121ac: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x2121acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2121b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2121b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2121b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2121b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2121b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2121bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2121bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2121c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2121C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2121C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121C0u;
        // 0x2121c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2121C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2121C8u;
    // 0x2121c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2121c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2121cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2121ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2121d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2121d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2121d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2121d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2121d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2121dc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2121dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2121e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2121e4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2121E4u;
    SET_GPR_U32(ctx, 31, 0x2121ECu);
    ctx->pc = 0x2121E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2121E4u;
    // 0x2121e8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2121E4u, 0x2121ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2121ECu;
label_2121ec:
    // 0x2121ec: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2121ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2121f0: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x2121f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2121f4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2121f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2121f8: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x2121f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2121fc: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x2121fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x212200: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x212200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x212204: 0x92040008  lbu         $a0, 0x8($s0)
    ctx->pc = 0x212204u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x212208: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x212208u;
    {
        const bool branch_taken_0x212208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212208u;
        // 0x21220c: 0x92030009  lbu         $v1, 0x9($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212208) {
            ctx->pc = 0x212230u;
            goto label_212230;
        }
    }
    ctx->pc = 0x212210u;
    // 0x212210: 0xa32023  subu        $a0, $a1, $v1
    ctx->pc = 0x212210u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x212214: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x212214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212218: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21221c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21221cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212220: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x212220u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212224: 0x2482000f  addiu       $v0, $a0, 0xF
    ctx->pc = 0x212224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x212228: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x212228u;
    {
        const bool branch_taken_0x212228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212228u;
        // 0x21222c: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212228) {
            ctx->pc = 0x21228Cu;
            goto label_21228c;
        }
    }
    ctx->pc = 0x212230u;
label_212230:
    // 0x212230: 0x2622fff6  addiu       $v0, $s1, -0xA
    ctx->pc = 0x212230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967286));
    // 0x212234: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x212234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x212238: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x212238u;
    {
        const bool branch_taken_0x212238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212238u;
        // 0x21223c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212238) {
            ctx->pc = 0x21225Cu;
            goto label_21225c;
        }
    }
    ctx->pc = 0x212240u;
    // 0x212240: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x212240u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x212244: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212248: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x212248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21224c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x21224cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212250: 0x2482000f  addiu       $v0, $a0, 0xF
    ctx->pc = 0x212250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 15));
    // 0x212254: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x212254u;
    {
        const bool branch_taken_0x212254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212254u;
        // 0x212258: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212254) {
            ctx->pc = 0x21228Cu;
            goto label_21228c;
        }
    }
    ctx->pc = 0x21225Cu;
label_21225c:
    // 0x21225c: 0x2622ffed  addiu       $v0, $s1, -0x13
    ctx->pc = 0x21225cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967277));
    // 0x212260: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x212260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x212264: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x212264u;
    {
        const bool branch_taken_0x212264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212264u;
        // 0x212268: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212264) {
            ctx->pc = 0x212294u;
            goto label_212294;
        }
    }
    ctx->pc = 0x21226Cu;
    // 0x21226c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x21226cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212270: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x212270u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x212274: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x212274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212278: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x212278u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x21227c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x21227cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x212280: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x212280u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x212284: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x212284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x212288: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x212288u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_21228c:
    // 0x21228c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x21228cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x212290: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x212290u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_212294:
    // 0x212294: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x212294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x212298: 0x2c420065  sltiu       $v0, $v0, 0x65
    ctx->pc = 0x212298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x21229c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21229Cu;
    {
        const bool branch_taken_0x21229c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2122A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21229Cu;
        // 0x2122a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21229c) {
            ctx->pc = 0x2122ACu;
            goto label_2122ac;
        }
    }
    ctx->pc = 0x2122A4u;
    // 0x2122a4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2122a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2122a8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2122a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2122ac:
    // 0x2122ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2122acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2122b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2122b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2122b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2122b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2122b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2122bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2122BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2122C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122BCu;
        // 0x2122c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2122BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2122C4u;
    // 0x2122c4: 0x0  nop
    ctx->pc = 0x2122c4u;
    // NOP
    // 0x2122c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2122c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2122cc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2122ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2122d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2122d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2122d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2122d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2122d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2122d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122dc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2122dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2122e0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2122e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2122e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2122e8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2122e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2122ec: 0xc194700  jal         func_651C00
    ctx->pc = 0x2122ECu;
    SET_GPR_U32(ctx, 31, 0x2122F4u);
    ctx->pc = 0x2122F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2122ECu;
    // 0x2122f0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2122ECu, 0x2122F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2122F4u;
label_2122f4:
    // 0x2122f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2122f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2122f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2122f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122fc: 0x24a59398  addiu       $a1, $a1, -0x6C68
    ctx->pc = 0x2122fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939544));
    // 0x212300: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x212300u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212304: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x212304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212308: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x212308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21230c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21230Cu;
    SET_GPR_U32(ctx, 31, 0x212314u);
    ctx->pc = 0x212310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21230Cu;
    // 0x212310: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21230Cu, 0x212314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212314u;
label_212314:
    // 0x212314: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x212314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212318: 0x1471000e  bne         $v1, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x212318u;
    {
        const bool branch_taken_0x212318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x21231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212318u;
        // 0x21231c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212318) {
            ctx->pc = 0x212354u;
            goto label_212354;
        }
    }
    ctx->pc = 0x212320u;
    // 0x212320: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x212320u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212324: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x212324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212328: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x212328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x21232c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x21232cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x212330: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212330u;
    {
        const bool branch_taken_0x212330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212330) {
            ctx->pc = 0x212334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212330u;
            // 0x212334: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212338u;
            goto label_212338;
        }
    }
    ctx->pc = 0x212338u;
label_212338:
    // 0x212338: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x212338u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x21233c: 0x1012  mflo        $v0
    ctx->pc = 0x21233cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212340: 0x2c440065  sltiu       $a0, $v0, 0x65
    ctx->pc = 0x212340u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x212344: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212344u;
    {
        const bool branch_taken_0x212344 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x212348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212344u;
        // 0x212348: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212344) {
            ctx->pc = 0x21235Cu;
            goto label_21235c;
        }
    }
    ctx->pc = 0x21234Cu;
    // 0x21234c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21234Cu;
    {
        const bool branch_taken_0x21234c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21234Cu;
        // 0x212350: 0xae460000  sw          $a2, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21234c) {
            ctx->pc = 0x21235Cu;
            goto label_21235c;
        }
    }
    ctx->pc = 0x212354u;
label_212354:
    // 0x212354: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x212354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212358: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x212358u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_21235c:
    // 0x21235c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x21235Cu;
    {
        const bool branch_taken_0x21235c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x212360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21235Cu;
        // 0x212360: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21235c) {
            ctx->pc = 0x21237Cu;
            goto label_21237c;
        }
    }
    ctx->pc = 0x212364u;
    // 0x212364: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212364u;
    {
        const bool branch_taken_0x212364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x212368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212364u;
        // 0x212368: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212364) {
            ctx->pc = 0x21237Cu;
            goto label_21237c;
        }
    }
    ctx->pc = 0x21236Cu;
    // 0x21236c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21236Cu;
    {
        const bool branch_taken_0x21236c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x212370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21236Cu;
        // 0x212370: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21236c) {
            ctx->pc = 0x21237Cu;
            goto label_21237c;
        }
    }
    ctx->pc = 0x212374u;
    // 0x212374: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212374u;
    {
        const bool branch_taken_0x212374 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x212378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212374u;
        // 0x212378: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212374) {
            ctx->pc = 0x212384u;
            goto label_212384;
        }
    }
    ctx->pc = 0x21237Cu;
label_21237c:
    // 0x21237c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21237cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212380: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x212380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_212384:
    // 0x212384: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x212384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212388: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x212388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21238c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21238cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212390: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x212390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212394: 0x3e00008  jr          $ra
    ctx->pc = 0x212394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212394u;
        // 0x212398: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21239Cu;
    // 0x21239c: 0x0  nop
    ctx->pc = 0x21239cu;
    // NOP
    // 0x2123a0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2123a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2123a4: 0x8f85d93c  lw          $a1, -0x26C4($gp)
    ctx->pc = 0x2123a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2123a8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2123a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2123ac: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x2123acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x2123b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2123B0u;
    {
        const bool branch_taken_0x2123b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2123b0) {
            ctx->pc = 0x2123B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2123B0u;
            // 0x2123b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2123B8u;
            goto label_2123b8;
        }
    }
    ctx->pc = 0x2123B8u;
label_2123b8:
    // 0x2123b8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2123b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2123bc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2123bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2123c0: 0x9082000f  lbu         $v0, 0xF($a0)
    ctx->pc = 0x2123c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x2123c4: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x2123c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2123c8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2123c8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2123cc: 0x1012  mflo        $v0
    ctx->pc = 0x2123ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2123d0: 0x2c440065  sltiu       $a0, $v0, 0x65
    ctx->pc = 0x2123d0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x2123d4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2123D4u;
    {
        const bool branch_taken_0x2123d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2123D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123D4u;
        // 0x2123d8: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2123d4) {
            ctx->pc = 0x2123E0u;
            goto label_2123e0;
        }
    }
    ctx->pc = 0x2123DCu;
    // 0x2123dc: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x2123dcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_2123e0:
    // 0x2123e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2123E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2123E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2123E0u;
        // 0x2123e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2123E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2123E8u;
    // 0x2123e8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2123e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2123ec: 0x8f85d93c  lw          $a1, -0x26C4($gp)
    ctx->pc = 0x2123ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2123f0: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2123f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2123f4: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x2123f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x2123f8: 0x3442c6bf  ori         $v0, $v0, 0xC6BF
    ctx->pc = 0x2123f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50879);
    // 0x2123fc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2123fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x212400: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x212400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x212404: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x212404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x212408: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x212408u;
    {
        const bool branch_taken_0x212408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212408u;
        // 0x21240c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212408) {
            ctx->pc = 0x212428u;
            goto label_212428;
        }
    }
    ctx->pc = 0x212410u;
    // 0x212410: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x212410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x212414: 0x3442a120  ori         $v0, $v0, 0xA120
    ctx->pc = 0x212414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41248);
    // 0x212418: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x212418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21241c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21241Cu;
    {
        const bool branch_taken_0x21241c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21241Cu;
        // 0x212420: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21241c) {
            ctx->pc = 0x212428u;
            goto label_212428;
        }
    }
    ctx->pc = 0x212424u;
    // 0x212424: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x212424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_212428:
    // 0x212428: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x212428u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x21242c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x21242cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x212430: 0x2c420065  sltiu       $v0, $v0, 0x65
    ctx->pc = 0x212430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x212434: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x212434u;
    {
        const bool branch_taken_0x212434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212434u;
        // 0x212438: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212434) {
            ctx->pc = 0x212440u;
            goto label_212440;
        }
    }
    ctx->pc = 0x21243Cu;
    // 0x21243c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x21243cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_212440:
    // 0x212440: 0x3e00008  jr          $ra
    ctx->pc = 0x212440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212440u;
        // 0x212444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212448u;
    // 0x212448: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x212448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21244c: 0x8f85d93c  lw          $a1, -0x26C4($gp)
    ctx->pc = 0x21244cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x212450: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212454: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x212454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x212458: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212458u;
    {
        const bool branch_taken_0x212458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212458) {
            ctx->pc = 0x21245Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212458u;
            // 0x21245c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212460u;
            goto label_212460;
        }
    }
    ctx->pc = 0x212460u;
label_212460:
    // 0x212460: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x212460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212464: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x212464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x212468: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x212468u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x21246c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x21246cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x212470: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x212470u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x212474: 0x1012  mflo        $v0
    ctx->pc = 0x212474u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212478: 0x2c440065  sltiu       $a0, $v0, 0x65
    ctx->pc = 0x212478u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x21247c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21247Cu;
    {
        const bool branch_taken_0x21247c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x212480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21247Cu;
        // 0x212480: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21247c) {
            ctx->pc = 0x212488u;
            goto label_212488;
        }
    }
    ctx->pc = 0x212484u;
    // 0x212484: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x212484u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_212488:
    // 0x212488: 0x3e00008  jr          $ra
    ctx->pc = 0x212488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212488u;
        // 0x21248c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212490u;
    // 0x212490: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x212490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x212494: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x212494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x212498: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21249c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21249cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2124a0: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x2124a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x2124a4: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x2124a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2124a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2124A8u;
    {
        const bool branch_taken_0x2124a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124a8) {
            ctx->pc = 0x2124ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2124A8u;
            // 0x2124ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2124B0u;
            goto label_2124b0;
        }
    }
    ctx->pc = 0x2124B0u;
label_2124b0:
    // 0x2124b0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2124b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2124b4: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x2124b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2124b8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x2124b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2124bc: 0x9089000d  lbu         $t1, 0xD($a0)
    ctx->pc = 0x2124bcu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x2124c0: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x2124c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x2124c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2124C4u;
    {
        const bool branch_taken_0x2124c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124C4u;
        // 0x2124c8: 0x9084000c  lbu         $a0, 0xC($a0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124c4) {
            ctx->pc = 0x2124D4u;
            goto label_2124d4;
        }
    }
    ctx->pc = 0x2124CCu;
    // 0x2124cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2124CCu;
    {
        const bool branch_taken_0x2124cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124CCu;
        // 0x2124d0: 0x681818  mult        $v1, $v1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124cc) {
            ctx->pc = 0x2124F4u;
            goto label_2124f4;
        }
    }
    ctx->pc = 0x2124D4u;
label_2124d4:
    // 0x2124d4: 0x24c2fff6  addiu       $v0, $a2, -0xA
    ctx->pc = 0x2124d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967286));
    // 0x2124d8: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x2124d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2124dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2124DCu;
    {
        const bool branch_taken_0x2124dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2124E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124DCu;
        // 0x2124e0: 0x881818  mult        $v1, $a0, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124dc) {
            ctx->pc = 0x2124F4u;
            goto label_2124f4;
        }
    }
    ctx->pc = 0x2124E4u;
    // 0x2124e4: 0x24c2ffed  addiu       $v0, $a2, -0x13
    ctx->pc = 0x2124e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967277));
    // 0x2124e8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2124e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2124ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2124ECu;
    {
        const bool branch_taken_0x2124ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2124F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2124ECu;
        // 0x2124f0: 0x1281818  mult        $v1, $t1, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2124ec) {
            ctx->pc = 0x21250Cu;
            goto label_21250c;
        }
    }
    ctx->pc = 0x2124F4u;
label_2124f4:
    // 0x2124f4: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x2124f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x2124f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2124F8u;
    {
        const bool branch_taken_0x2124f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124f8) {
            ctx->pc = 0x2124FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2124F8u;
            // 0x2124fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212500u;
            goto label_212500;
        }
    }
    ctx->pc = 0x212500u;
label_212500:
    // 0x212500: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x212500u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x212504: 0x1812  mflo        $v1
    ctx->pc = 0x212504u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212508: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x212508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21250c:
    // 0x21250c: 0x1451025  or          $v0, $t2, $a1
    ctx->pc = 0x21250cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | GPR_U64(ctx, 5));
    // 0x212510: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x212510u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x212514: 0x2c430065  sltiu       $v1, $v0, 0x65
    ctx->pc = 0x212514u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x212518: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x212518u;
    {
        const bool branch_taken_0x212518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212518u;
        // 0x21251c: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212518) {
            ctx->pc = 0x212528u;
            goto label_212528;
        }
    }
    ctx->pc = 0x212520u;
    // 0x212520: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x212520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212524: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x212524u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_212528:
    // 0x212528: 0x3e00008  jr          $ra
    ctx->pc = 0x212528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212528u;
        // 0x21252c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212530u;
    // 0x212530: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x212530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x212534: 0x8f83d93c  lw          $v1, -0x26C4($gp)
    ctx->pc = 0x212534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x212538: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212538u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21253c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x21253cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x212540: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x212540u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x212544: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x212544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x212548: 0x2c430065  sltiu       $v1, $v0, 0x65
    ctx->pc = 0x212548u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x21254c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21254Cu;
    {
        const bool branch_taken_0x21254c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x212550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21254Cu;
        // 0x212550: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21254c) {
            ctx->pc = 0x21255Cu;
            goto label_21255c;
        }
    }
    ctx->pc = 0x212554u;
    // 0x212554: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x212554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212558: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x212558u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_21255c:
    // 0x21255c: 0x3e00008  jr          $ra
    ctx->pc = 0x21255Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21255Cu;
        // 0x212560: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21255Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212564u;
    // 0x212564: 0x0  nop
    ctx->pc = 0x212564u;
    // NOP
    // 0x212568: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x212568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21256c: 0x8f85d93c  lw          $a1, -0x26C4($gp)
    ctx->pc = 0x21256cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x212570: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x212570u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212574: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x212574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x212578: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212578u;
    {
        const bool branch_taken_0x212578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212578) {
            ctx->pc = 0x21257Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212578u;
            // 0x21257c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212580u;
            goto label_212580;
        }
    }
    ctx->pc = 0x212580u;
label_212580:
    // 0x212580: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x212580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212584: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x212584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x212588: 0x9082000e  lbu         $v0, 0xE($a0)
    ctx->pc = 0x212588u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x21258c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x21258cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x212590: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x212590u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212594: 0x1012  mflo        $v0
    ctx->pc = 0x212594u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212598: 0x2c440065  sltiu       $a0, $v0, 0x65
    ctx->pc = 0x212598u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x21259c: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21259Cu;
    {
        const bool branch_taken_0x21259c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2125A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21259Cu;
        // 0x2125a0: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21259c) {
            ctx->pc = 0x2125A8u;
            goto label_2125a8;
        }
    }
    ctx->pc = 0x2125A4u;
    // 0x2125a4: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x2125a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_2125a8:
    // 0x2125a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2125A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2125ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2125A8u;
        // 0x2125ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2125A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2125B0u;
    // 0x2125b0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x2125b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2125b4: 0x8f85d93c  lw          $a1, -0x26C4($gp)
    ctx->pc = 0x2125b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957372)));
    // 0x2125b8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2125b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2125bc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2125bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2125c0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2125C0u;
    {
        const bool branch_taken_0x2125c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2125c0) {
            ctx->pc = 0x2125C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2125C0u;
            // 0x2125c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2125C8u;
            goto label_2125c8;
        }
    }
    ctx->pc = 0x2125C8u;
label_2125c8:
    // 0x2125c8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2125c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2125cc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2125ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2125d0: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x2125d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2125d4: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x2125d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2125d8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2125d8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2125dc: 0x1012  mflo        $v0
    ctx->pc = 0x2125dcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2125e0: 0x2c440065  sltiu       $a0, $v0, 0x65
    ctx->pc = 0x2125e0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x2125e4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2125E4u;
    {
        const bool branch_taken_0x2125e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2125E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2125E4u;
        // 0x2125e8: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2125e4) {
            ctx->pc = 0x2125F0u;
            goto label_2125f0;
        }
    }
    ctx->pc = 0x2125ECu;
    // 0x2125ec: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x2125ecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
label_2125f0:
    // 0x2125f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2125F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2125F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2125F0u;
        // 0x2125f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2125F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2125F8u;
    // 0x2125f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2125f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2125fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2125fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x212600: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x212600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x212604: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x212604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x212608: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x212608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21260c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21260cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x212610: 0xc194700  jal         func_651C00
    ctx->pc = 0x212610u;
    SET_GPR_U32(ctx, 31, 0x212618u);
    ctx->pc = 0x212614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212610u;
    // 0x212614: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x212610u, 0x212618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212618u;
label_212618:
    // 0x212618: 0x3c075941  lui         $a3, 0x5941
    ctx->pc = 0x212618u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22849 << 16));
    // 0x21261c: 0x3c085448  lui         $t0, 0x5448
    ctx->pc = 0x21261cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21576 << 16));
    // 0x212620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x212620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212624: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x212624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212628: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x212628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21262c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x21262cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x212630: 0x35084344  ori         $t0, $t0, 0x4344
    ctx->pc = 0x212630u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17220);
    // 0x212634: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x212634u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x212638: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x212638u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21263c: 0xc1913d0  jal         func_644F40
    ctx->pc = 0x21263Cu;
    SET_GPR_U32(ctx, 31, 0x212644u);
    ctx->pc = 0x212640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21263Cu;
    // 0x212640: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644F40u, 0x21263Cu, 0x212644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212644u;
label_212644:
    // 0x212644: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x212644u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212648: 0x17000472  bnez        $t8, . + 4 + (0x472 << 2)
    ctx->pc = 0x212648u;
    {
        const bool branch_taken_0x212648 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x21264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212648u;
        // 0x21264c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212648) {
            ctx->pc = 0x213814u;
            goto label_213814;
        }
    }
    ctx->pc = 0x212650u;
    // 0x212650: 0x2e220015  sltiu       $v0, $s1, 0x15
    ctx->pc = 0x212650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x212654: 0x10400460  beqz        $v0, . + 4 + (0x460 << 2)
    ctx->pc = 0x212654u;
    {
        const bool branch_taken_0x212654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212654u;
        // 0x212658: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212654) {
            ctx->pc = 0x2137D8u;
            goto label_2137d8;
        }
    }
    ctx->pc = 0x21265Cu;
    // 0x21265c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x21265cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x212660: 0x244293e0  addiu       $v0, $v0, -0x6C20
    ctx->pc = 0x212660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939616));
    // 0x212664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212668: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x212668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21266c: 0x800008  jr          $a0
    ctx->pc = 0x21266Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x212674u: goto label_212674;
            case 0x212768u: goto label_212768;
            case 0x21283Cu: goto label_21283c;
            case 0x212904u: goto label_212904;
            case 0x2129C8u: goto label_2129c8;
            case 0x212A80u: goto label_212a80;
            case 0x212B38u: goto label_212b38;
            case 0x212BF0u: goto label_212bf0;
            case 0x212CA8u: goto label_212ca8;
            case 0x212D60u: goto label_212d60;
            case 0x212E18u: goto label_212e18;
            case 0x212EE4u: goto label_212ee4;
            case 0x212FB0u: goto label_212fb0;
            case 0x213090u: goto label_213090;
            case 0x213170u: goto label_213170;
            case 0x21322Cu: goto label_21322c;
            case 0x21330Cu: goto label_21330c;
            case 0x2133ECu: goto label_2133ec;
            case 0x2134D4u: goto label_2134d4;
            case 0x2135BCu: goto label_2135bc;
            case 0x2136C4u: goto label_2136c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21266Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x212674u;
label_212674:
    // 0x212674: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x212674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212678: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x212678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21267c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21267Cu;
    {
        const bool branch_taken_0x21267c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x21267c) {
            ctx->pc = 0x212680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21267Cu;
            // 0x212680: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212684u;
            goto label_212684;
        }
    }
    ctx->pc = 0x212684u;
label_212684:
    // 0x212684: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x212684u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212688: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212688u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21268c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x21268cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x212690: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x212690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212694: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x212694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212698: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x212698u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x21269c: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x21269cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2126a0: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x2126a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2126a4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2126a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2126a8: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x2126a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2126ac: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x2126acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2126b0: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x2126b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2126b4: 0x2012  mflo        $a0
    ctx->pc = 0x2126b4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2126b8: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x2126b8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2126bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2126bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2126c0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2126c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2126c4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2126c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2126c8: 0x1012  mflo        $v0
    ctx->pc = 0x2126c8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2126cc: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x2126ccu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2126d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2126d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2126d4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2126d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2126d8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2126d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2126dc: 0x2012  mflo        $a0
    ctx->pc = 0x2126dcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2126e0: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x2126e0u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2126e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2126e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2126e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2126e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2126ec: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x2126ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2126f0: 0x1012  mflo        $v0
    ctx->pc = 0x2126f0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2126f4: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x2126f4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2126f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2126f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2126fc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2126fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212700: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x212700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212704: 0x2012  mflo        $a0
    ctx->pc = 0x212704u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212708: 0xa92818  mult        $a1, $a1, $t1
    ctx->pc = 0x212708u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x21270c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21270cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212710: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212714: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x212714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x212718: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x212718u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x21271c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x21271cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x212720: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x212720u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212724: 0x2812  mflo        $a1
    ctx->pc = 0x212724u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x212728: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x212728u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21272c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x21272cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x212730: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212734: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x212734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212738: 0x1012  mflo        $v0
    ctx->pc = 0x212738u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21273c: 0x892018  mult        $a0, $a0, $t1
    ctx->pc = 0x21273cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212740: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212744: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212748: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x212748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21274c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x21274cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212750: 0x2012  mflo        $a0
    ctx->pc = 0x212750u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212754: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x212754u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x212758: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21275c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21275cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212760: 0x10000419  b           . + 4 + (0x419 << 2)
    ctx->pc = 0x212760u;
    {
        const bool branch_taken_0x212760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212760u;
        // 0x212764: 0x46001b  divu        $zero, $v0, $a2 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x212760) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x212768u;
label_212768:
    // 0x212768: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x212768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21276c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x21276cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212770: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x212770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212774: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x212774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x212778: 0xa4001b  divu        $zero, $a1, $a0
    ctx->pc = 0x212778u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x21277c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x21277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212780: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x212780u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x212784: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x212784u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x212788: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21278c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x21278cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212790: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212794: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212798: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212798u;
    {
        const bool branch_taken_0x212798 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x212798) {
            ctx->pc = 0x21279Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212798u;
            // 0x21279c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2127A0u;
            goto label_2127a0;
        }
    }
    ctx->pc = 0x2127A0u;
label_2127a0:
    // 0x2127a0: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x2127a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2127a4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2127a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2127a8: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x2127a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2127ac: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x2127acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2127b0: 0x2812  mflo        $a1
    ctx->pc = 0x2127b0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2127b4: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x2127b4u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2127b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2127b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2127bc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2127bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2127c0: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x2127c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2127c4: 0x1012  mflo        $v0
    ctx->pc = 0x2127c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2127c8: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x2127c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2127cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2127ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2127d0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2127d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2127d4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x2127d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2127d8: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x2127d8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2127dc: 0x2012  mflo        $a0
    ctx->pc = 0x2127dcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2127e0: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x2127e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2127e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2127e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2127e8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2127e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2127ec: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x2127ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2127f0: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x2127f0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2127f4: 0x1012  mflo        $v0
    ctx->pc = 0x2127f4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2127f8: 0xa82818  mult        $a1, $a1, $t0
    ctx->pc = 0x2127f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2127fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2127fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212800: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212804: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x212804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212808: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x212808u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x21280c: 0x2812  mflo        $a1
    ctx->pc = 0x21280cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x212810: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x212810u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x212814: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x212814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x212818: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21281c: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x21281cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x212820: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x212820u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212824: 0x2012  mflo        $a0
    ctx->pc = 0x212824u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212828: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x212828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21282c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21282cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212830: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212834: 0x100003e4  b           . + 4 + (0x3E4 << 2)
    ctx->pc = 0x212834u;
    {
        const bool branch_taken_0x212834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212834u;
        // 0x212838: 0x46001b  divu        $zero, $v0, $a2 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x212834) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x21283Cu;
label_21283c:
    // 0x21283c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x21283cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212840: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x212840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212844: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212844u;
    {
        const bool branch_taken_0x212844 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x212844) {
            ctx->pc = 0x212848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212844u;
            // 0x212848: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21284Cu;
            goto label_21284c;
        }
    }
    ctx->pc = 0x21284Cu;
label_21284c:
    // 0x21284c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x21284cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x212850: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x212850u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x212854: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x212854u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x212858: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x212858u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21285c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x21285cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212860: 0xc73018  mult        $a2, $a2, $a3
    ctx->pc = 0x212860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x212864: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x212864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212868: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212868u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x21286c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x21286cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212870: 0x42082  srl         $a0, $a0, 2
    ctx->pc = 0x212870u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 2));
    // 0x212874: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212874u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212878: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212878u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21287c: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x21287cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212880: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x212880u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212884: 0x1812  mflo        $v1
    ctx->pc = 0x212884u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212888: 0xc5001b  divu        $zero, $a2, $a1
    ctx->pc = 0x212888u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x21288c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21288cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212890: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212894: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212898: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x212898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21289c: 0x3012  mflo        $a2
    ctx->pc = 0x21289cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2128a0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2128a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2128a4: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2128a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2128a8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2128a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2128ac: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2128acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2128b0: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x2128b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2128b4: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x2128b4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2128b8: 0x2012  mflo        $a0
    ctx->pc = 0x2128b8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2128bc: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x2128bcu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2128c0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2128c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2128c4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2128c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2128c8: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2128c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2128cc: 0x1812  mflo        $v1
    ctx->pc = 0x2128ccu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2128d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2128d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2128d4: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2128d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2128d8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2128d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2128dc: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x2128dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2128e0: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x2128e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2128e4: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x2128e4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2128e8: 0x2012  mflo        $a0
    ctx->pc = 0x2128e8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2128ec: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x2128ecu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2128f0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2128f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2128f4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2128f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2128f8: 0x1812  mflo        $v1
    ctx->pc = 0x2128f8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2128fc: 0x100003b7  b           . + 4 + (0x3B7 << 2)
    ctx->pc = 0x2128FCu;
    {
        const bool branch_taken_0x2128fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2128FCu;
        // 0x212900: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2128fc) {
            ctx->pc = 0x2137DCu;
            goto label_2137dc;
        }
    }
    ctx->pc = 0x212904u;
label_212904:
    // 0x212904: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x212904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212908: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x212908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x21290c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x21290cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212910: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x212910u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212914: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x212914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x212918: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212918u;
    {
        const bool branch_taken_0x212918 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x212918) {
            ctx->pc = 0x21291Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212918u;
            // 0x21291c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212920u;
            goto label_212920;
        }
    }
    ctx->pc = 0x212920u;
label_212920:
    // 0x212920: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x212920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x212924: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x212924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x212928: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x212928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21292c: 0x24090014  addiu       $t1, $zero, 0x14
    ctx->pc = 0x21292cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x212930: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x212930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x212934: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x212934u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x212938: 0xa4001b  divu        $zero, $a1, $a0
    ctx->pc = 0x212938u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x21293c: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x21293cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x212940: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x212940u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x212944: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x212944u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x212948: 0x2812  mflo        $a1
    ctx->pc = 0x212948u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x21294c: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x21294cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212950: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x212950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x212954: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212958: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x212958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21295c: 0x1812  mflo        $v1
    ctx->pc = 0x21295cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212960: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x212960u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212964: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212968: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x21296c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x21296cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212970: 0x2012  mflo        $a0
    ctx->pc = 0x212970u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212974: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x212974u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212978: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21297c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x21297cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212980: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x212980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x212984: 0x1812  mflo        $v1
    ctx->pc = 0x212984u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212988: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x212988u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x21298c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21298cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212990: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212994: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x212994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212998: 0x2812  mflo        $a1
    ctx->pc = 0x212998u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x21299c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x21299cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2129a0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2129a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2129a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2129a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2129a8: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x2129a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2129ac: 0x2012  mflo        $a0
    ctx->pc = 0x2129acu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2129b0: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x2129b0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2129b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2129b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2129b8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2129b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2129bc: 0x1812  mflo        $v1
    ctx->pc = 0x2129bcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2129c0: 0x10000386  b           . + 4 + (0x386 << 2)
    ctx->pc = 0x2129C0u;
    {
        const bool branch_taken_0x2129c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2129C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2129C0u;
        // 0x2129c4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2129c0) {
            ctx->pc = 0x2137DCu;
            goto label_2137dc;
        }
    }
    ctx->pc = 0x2129C8u;
label_2129c8:
    // 0x2129c8: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x2129c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2129cc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2129ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2129d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2129d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2129d4: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x2129d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2129d8: 0x42900  sll         $a1, $a0, 4
    ctx->pc = 0x2129d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2129dc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2129dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2129e0: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x2129e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2129e4: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x2129e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x2129e8: 0xa7001b  divu        $zero, $a1, $a3
    ctx->pc = 0x2129e8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x2129ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2129ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2129f0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2129f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2129f4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2129f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2129f8: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2129F8u;
    {
        const bool branch_taken_0x2129f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2129f8) {
            ctx->pc = 0x2129FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2129F8u;
            // 0x2129fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212A00u;
            goto label_212a00;
        }
    }
    ctx->pc = 0x212A00u;
label_212a00:
    // 0x212a00: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212a00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212a04: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x212a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212a08: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212a08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212a0c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x212a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212a10: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x212a10u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212a14: 0x2812  mflo        $a1
    ctx->pc = 0x212a14u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x212a18: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x212a18u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212a1c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x212a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x212a20: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212a24: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x212a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x212a28: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x212a28u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212a2c: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x212a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x212a30: 0x2012  mflo        $a0
    ctx->pc = 0x212a30u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212a34: 0xa7001b  divu        $zero, $a1, $a3
    ctx->pc = 0x212a34u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x212a38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212a3c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212a40: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x212a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212a44: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x212a44u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212a48: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x212a48u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x212a4c: 0x2812  mflo        $a1
    ctx->pc = 0x212a4cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x212a50: 0xc7001b  divu        $zero, $a2, $a3
    ctx->pc = 0x212a50u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212a54: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x212a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x212a58: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212a5c: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x212a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x212a60: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x212a60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x212a64: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x212a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212a68: 0x3012  mflo        $a2
    ctx->pc = 0x212a68u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212a6c: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x212a6cu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212a70: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x212a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x212a74: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212a74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212a78: 0x10000353  b           . + 4 + (0x353 << 2)
    ctx->pc = 0x212A78u;
    {
        const bool branch_taken_0x212a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212a78) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x212A80u;
label_212a80:
    // 0x212a80: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x212a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212a84: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x212a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212a88: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212A88u;
    {
        const bool branch_taken_0x212a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212a88) {
            ctx->pc = 0x212A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212A88u;
            // 0x212a8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212A90u;
            goto label_212a90;
        }
    }
    ctx->pc = 0x212A90u;
label_212a90:
    // 0x212a90: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212a90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212a94: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x212a94u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212a98: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x212a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212a9c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x212a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212aa0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x212aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212aa4: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x212aa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212aa8: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212aa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212aac: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212aacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212ab0: 0x3012  mflo        $a2
    ctx->pc = 0x212ab0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212ab4: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x212ab4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212ab8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x212ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x212abc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212abcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212ac0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x212ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212ac4: 0x2012  mflo        $a0
    ctx->pc = 0x212ac4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212ac8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212acc: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x212accu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212ad0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212ad4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x212ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212ad8: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212ad8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212adc: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x212adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x212ae0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212ae4: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212ae8: 0x2012  mflo        $a0
    ctx->pc = 0x212ae8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212aec: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212aecu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212af0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212af4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212af8: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x212af8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212afc: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x212afcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x212b00: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x212b00u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x212b04: 0x1012  mflo        $v0
    ctx->pc = 0x212b04u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212b08: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212b08u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212b0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212b10: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212b14: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x212b14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x212b18: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212b1c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212b20: 0x2012  mflo        $a0
    ctx->pc = 0x212b20u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212b24: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212b24u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212b28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212b2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212b30: 0x10000325  b           . + 4 + (0x325 << 2)
    ctx->pc = 0x212B30u;
    {
        const bool branch_taken_0x212b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212b30) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x212B38u;
label_212b38:
    // 0x212b38: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x212b38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212b3c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x212b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212b40: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212B40u;
    {
        const bool branch_taken_0x212b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212b40) {
            ctx->pc = 0x212B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212B40u;
            // 0x212b44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212B48u;
            goto label_212b48;
        }
    }
    ctx->pc = 0x212B48u;
label_212b48:
    // 0x212b48: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212b48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212b4c: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x212b4cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212b50: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x212b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212b54: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x212b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212b58: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x212b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212b5c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x212b5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212b60: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212b60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212b64: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212b64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212b68: 0x3012  mflo        $a2
    ctx->pc = 0x212b68u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212b6c: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x212b6cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212b70: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x212b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x212b74: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212b78: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x212b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x212b7c: 0x2012  mflo        $a0
    ctx->pc = 0x212b7cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212b80: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212b84: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x212b84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212b88: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212b88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212b8c: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x212b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212b90: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212b90u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212b94: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x212b94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x212b98: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212b9c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212ba0: 0x2012  mflo        $a0
    ctx->pc = 0x212ba0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212ba4: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212ba4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212ba8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212bac: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212bb0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x212bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212bb4: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x212bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x212bb8: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x212bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x212bbc: 0x1012  mflo        $v0
    ctx->pc = 0x212bbcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212bc0: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212bc0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212bc4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212bc8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212bcc: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x212bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x212bd0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212bd4: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212bd8: 0x2012  mflo        $a0
    ctx->pc = 0x212bd8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212bdc: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212bdcu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212be0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212be4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212be8: 0x100002f7  b           . + 4 + (0x2F7 << 2)
    ctx->pc = 0x212BE8u;
    {
        const bool branch_taken_0x212be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212be8) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x212BF0u;
label_212bf0:
    // 0x212bf0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x212bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212bf4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x212bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212bf8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212BF8u;
    {
        const bool branch_taken_0x212bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212bf8) {
            ctx->pc = 0x212BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212BF8u;
            // 0x212bfc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212C00u;
            goto label_212c00;
        }
    }
    ctx->pc = 0x212C00u;
label_212c00:
    // 0x212c00: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212c00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212c04: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x212c04u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212c08: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x212c08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212c0c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x212c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212c10: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x212c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212c14: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x212c14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212c18: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212c18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212c1c: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212c1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212c20: 0x3012  mflo        $a2
    ctx->pc = 0x212c20u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212c24: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x212c24u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212c28: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x212c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x212c2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212c30: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x212c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212c34: 0x2012  mflo        $a0
    ctx->pc = 0x212c34u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212c38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212c3c: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x212c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212c40: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212c40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212c44: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x212c44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212c48: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212c48u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212c4c: 0x8fa6001c  lw          $a2, 0x1C($sp)
    ctx->pc = 0x212c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x212c50: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212c54: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212c54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212c58: 0x2012  mflo        $a0
    ctx->pc = 0x212c58u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212c5c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212c5cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212c60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212c64: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212c68: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x212c68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212c6c: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x212c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x212c70: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x212c70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x212c74: 0x1012  mflo        $v0
    ctx->pc = 0x212c74u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212c78: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212c78u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212c7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212c80: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212c84: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x212c84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x212c88: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212c8c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212c90: 0x2012  mflo        $a0
    ctx->pc = 0x212c90u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212c94: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212c94u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212c98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212c9c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212ca0: 0x100002c9  b           . + 4 + (0x2C9 << 2)
    ctx->pc = 0x212CA0u;
    {
        const bool branch_taken_0x212ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212ca0) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x212CA8u;
label_212ca8:
    // 0x212ca8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x212ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212cac: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x212cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212cb0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212CB0u;
    {
        const bool branch_taken_0x212cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212cb0) {
            ctx->pc = 0x212CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212CB0u;
            // 0x212cb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212CB8u;
            goto label_212cb8;
        }
    }
    ctx->pc = 0x212CB8u;
label_212cb8:
    // 0x212cb8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212cbc: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x212cbcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212cc0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x212cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212cc4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x212cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212cc8: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x212cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212ccc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x212cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212cd0: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212cd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212cd4: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212cd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212cd8: 0x3012  mflo        $a2
    ctx->pc = 0x212cd8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212cdc: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x212cdcu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212ce0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x212ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x212ce4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212ce8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x212ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x212cec: 0x2012  mflo        $a0
    ctx->pc = 0x212cecu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212cf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212cf4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x212cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212cf8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212cfc: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x212cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212d00: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212d00u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212d04: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x212d04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212d08: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212d08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212d0c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212d10: 0x2012  mflo        $a0
    ctx->pc = 0x212d10u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212d14: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212d14u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212d18: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212d1c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212d20: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x212d20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x212d24: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x212d24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x212d28: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x212d28u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x212d2c: 0x1012  mflo        $v0
    ctx->pc = 0x212d2cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212d30: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212d30u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212d34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212d38: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212d3c: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x212d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x212d40: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212d44: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212d44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212d48: 0x2012  mflo        $a0
    ctx->pc = 0x212d48u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212d4c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212d4cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212d54: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212d58: 0x1000029b  b           . + 4 + (0x29B << 2)
    ctx->pc = 0x212D58u;
    {
        const bool branch_taken_0x212d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212d58) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x212D60u;
label_212d60:
    // 0x212d60: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x212d60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212d64: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x212d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212d68: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212D68u;
    {
        const bool branch_taken_0x212d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212d68) {
            ctx->pc = 0x212D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212D68u;
            // 0x212d6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212D70u;
            goto label_212d70;
        }
    }
    ctx->pc = 0x212D70u;
label_212d70:
    // 0x212d70: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212d74: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x212d74u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212d78: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x212d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x212d7c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x212d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212d80: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x212d80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212d84: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x212d84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212d88: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212d88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212d8c: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212d8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212d90: 0x3012  mflo        $a2
    ctx->pc = 0x212d90u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212d94: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x212d94u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212d98: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x212d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x212d9c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212da0: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x212da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x212da4: 0x2012  mflo        $a0
    ctx->pc = 0x212da4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212da8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212dac: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x212dacu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x212db0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212db4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x212db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x212db8: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212db8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212dbc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x212dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212dc0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212dc4: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212dc8: 0x2012  mflo        $a0
    ctx->pc = 0x212dc8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212dcc: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212dccu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212dd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212dd4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212dd8: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x212dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x212ddc: 0x72100  sll         $a0, $a3, 4
    ctx->pc = 0x212ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x212de0: 0x872023  subu        $a0, $a0, $a3
    ctx->pc = 0x212de0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x212de4: 0x1012  mflo        $v0
    ctx->pc = 0x212de4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x212de8: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212de8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212dec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x212decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x212df0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212df4: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x212df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x212df8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x212df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x212dfc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x212dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212e00: 0x2012  mflo        $a0
    ctx->pc = 0x212e00u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212e04: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x212e04u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x212e08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212e0c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x212e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x212e10: 0x1000026d  b           . + 4 + (0x26D << 2)
    ctx->pc = 0x212E10u;
    {
        const bool branch_taken_0x212e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212e10) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x212E18u;
label_212e18:
    // 0x212e18: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x212e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x212e1c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x212e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212e20: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212E20u;
    {
        const bool branch_taken_0x212e20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212e20) {
            ctx->pc = 0x212E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212E20u;
            // 0x212e24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212E28u;
            goto label_212e28;
        }
    }
    ctx->pc = 0x212E28u;
label_212e28:
    // 0x212e28: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212e28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212e2c: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x212e2cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212e30: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x212e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x212e34: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x212e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212e38: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x212e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212e3c: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x212e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212e40: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x212e40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212e44: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x212e44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212e48: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x212e48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212e4c: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x212e4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212e50: 0x3012  mflo        $a2
    ctx->pc = 0x212e50u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212e54: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x212e54u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212e58: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x212e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212e5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212e60: 0x2012  mflo        $a0
    ctx->pc = 0x212e60u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212e64: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212e68: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212e6c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x212e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x212e70: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x212e70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212e74: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212e74u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212e78: 0x1812  mflo        $v1
    ctx->pc = 0x212e78u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212e7c: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212e7cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212e80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212e84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212e88: 0x2012  mflo        $a0
    ctx->pc = 0x212e88u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212e8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212e90: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212e94: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x212e94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x212e98: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x212e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x212e9c: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212e9cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212ea0: 0x1812  mflo        $v1
    ctx->pc = 0x212ea0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212ea4: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212ea4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212ea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212eac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212eb0: 0x2012  mflo        $a0
    ctx->pc = 0x212eb0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212eb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212eb8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212ebc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x212ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x212ec0: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x212ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x212ec4: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212ec4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212ec8: 0x1812  mflo        $v1
    ctx->pc = 0x212ec8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212ecc: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212eccu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212ed0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212ed4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212ed8: 0x2012  mflo        $a0
    ctx->pc = 0x212ed8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212edc: 0x1000023f  b           . + 4 + (0x23F << 2)
    ctx->pc = 0x212EDCu;
    {
        const bool branch_taken_0x212edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212EDCu;
        // 0x212ee0: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212edc) {
            ctx->pc = 0x2137DCu;
            goto label_2137dc;
        }
    }
    ctx->pc = 0x212EE4u;
label_212ee4:
    // 0x212ee4: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x212ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212ee8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x212ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212eec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212EECu;
    {
        const bool branch_taken_0x212eec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212eec) {
            ctx->pc = 0x212EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212EECu;
            // 0x212ef0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212EF4u;
            goto label_212ef4;
        }
    }
    ctx->pc = 0x212EF4u;
label_212ef4:
    // 0x212ef4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212ef8: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x212ef8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x212efc: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x212efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x212f00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x212f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212f04: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x212f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212f08: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x212f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212f0c: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x212f0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212f10: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x212f10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212f14: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x212f14u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212f18: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x212f18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x212f1c: 0x3012  mflo        $a2
    ctx->pc = 0x212f1cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x212f20: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x212f20u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212f24: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x212f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x212f28: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212f2c: 0x2012  mflo        $a0
    ctx->pc = 0x212f2cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212f30: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212f34: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212f38: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x212f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x212f3c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x212f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212f40: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212f40u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212f44: 0x1812  mflo        $v1
    ctx->pc = 0x212f44u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212f48: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212f48u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212f4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212f50: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212f54: 0x2012  mflo        $a0
    ctx->pc = 0x212f54u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212f58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212f5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212f60: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x212f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x212f64: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x212f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x212f68: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212f68u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212f6c: 0x1812  mflo        $v1
    ctx->pc = 0x212f6cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212f70: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212f70u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212f74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212f78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212f7c: 0x2012  mflo        $a0
    ctx->pc = 0x212f7cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212f80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x212f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x212f84: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212f88: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x212f88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x212f8c: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x212f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x212f90: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212f90u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212f94: 0x1812  mflo        $v1
    ctx->pc = 0x212f94u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212f98: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212f98u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212f9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212fa0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212fa4: 0x2012  mflo        $a0
    ctx->pc = 0x212fa4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x212fa8: 0x1000020c  b           . + 4 + (0x20C << 2)
    ctx->pc = 0x212FA8u;
    {
        const bool branch_taken_0x212fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FA8u;
        // 0x212fac: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212fa8) {
            ctx->pc = 0x2137DCu;
            goto label_2137dc;
        }
    }
    ctx->pc = 0x212FB0u;
label_212fb0:
    // 0x212fb0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x212fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212fb4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x212fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212fb8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212FB8u;
    {
        const bool branch_taken_0x212fb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x212fb8) {
            ctx->pc = 0x212FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212FB8u;
            // 0x212fbc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212FC0u;
            goto label_212fc0;
        }
    }
    ctx->pc = 0x212FC0u;
label_212fc0:
    // 0x212fc0: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x212fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212fc4: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x212fc4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212fc8: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x212fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x212fcc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x212fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x212fd0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x212fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212fd4: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x212fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x212fd8: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x212fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212fdc: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x212fdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212fe0: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x212fe0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212fe4: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x212fe4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x212fe8: 0x1812  mflo        $v1
    ctx->pc = 0x212fe8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212fec: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x212fecu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x212ff0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x212ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x212ff4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x212ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x212ff8: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x212ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x212ffc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x212ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x213000: 0x2012  mflo        $a0
    ctx->pc = 0x213000u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213004: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x213004u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x213008: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21300c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x21300cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x213010: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x213010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213014: 0x1812  mflo        $v1
    ctx->pc = 0x213014u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x213018: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x213018u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21301c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213020: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x213020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x213024: 0x2012  mflo        $a0
    ctx->pc = 0x213024u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213028: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21302c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x21302cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x213030: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x213030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x213034: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x213034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x213038: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x213038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21303c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x21303cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x213040: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x213040u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213044: 0x1812  mflo        $v1
    ctx->pc = 0x213044u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x213048: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213048u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21304c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21304cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213050: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x213050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x213054: 0x2012  mflo        $a0
    ctx->pc = 0x213054u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213058: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x213058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x21305c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x21305cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x213060: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x213060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213064: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x213064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x213068: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x213068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x21306c: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x21306cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x213070: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x213070u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x213074: 0x1812  mflo        $v1
    ctx->pc = 0x213074u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x213078: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213078u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21307c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21307cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x213080: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x213080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x213084: 0x2012  mflo        $a0
    ctx->pc = 0x213084u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213088: 0x100001d4  b           . + 4 + (0x1D4 << 2)
    ctx->pc = 0x213088u;
    {
        const bool branch_taken_0x213088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213088u;
        // 0x21308c: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213088) {
            ctx->pc = 0x2137DCu;
            goto label_2137dc;
        }
    }
    ctx->pc = 0x213090u;
label_213090:
    // 0x213090: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x213090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213094: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x213094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213098: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x213098u;
    {
        const bool branch_taken_0x213098 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x213098) {
            ctx->pc = 0x21309Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213098u;
            // 0x21309c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2130A0u;
            goto label_2130a0;
        }
    }
    ctx->pc = 0x2130A0u;
label_2130a0:
    // 0x2130a0: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x2130a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2130a4: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2130a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2130a8: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x2130a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2130ac: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2130acu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2130b0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2130b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2130b4: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x2130b4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2130b8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2130b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2130bc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x2130bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2130c0: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x2130c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2130c4: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x2130c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2130c8: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x2130c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2130cc: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x2130ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2130d0: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x2130d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2130d4: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x2130d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2130d8: 0x2012  mflo        $a0
    ctx->pc = 0x2130d8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2130dc: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x2130dcu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2130e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2130e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2130e4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2130e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2130e8: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x2130e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2130ec: 0x1012  mflo        $v0
    ctx->pc = 0x2130ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2130f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2130f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2130f4: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2130f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2130f8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2130f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2130fc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x2130fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x213100: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x213100u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213104: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x213104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213108: 0x1012  mflo        $v0
    ctx->pc = 0x213108u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21310c: 0x88001b  divu        $zero, $a0, $t0
    ctx->pc = 0x21310cu;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213110: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213114: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213118: 0x2012  mflo        $a0
    ctx->pc = 0x213118u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x21311c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21311cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213120: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213124: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x213124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x213128: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x213128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21312c: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x21312cu;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213130: 0x1012  mflo        $v0
    ctx->pc = 0x213130u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213134: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x213134u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213138: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21313c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21313cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213140: 0x2012  mflo        $a0
    ctx->pc = 0x213140u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213144: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213148: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21314c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x21314cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213150: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x213150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x213154: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x213154u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213158: 0x1012  mflo        $v0
    ctx->pc = 0x213158u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21315c: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x21315cu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213160: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213164: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213168: 0x10000152  b           . + 4 + (0x152 << 2)
    ctx->pc = 0x213168u;
    {
        const bool branch_taken_0x213168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213168) {
            ctx->pc = 0x2136B4u;
            goto label_2136b4;
        }
    }
    ctx->pc = 0x213170u;
label_213170:
    // 0x213170: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x213170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213174: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x213174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213178: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x213178u;
    {
        const bool branch_taken_0x213178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x213178) {
            ctx->pc = 0x21317Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213178u;
            // 0x21317c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x213180u;
            goto label_213180;
        }
    }
    ctx->pc = 0x213180u;
label_213180:
    // 0x213180: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x213180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213184: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x213184u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213188: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x213188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21318c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x21318cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213190: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x213190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x213194: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x213194u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x213198: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x213198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x21319c: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x21319cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2131a0: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x2131a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2131a4: 0x2012  mflo        $a0
    ctx->pc = 0x2131a4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2131a8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x2131a8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x2131ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2131acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2131b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2131b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2131b4: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x2131b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2131b8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x2131b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2131bc: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x2131bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x2131c0: 0x2812  mflo        $a1
    ctx->pc = 0x2131c0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2131c4: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x2131c4u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2131c8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2131c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2131cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2131ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2131d0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2131d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2131d4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x2131d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2131d8: 0x2012  mflo        $a0
    ctx->pc = 0x2131d8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2131dc: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x2131dcu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2131e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2131e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2131e4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2131e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2131e8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x2131e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2131ec: 0x1012  mflo        $v0
    ctx->pc = 0x2131ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2131f0: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x2131f0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2131f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2131f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2131f8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2131f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2131fc: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x2131fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213200: 0x2012  mflo        $a0
    ctx->pc = 0x213200u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213204: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x213204u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x213208: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21320c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21320cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213210: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x213210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x213214: 0x2812  mflo        $a1
    ctx->pc = 0x213214u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x213218: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x213218u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21321c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x21321cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x213220: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213224: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x213224u;
    {
        const bool branch_taken_0x213224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213224) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x21322Cu;
label_21322c:
    // 0x21322c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21322cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213230: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x213230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213234: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x213234u;
    {
        const bool branch_taken_0x213234 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x213234) {
            ctx->pc = 0x213238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213234u;
            // 0x213238: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21323Cu;
            goto label_21323c;
        }
    }
    ctx->pc = 0x21323Cu;
label_21323c:
    // 0x21323c: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x21323cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213240: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x213240u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x213244: 0x8fa60034  lw          $a2, 0x34($sp)
    ctx->pc = 0x213244u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x213248: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x213248u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21324c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x21324cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213250: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x213250u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213254: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x213254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x213258: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x213258u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x21325c: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x21325cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213260: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x213260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x213264: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x213264u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x213268: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x213268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x21326c: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x21326cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x213270: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x213270u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x213274: 0x2012  mflo        $a0
    ctx->pc = 0x213274u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213278: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x213278u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21327c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21327cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213280: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213284: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x213284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x213288: 0x1012  mflo        $v0
    ctx->pc = 0x213288u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21328c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21328cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213290: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x213290u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x213294: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213298: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x213298u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x21329c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x21329cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2132a0: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x2132a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2132a4: 0x1012  mflo        $v0
    ctx->pc = 0x2132a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2132a8: 0x88001b  divu        $zero, $a0, $t0
    ctx->pc = 0x2132a8u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2132ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2132acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2132b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2132b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2132b4: 0x2012  mflo        $a0
    ctx->pc = 0x2132b4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2132b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2132b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2132bc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2132bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2132c0: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2132c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2132c4: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x2132c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2132c8: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x2132c8u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2132cc: 0x1012  mflo        $v0
    ctx->pc = 0x2132ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2132d0: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x2132d0u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2132d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2132d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2132d8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2132d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2132dc: 0x2012  mflo        $a0
    ctx->pc = 0x2132dcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2132e0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2132e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2132e4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2132e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2132e8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2132e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2132ec: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x2132ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2132f0: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x2132f0u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2132f4: 0x1012  mflo        $v0
    ctx->pc = 0x2132f4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2132f8: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x2132f8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2132fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2132fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213300: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213304: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x213304u;
    {
        const bool branch_taken_0x213304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213304) {
            ctx->pc = 0x2136B4u;
            goto label_2136b4;
        }
    }
    ctx->pc = 0x21330Cu;
label_21330c:
    // 0x21330c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x21330cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213310: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x213310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x213314: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x213314u;
    {
        const bool branch_taken_0x213314 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x213314) {
            ctx->pc = 0x213318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x213314u;
            // 0x213318: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21331Cu;
            goto label_21331c;
        }
    }
    ctx->pc = 0x21331Cu;
label_21331c:
    // 0x21331c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x21331cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x213320: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x213320u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213324: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x213324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x213328: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x213328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21332c: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x21332cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x213330: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x213330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213334: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x213334u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x213338: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x213338u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21333c: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x21333cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213340: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x213340u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213344: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x213344u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213348: 0x2012  mflo        $a0
    ctx->pc = 0x213348u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x21334c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x21334cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213350: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213354: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213358: 0x1012  mflo        $v0
    ctx->pc = 0x213358u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21335c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21335cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213360: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213364: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x213364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x213368: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x213368u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x21336c: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x21336cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213370: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x213370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x213374: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x213374u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x213378: 0x2012  mflo        $a0
    ctx->pc = 0x213378u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x21337c: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x21337cu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213380: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213384: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213384u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213388: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x213388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21338c: 0x1012  mflo        $v0
    ctx->pc = 0x21338cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213390: 0x8a2018  mult        $a0, $a0, $t2
    ctx->pc = 0x213390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x213394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213398: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21339c: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x21339cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2133a0: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x2133a0u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2133a4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2133a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2133a8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2133a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2133ac: 0x2012  mflo        $a0
    ctx->pc = 0x2133acu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2133b0: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x2133b0u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2133b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2133b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2133b8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2133b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2133bc: 0x1012  mflo        $v0
    ctx->pc = 0x2133bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2133c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2133c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2133c4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2133c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2133c8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x2133c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2133cc: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x2133ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2133d0: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x2133d0u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2133d4: 0x1012  mflo        $v0
    ctx->pc = 0x2133d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2133d8: 0x88001b  divu        $zero, $a0, $t0
    ctx->pc = 0x2133d8u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2133dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2133dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2133e0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2133e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2133e4: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x2133E4u;
    {
        const bool branch_taken_0x2133e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2133e4) {
            ctx->pc = 0x2136B4u;
            goto label_2136b4;
        }
    }
    ctx->pc = 0x2133ECu;
label_2133ec:
    // 0x2133ec: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2133ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2133f0: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2133f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2133f4: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2133F4u;
    {
        const bool branch_taken_0x2133f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2133f4) {
            ctx->pc = 0x2133F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2133F4u;
            // 0x2133f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2133FCu;
            goto label_2133fc;
        }
    }
    ctx->pc = 0x2133FCu;
label_2133fc:
    // 0x2133fc: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x2133fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213400: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x213400u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x213404: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x213404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x213408: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x213408u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21340c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x21340cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x213410: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x213410u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213414: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x213414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x213418: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x213418u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x21341c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x21341cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213420: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x213420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213424: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x213424u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213428: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x213428u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21342c: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x21342cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213430: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x213430u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213434: 0x2012  mflo        $a0
    ctx->pc = 0x213434u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213438: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x213438u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21343c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21343cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213440: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213444: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x213444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x213448: 0x1012  mflo        $v0
    ctx->pc = 0x213448u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21344c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21344cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213450: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x213450u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x213454: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213458: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x213458u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x21345c: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x21345cu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213460: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x213460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x213464: 0x1012  mflo        $v0
    ctx->pc = 0x213464u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213468: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213468u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21346c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21346cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213470: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213474: 0x2012  mflo        $a0
    ctx->pc = 0x213474u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213478: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21347c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21347cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213480: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x213480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213484: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x213484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x213488: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x213488u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21348c: 0x1012  mflo        $v0
    ctx->pc = 0x21348cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213490: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213490u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213494: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213498: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21349c: 0x2012  mflo        $a0
    ctx->pc = 0x21349cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2134a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2134a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2134a4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2134a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2134a8: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x2134a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2134ac: 0x8fa50054  lw          $a1, 0x54($sp)
    ctx->pc = 0x2134acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2134b0: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x2134b0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2134b4: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2134b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2134b8: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2134b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2134bc: 0x2012  mflo        $a0
    ctx->pc = 0x2134bcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2134c0: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x2134c0u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2134c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2134c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2134c8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2134c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2134cc: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x2134CCu;
    {
        const bool branch_taken_0x2134cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2134cc) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x2134D4u;
label_2134d4:
    // 0x2134d4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2134d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2134d8: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2134d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2134dc: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2134DCu;
    {
        const bool branch_taken_0x2134dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2134dc) {
            ctx->pc = 0x2134E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2134DCu;
            // 0x2134e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2134E4u;
            goto label_2134e4;
        }
    }
    ctx->pc = 0x2134E4u;
label_2134e4:
    // 0x2134e4: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x2134e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2134e8: 0x22100  sll         $a0, $v0, 4
    ctx->pc = 0x2134e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2134ec: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x2134ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2134f0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x2134f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2134f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2134f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2134f8: 0x87001b  divu        $zero, $a0, $a3
    ctx->pc = 0x2134f8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2134fc: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2134fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x213500: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x213500u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x213504: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x213504u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213508: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x213508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21350c: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x21350cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213510: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x213510u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213514: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x213514u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x213518: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x213518u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21351c: 0x2012  mflo        $a0
    ctx->pc = 0x21351cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213520: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x213520u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213524: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213528: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21352c: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x21352cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x213530: 0x1012  mflo        $v0
    ctx->pc = 0x213530u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213534: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213538: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x213538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21353c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21353cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213540: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x213540u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x213544: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x213544u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213548: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x213548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x21354c: 0x1012  mflo        $v0
    ctx->pc = 0x21354cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213550: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213550u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213554: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213558: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21355c: 0x2012  mflo        $a0
    ctx->pc = 0x21355cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213560: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213564: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213568: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x213568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21356c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x21356cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x213570: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x213570u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213574: 0x1012  mflo        $v0
    ctx->pc = 0x213574u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213578: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213578u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21357c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21357cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213580: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213584: 0x2012  mflo        $a0
    ctx->pc = 0x213584u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213588: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21358c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21358cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213590: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x213590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x213594: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x213594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213598: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213598u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21359c: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x21359cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2135a0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2135a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2135a4: 0x2012  mflo        $a0
    ctx->pc = 0x2135a4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2135a8: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x2135a8u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2135ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2135acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2135b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2135b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2135b4: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x2135B4u;
    {
        const bool branch_taken_0x2135b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135b4) {
            ctx->pc = 0x2137C8u;
            goto label_2137c8;
        }
    }
    ctx->pc = 0x2135BCu;
label_2135bc:
    // 0x2135bc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2135bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2135c0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2135c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2135c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2135C4u;
    {
        const bool branch_taken_0x2135c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135c4) {
            ctx->pc = 0x2135C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2135C4u;
            // 0x2135c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2135CCu;
            goto label_2135cc;
        }
    }
    ctx->pc = 0x2135CCu;
label_2135cc:
    // 0x2135cc: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x2135ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2135d0: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x2135d0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x2135d4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2135d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2135d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2135d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2135dc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x2135dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2135e0: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x2135e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2135e4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2135e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2135e8: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x2135e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2135ec: 0x240b0014  addiu       $t3, $zero, 0x14
    ctx->pc = 0x2135ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2135f0: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x2135f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2135f4: 0x240d0014  addiu       $t5, $zero, 0x14
    ctx->pc = 0x2135f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2135f8: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x2135f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2135fc: 0x3012  mflo        $a2
    ctx->pc = 0x2135fcu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x213600: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x213600u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213604: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x213604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x213608: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213608u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21360c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x21360cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x213610: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x213610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x213614: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x213614u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x213618: 0x2012  mflo        $a0
    ctx->pc = 0x213618u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x21361c: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x21361cu;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213620: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213624: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213628: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x213628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21362c: 0x1012  mflo        $v0
    ctx->pc = 0x21362cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213630: 0x88001b  divu        $zero, $a0, $t0
    ctx->pc = 0x213630u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213634: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213638: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21363c: 0x2012  mflo        $a0
    ctx->pc = 0x21363cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213640: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213644: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213648: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x213648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21364c: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x21364cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x213650: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x213650u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213654: 0x1012  mflo        $v0
    ctx->pc = 0x213654u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213658: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x213658u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21365c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21365cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213660: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213664: 0x2012  mflo        $a0
    ctx->pc = 0x213664u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213668: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21366c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x21366cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213670: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x213670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213674: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x213674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x213678: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x213678u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x21367c: 0x1012  mflo        $v0
    ctx->pc = 0x21367cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213680: 0x88001b  divu        $zero, $a0, $t0
    ctx->pc = 0x213680u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x213684: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x213684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213688: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21368c: 0x2012  mflo        $a0
    ctx->pc = 0x21368cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213690: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213694: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213698: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x213698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21369c: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x21369cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2136a0: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x2136a0u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2136a4: 0x1012  mflo        $v0
    ctx->pc = 0x2136a4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2136a8: 0x85001b  divu        $zero, $a0, $a1
    ctx->pc = 0x2136a8u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2136ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2136acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2136b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2136b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2136b4:
    // 0x2136b4: 0x2012  mflo        $a0
    ctx->pc = 0x2136b4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2136b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2136b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2136bc: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x2136BCu;
    {
        const bool branch_taken_0x2136bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2136C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136BCu;
        // 0x2136c0: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2136bc) {
            ctx->pc = 0x2137E0u;
            goto label_2137e0;
        }
    }
    ctx->pc = 0x2136C4u;
label_2136c4:
    // 0x2136c4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2136c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2136c8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x2136c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2136cc: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2136ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2136d0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2136d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2136d4: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2136d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2136d8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2136D8u;
    {
        const bool branch_taken_0x2136d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2136d8) {
            ctx->pc = 0x2136DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2136D8u;
            // 0x2136dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2136E0u;
            goto label_2136e0;
        }
    }
    ctx->pc = 0x2136E0u;
label_2136e0:
    // 0x2136e0: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x2136e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2136e4: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x2136e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2136e8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2136e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2136ec: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x2136ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2136f0: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x2136f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2136f4: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x2136f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2136f8: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x2136f8u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2136fc: 0x240c0064  addiu       $t4, $zero, 0x64
    ctx->pc = 0x2136fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213700: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x213700u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213704: 0x240e0064  addiu       $t6, $zero, 0x64
    ctx->pc = 0x213704u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213708: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x213708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x21370c: 0x2012  mflo        $a0
    ctx->pc = 0x21370cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213710: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x213710u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x213714: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213718: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21371c: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x21371cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x213720: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x213720u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213724: 0x1012  mflo        $v0
    ctx->pc = 0x213724u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213728: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x213728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21372c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21372cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213730: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213734: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x213734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x213738: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213738u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21373c: 0x2012  mflo        $a0
    ctx->pc = 0x21373cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213740: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x213740u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x213744: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213748: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21374c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x21374cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213750: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x213750u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213754: 0x1012  mflo        $v0
    ctx->pc = 0x213754u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213758: 0x8a2018  mult        $a0, $a0, $t2
    ctx->pc = 0x213758u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x21375c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21375cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213760: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213764: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x213764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x213768: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x213768u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x21376c: 0x2012  mflo        $a0
    ctx->pc = 0x21376cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x213770: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x213770u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x213774: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213778: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213778u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x21377c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x21377cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x213780: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x213780u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x213784: 0x1012  mflo        $v0
    ctx->pc = 0x213784u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213788: 0xa72818  mult        $a1, $a1, $a3
    ctx->pc = 0x213788u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x21378c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21378cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x213790: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x213790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x213794: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x213794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x213798: 0xa6001b  divu        $zero, $a1, $a2
    ctx->pc = 0x213798u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x21379c: 0x2812  mflo        $a1
    ctx->pc = 0x21379cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2137a0: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2137a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2137a4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2137a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2137a8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2137a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2137ac: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x2137acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2137b0: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x2137b0u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2137b4: 0x2012  mflo        $a0
    ctx->pc = 0x2137b4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2137b8: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x2137b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2137bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2137bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2137c0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2137c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2137c4: 0x46001b  divu        $zero, $v0, $a2
    ctx->pc = 0x2137c4u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_2137c8:
    // 0x2137c8: 0x1012  mflo        $v0
    ctx->pc = 0x2137c8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2137cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2137ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2137d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2137D0u;
    {
        const bool branch_taken_0x2137d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2137D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2137D0u;
        // 0x2137d4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2137d0) {
            ctx->pc = 0x2137E0u;
            goto label_2137e0;
        }
    }
    ctx->pc = 0x2137D8u;
label_2137d8:
    // 0x2137d8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2137d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2137dc:
    // 0x2137dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2137dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2137e0:
    // 0x2137e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2137e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2137e4: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x2137e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2137e8: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x2137e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x2137ec: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x2137ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2137f0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2137F0u;
    {
        const bool branch_taken_0x2137f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2137f0) {
            ctx->pc = 0x2137F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2137F0u;
            // 0x2137f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2137F8u;
            goto label_2137f8;
        }
    }
    ctx->pc = 0x2137F8u;
label_2137f8:
    // 0x2137f8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2137f8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2137fc: 0x1012  mflo        $v0
    ctx->pc = 0x2137fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x213800: 0x2c440065  sltiu       $a0, $v0, 0x65
    ctx->pc = 0x213800u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x213804: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x213804u;
    {
        const bool branch_taken_0x213804 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x213808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213804u;
        // 0x213808: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213804) {
            ctx->pc = 0x21381Cu;
            goto label_21381c;
        }
    }
    ctx->pc = 0x21380Cu;
    // 0x21380c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21380Cu;
    {
        const bool branch_taken_0x21380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21380Cu;
        // 0x213810: 0xae050000  sw          $a1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21380c) {
            ctx->pc = 0x21381Cu;
            goto label_21381c;
        }
    }
    ctx->pc = 0x213814u;
label_213814:
    // 0x213814: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x213814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x213818: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x213818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_21381c:
    // 0x21381c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x21381cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x213820: 0x300102d  daddu       $v0, $t8, $zero
    ctx->pc = 0x213820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213824: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x213824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x213828: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x213828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21382c: 0x3e00008  jr          $ra
    ctx->pc = 0x21382Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21382Cu;
        // 0x213830: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21382Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213834u;
    // 0x213834: 0x0  nop
    ctx->pc = 0x213834u;
    // NOP
    // 0x213838: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x213838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x21383c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x21383cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x213840: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x213840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x213844: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x213844u;
    {
        const bool branch_taken_0x213844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x213848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213844u;
        // 0x213848: 0x83182b  sltu        $v1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x213844) {
            ctx->pc = 0x213858u;
            goto label_213858;
        }
    }
    ctx->pc = 0x21384Cu;
    // 0x21384c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21384cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x213850: 0x3e00008  jr          $ra
    ctx->pc = 0x213850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213850u;
        // 0x213854: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213858u;
label_213858:
    // 0x213858: 0x3e00008  jr          $ra
    ctx->pc = 0x213858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213858u;
        // 0x21385c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213860u;
}
