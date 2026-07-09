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

// Function: sub_002B99A8
// Address: 0x2b99a8 - 0x2b9b40
void sub_002B99A8_0x2b99a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B99A8_0x2b99a8");
#endif

    switch (ctx->pc) {
        case 0x2b99d4u: goto label_2b99d4;
        case 0x2b99e4u: goto label_2b99e4;
        case 0x2b9a08u: goto label_2b9a08;
        case 0x2b9a1cu: goto label_2b9a1c;
        case 0x2b9a48u: goto label_2b9a48;
        case 0x2b9a58u: goto label_2b9a58;
        case 0x2b9a60u: goto label_2b9a60;
        case 0x2b9a78u: goto label_2b9a78;
        case 0x2b9a90u: goto label_2b9a90;
        case 0x2b9aacu: goto label_2b9aac;
        case 0x2b9ac0u: goto label_2b9ac0;
        case 0x2b9ae0u: goto label_2b9ae0;
        case 0x2b9af0u: goto label_2b9af0;
        case 0x2b9b00u: goto label_2b9b00;
        case 0x2b9b10u: goto label_2b9b10;
        case 0x2b9b1cu: goto label_2b9b1c;
        default: break;
    }

    ctx->pc = 0x2b99a8u;

    // 0x2b99a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2b99a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2b99ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b99acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b99b0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2b99b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2b99b4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2b99b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2b99b8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2b99b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2b99bc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2b99bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2b99c0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2b99c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2b99c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2b99c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2b99c8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2b99c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2b99cc: 0xc0ae572  jal         func_2B95C8
    ctx->pc = 0x2B99CCu;
    SET_GPR_U32(ctx, 31, 0x2B99D4u);
    ctx->pc = 0x2B99D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B99CCu;
    // 0x2b99d0: 0xa7a20060  sh          $v0, 0x60($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B95C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B95C8u, 0x2B99CCu, 0x2B99D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B99D4u;
label_2b99d4:
    // 0x2b99d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B99D4u;
    {
        const bool branch_taken_0x2b99d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B99D4u;
        // 0x2b99d8: 0x978203aa  lhu         $v0, 0x3AA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b99d4) {
            ctx->pc = 0x2B99E8u;
            goto label_2b99e8;
        }
    }
    ctx->pc = 0x2B99DCu;
    // 0x2b99dc: 0xc0ae65c  jal         func_2B9970
    ctx->pc = 0x2B99DCu;
    SET_GPR_U32(ctx, 31, 0x2B99E4u);
    ctx->pc = 0x2B9970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9970u, 0x2B99DCu, 0x2B99E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B99E4u;
label_2b99e4:
    // 0x2b99e4: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b99e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
label_2b99e8:
    // 0x2b99e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b99e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b99ec: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B99ECu;
    {
        const bool branch_taken_0x2b99ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B99F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B99ECu;
        // 0x2b99f0: 0x27b40040  addiu       $s4, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b99ec) {
            ctx->pc = 0x2B9A34u;
            goto label_2b9a34;
        }
    }
    ctx->pc = 0x2B99F4u;
    // 0x2b99f4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b99f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b99f8: 0x3c130017  lui         $s3, 0x17
    ctx->pc = 0x2b99f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
    // 0x2b99fc: 0x245129f0  addiu       $s1, $v0, 0x29F0
    ctx->pc = 0x2b99fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x2b9a00: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x2b9a00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a04: 0x0  nop
    ctx->pc = 0x2b9a04u;
    // NOP
label_2b9a08:
    // 0x2b9a08: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x2b9a08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2b9a0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b9a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9A14u;
    SET_GPR_U32(ctx, 31, 0x2B9A1Cu);
    ctx->pc = 0x2B9A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A14u;
    // 0x2b9a18: 0x26654068  addiu       $a1, $s3, 0x4068 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9A14u, 0x2B9A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A1Cu;
label_2b9a1c:
    // 0x2b9a1c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b9a1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b9a20: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b9a20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9a24: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2b9a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2b9a28: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x2b9a28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9a2c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2B9A2Cu;
    {
        const bool branch_taken_0x2b9a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9A2Cu;
        // 0x2b9a30: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9a2c) {
            ctx->pc = 0x2B9A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9a08;
        }
    }
    ctx->pc = 0x2B9A34u;
label_2b9a34:
    // 0x2b9a34: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b9a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b9a38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a3c: 0x24a540a0  addiu       $a1, $a1, 0x40A0
    ctx->pc = 0x2b9a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16544));
    // 0x2b9a40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9A40u;
    SET_GPR_U32(ctx, 31, 0x2B9A48u);
    ctx->pc = 0x2B9A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A40u;
    // 0x2b9a44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9A40u, 0x2B9A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A48u;
label_2b9a48:
    // 0x2b9a48: 0x978503aa  lhu         $a1, 0x3AA($gp)
    ctx->pc = 0x2b9a48u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9a4c: 0x3c04544e  lui         $a0, 0x544E
    ctx->pc = 0x2b9a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21582 << 16));
    // 0x2b9a50: 0xc18dde6  jal         func_637798
    ctx->pc = 0x2B9A50u;
    SET_GPR_U32(ctx, 31, 0x2B9A58u);
    ctx->pc = 0x2B9A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A50u;
    // 0x2b9a54: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637798u, 0x2B9A50u, 0x2B9A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A58u;
