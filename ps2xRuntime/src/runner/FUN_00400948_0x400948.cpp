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

// Function: FUN_00400948
// Address: 0x400948 - 0x400a90
void FUN_00400948_0x400948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00400948_0x400948");
#endif

    switch (ctx->pc) {
        case 0x400980u: goto label_400980;
        case 0x4009a4u: goto label_4009a4;
        case 0x4009d4u: goto label_4009d4;
        case 0x4009ecu: goto label_4009ec;
        case 0x400a18u: goto label_400a18;
        case 0x400a34u: goto label_400a34;
        case 0x400a44u: goto label_400a44;
        case 0x400a70u: goto label_400a70;
        default: break;
    }

    ctx->pc = 0x400948u;

    // 0x400948: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x400948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x40094c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x40094cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x400950: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x400950u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400954: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x400954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x400958: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x400958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x40095c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40095cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x400960: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x400960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x400964: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x400964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400968: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x400968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x40096c: 0x2c420018  sltiu       $v0, $v0, 0x18
    ctx->pc = 0x40096cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x400970: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x400970u;
    {
        const bool branch_taken_0x400970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x400974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400970u;
        // 0x400974: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400970) {
            ctx->pc = 0x400988u;
            goto label_400988;
        }
    }
    ctx->pc = 0x400978u;
    // 0x400978: 0xc10011c  jal         func_400470
    ctx->pc = 0x400978u;
    SET_GPR_U32(ctx, 31, 0x400980u);
    ctx->pc = 0x400470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400470u, 0x400978u, 0x400980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400980u;
label_400980:
    // 0x400980: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x400980u;
    {
        const bool branch_taken_0x400980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400980u;
        // 0x400984: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400980) {
            ctx->pc = 0x400A74u;
            goto label_400a74;
        }
    }
    ctx->pc = 0x400988u;
label_400988:
    // 0x400988: 0x26330314  addiu       $s3, $s1, 0x314
    ctx->pc = 0x400988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 788));
    // 0x40098c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40098cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400990: 0x24c62c28  addiu       $a2, $a2, 0x2C28
    ctx->pc = 0x400990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11304));
    // 0x400994: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x400994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400998: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x400998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x40099c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x40099Cu;
    SET_GPR_U32(ctx, 31, 0x4009A4u);
    ctx->pc = 0x4009A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40099Cu;
    // 0x4009a0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x40099Cu, 0x4009A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4009A4u;
label_4009a4:
    // 0x4009a4: 0x8e232340  lw          $v1, 0x2340($s1)
    ctx->pc = 0x4009a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9024)));
    // 0x4009a8: 0x8e22233c  lw          $v0, 0x233C($s1)
    ctx->pc = 0x4009a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9020)));
    // 0x4009ac: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4009ACu;
    {
        const bool branch_taken_0x4009ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4009B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4009ACu;
        // 0x4009b0: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4009ac) {
            ctx->pc = 0x4009C0u;
            goto label_4009c0;
        }
    }
    ctx->pc = 0x4009B4u;
    // 0x4009b4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x4009b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4009b8: 0xae20233c  sw          $zero, 0x233C($s1)
    ctx->pc = 0x4009b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9020), GPR_U32(ctx, 0));
    // 0x4009bc: 0xae202340  sw          $zero, 0x2340($s1)
    ctx->pc = 0x4009bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9024), GPR_U32(ctx, 0));
label_4009c0:
    // 0x4009c0: 0x8e302338  lw          $s0, 0x2338($s1)
    ctx->pc = 0x4009c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9016)));
    // 0x4009c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4009c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4009c8: 0x8e222334  lw          $v0, 0x2334($s1)
    ctx->pc = 0x4009c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9012)));
    // 0x4009cc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4009CCu;
    SET_GPR_U32(ctx, 31, 0x4009D4u);
    ctx->pc = 0x4009D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4009CCu;
    // 0x4009d0: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4009CCu, 0x4009D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4009D4u;
label_4009d4:
    // 0x4009d4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4009d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4009d8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4009d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4009dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4009dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4009e0: 0x24c62ab8  addiu       $a2, $a2, 0x2AB8
    ctx->pc = 0x4009e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10936));
    // 0x4009e4: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x4009E4u;
    SET_GPR_U32(ctx, 31, 0x4009ECu);
    ctx->pc = 0x4009E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4009E4u;
    // 0x4009e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x4009E4u, 0x4009ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4009ECu;
label_4009ec:
    // 0x4009ec: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x4009ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4009f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4009f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4009f4: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x4009f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4009f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4009f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4009fc: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x4009fcu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x400a00: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x400a00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x400a04: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x400a04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x400a08: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x400A08u;
    {
        const bool branch_taken_0x400a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x400a08) {
            ctx->pc = 0x400A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400A08u;
            // 0x400a0c: 0x8e252338  lw          $a1, 0x2338($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9016)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400A20u;
            goto label_400a20;
        }
    }
    ctx->pc = 0x400A10u;
    // 0x400a10: 0xc10011c  jal         func_400470
    ctx->pc = 0x400A10u;
    SET_GPR_U32(ctx, 31, 0x400A18u);
    ctx->pc = 0x400A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400A10u;
    // 0x400a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400470u, 0x400A10u, 0x400A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400A18u;
label_400a18:
    // 0x400a18: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x400A18u;
    {
        const bool branch_taken_0x400a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400A18u;
        // 0x400a1c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400a18) {
            ctx->pc = 0x400A74u;
            goto label_400a74;
        }
    }
    ctx->pc = 0x400A20u;
label_400a20:
    // 0x400a20: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x400a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x400a24: 0x8e242334  lw          $a0, 0x2334($s1)
    ctx->pc = 0x400a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9012)));
    // 0x400a28: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x400a28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x400a2c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x400A2Cu;
    SET_GPR_U32(ctx, 31, 0x400A34u);
    ctx->pc = 0x400A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400A2Cu;
    // 0x400a30: 0x922021  addu        $a0, $a0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x400A2Cu, 0x400A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400A34u;
label_400a34:
    // 0x400a34: 0x8e242334  lw          $a0, 0x2334($s1)
    ctx->pc = 0x400a34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9012)));
    // 0x400a38: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x400a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400a3c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x400A3Cu;
    SET_GPR_U32(ctx, 31, 0x400A44u);
    ctx->pc = 0x400A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400A3Cu;
    // 0x400a40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x400A3Cu, 0x400A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400A44u;
label_400a44:
    // 0x400a44: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x400a44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x400a48: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x400a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x400a4c: 0x24635000  addiu       $v1, $v1, 0x5000
    ctx->pc = 0x400a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20480));
    // 0x400a50: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400a50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400a54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x400a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x400a58: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x400a58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x400a5c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x400a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x400a60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400a64: 0x24c62a68  addiu       $a2, $a2, 0x2A68
    ctx->pc = 0x400a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10856));
    // 0x400a68: 0xc0fffd0  jal         func_3FFF40
    ctx->pc = 0x400A68u;
    SET_GPR_U32(ctx, 31, 0x400A70u);
    ctx->pc = 0x400A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400A68u;
    // 0x400a6c: 0x24e72c18  addiu       $a3, $a3, 0x2C18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFF40u, 0x400A68u, 0x400A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400A70u;
label_400a70:
    // 0x400a70: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x400a70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_400a74:
    // 0x400a74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x400a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x400a78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x400a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x400a7c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x400a7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x400a80: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x400a80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x400a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x400a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x400a88: 0x3e00008  jr          $ra
    ctx->pc = 0x400A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400A88u;
        // 0x400a8c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x400A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400A90u;
}