label_2b9a58:
    // 0x2b9a58: 0xc18ea28  jal         func_63A8A0
    ctx->pc = 0x2B9A58u;
    SET_GPR_U32(ctx, 31, 0x2B9A60u);
    ctx->pc = 0x2B9A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A58u;
    // 0x2b9a5c: 0x978403aa  lhu         $a0, 0x3AA($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A8A0u, 0x2B9A58u, 0x2B9A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A60u;
label_2b9a60:
    // 0x2b9a60: 0x978303aa  lhu         $v1, 0x3AA($gp)
    ctx->pc = 0x2b9a60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9a64: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B9A64u;
    {
        const bool branch_taken_0x2b9a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9A64u;
        // 0x2b9a68: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9a64) {
            ctx->pc = 0x2B9AD4u;
            goto label_2b9ad4;
        }
    }
    ctx->pc = 0x2B9A6Cu;
    // 0x2b9a6c: 0x3c130017  lui         $s3, 0x17
    ctx->pc = 0x2b9a6cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
    // 0x2b9a70: 0x245229f0  addiu       $s2, $v0, 0x29F0
    ctx->pc = 0x2b9a70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x2b9a74: 0x96500000  lhu         $s0, 0x0($s2)
    ctx->pc = 0x2b9a74u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_2b9a78:
    // 0x2b9a78: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2b9a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2b9a7c: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x2b9a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2b9a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a84: 0x266540b8  addiu       $a1, $s3, 0x40B8
    ctx->pc = 0x2b9a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16568));
    // 0x2b9a88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9A88u;
    SET_GPR_U32(ctx, 31, 0x2B9A90u);
    ctx->pc = 0x2B9A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A88u;
    // 0x2b9a8c: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9A88u, 0x2B9A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A90u;
label_2b9a90:
    // 0x2b9a90: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2b9a90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2b9a94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b9a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a98: 0x97a70060  lhu         $a3, 0x60($sp)
    ctx->pc = 0x2b9a98u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b9a9c: 0x8fa80064  lw          $t0, 0x64($sp)
    ctx->pc = 0x2b9a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2b9aa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b9aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9aa4: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x2B9AA4u;
    SET_GPR_U32(ctx, 31, 0x2B9AACu);
    ctx->pc = 0x2B9AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9AA4u;
    // 0x2b9aa8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x2B9AA4u, 0x2B9AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9AACu;
label_2b9aac:
    // 0x2b9aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b9aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b9ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9ab4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b9ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9ab8: 0xc18ead2  jal         func_63AB48
    ctx->pc = 0x2B9AB8u;
    SET_GPR_U32(ctx, 31, 0x2B9AC0u);
    ctx->pc = 0x2B9ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9AB8u;
    // 0x2b9abc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AB48u, 0x2B9AB8u, 0x2B9AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9AC0u;
label_2b9ac0:
    // 0x2b9ac0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2b9ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2b9ac4: 0x978203aa  lhu         $v0, 0x3AA($gp)
    ctx->pc = 0x2b9ac4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b9ac8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2b9ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b9acc: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x2B9ACCu;
    {
        const bool branch_taken_0x2b9acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9acc) {
            ctx->pc = 0x2B9AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9ACCu;
            // 0x2b9ad0: 0x96500000  lhu         $s0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9a78;
        }
    }
    ctx->pc = 0x2B9AD4u;
label_2b9ad4:
    // 0x2b9ad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9ad8: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2B9AD8u;
    SET_GPR_U32(ctx, 31, 0x2B9AE0u);
    ctx->pc = 0x2B9ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9AD8u;
    // 0x2b9adc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2B9AD8u, 0x2B9AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9AE0u;
label_2b9ae0:
    // 0x2b9ae0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b9ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b9ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b9ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9ae8: 0xc1c2194  jal         func_708650
    ctx->pc = 0x2B9AE8u;
    SET_GPR_U32(ctx, 31, 0x2B9AF0u);
    ctx->pc = 0x2B9AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9AE8u;
    // 0x2b9aec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x2B9AE8u, 0x2B9AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9AF0u;
label_2b9af0:
    // 0x2b9af0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2b9af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9af4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b9af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b9af8: 0xc1c2542  jal         func_709508
    ctx->pc = 0x2B9AF8u;
    SET_GPR_U32(ctx, 31, 0x2B9B00u);
    ctx->pc = 0x2B9AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9AF8u;
    // 0x2b9afc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709508u, 0x2B9AF8u, 0x2B9B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9B00u;
label_2b9b00:
    // 0x2b9b00: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2b9b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9b04: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2b9b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b9b08: 0xc1c237e  jal         func_708DF8
    ctx->pc = 0x2B9B08u;
    SET_GPR_U32(ctx, 31, 0x2B9B10u);
    ctx->pc = 0x2B9B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9B08u;
    // 0x2b9b0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708DF8u, 0x2B9B08u, 0x2B9B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9B10u;
label_2b9b10:
    // 0x2b9b10: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b9b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b9b14: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x2B9B14u;
    SET_GPR_U32(ctx, 31, 0x2B9B1Cu);
    ctx->pc = 0x2B9B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9B14u;
    // 0x2b9b18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x2B9B14u, 0x2B9B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9B1Cu;
label_2b9b1c:
    // 0x2b9b1c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2b9b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2b9b20: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2b9b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b9b24: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2b9b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b9b28: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2b9b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b9b2c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2b9b2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b9b30: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2b9b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b9b34: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9B34u;
        // 0x2b9b38: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9B3Cu;
    // 0x2b9b3c: 0x0  nop
    ctx->pc = 0x2b9b3cu;
    // NOP
}
