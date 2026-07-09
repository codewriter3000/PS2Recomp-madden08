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

// Function: FUN_00215998
// Address: 0x215998 - 0x215ac0
void FUN_00215998_0x215998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00215998_0x215998");
#endif

    switch (ctx->pc) {
        case 0x2159ccu: goto label_2159cc;
        case 0x2159f0u: goto label_2159f0;
        case 0x215a3cu: goto label_215a3c;
        case 0x215a90u: goto label_215a90;
        case 0x215aa0u: goto label_215aa0;
        default: break;
    }

    ctx->pc = 0x215998u;

    // 0x215998: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x215998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21599c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21599cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2159a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2159a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2159a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2159a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2159a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2159ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2159acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159b0: 0x3c045351  lui         $a0, 0x5351
    ctx->pc = 0x2159b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21329 << 16));
    // 0x2159b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2159b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2159b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2159b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2159bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2159bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159c0: 0x34845754  ori         $a0, $a0, 0x5754
    ctx->pc = 0x2159c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22356);
    // 0x2159c4: 0xc08540c  jal         func_215030
    ctx->pc = 0x2159C4u;
    SET_GPR_U32(ctx, 31, 0x2159CCu);
    ctx->pc = 0x2159C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2159C4u;
    // 0x2159c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215030u, 0x2159C4u, 0x2159CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2159CCu;
label_2159cc:
    // 0x2159cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2159ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159d0: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x2159D0u;
    {
        const bool branch_taken_0x2159d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2159D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2159D0u;
        // 0x2159d4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2159d0) {
            ctx->pc = 0x215A6Cu;
            goto label_215a6c;
        }
    }
    ctx->pc = 0x2159D8u;
    // 0x2159d8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2159d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2159dc: 0x24a5a780  addiu       $a1, $a1, -0x5880
    ctx->pc = 0x2159dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944640));
    // 0x2159e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2159e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159e4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2159e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2159E8u;
    SET_GPR_U32(ctx, 31, 0x2159F0u);
    ctx->pc = 0x2159ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2159E8u;
    // 0x2159ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2159E8u, 0x2159F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2159F0u;
label_2159f0:
    // 0x2159f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2159f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2159f4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2159F4u;
    {
        const bool branch_taken_0x2159f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2159F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2159F4u;
        // 0x2159f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2159f4) {
            ctx->pc = 0x215A18u;
            goto label_215a18;
        }
    }
    ctx->pc = 0x2159FCu;
    // 0x2159fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2159fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x215a00: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215A00u;
    {
        const bool branch_taken_0x215a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A00u;
        // 0x215a04: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a00) {
            ctx->pc = 0x215A18u;
            goto label_215a18;
        }
    }
    ctx->pc = 0x215A08u;
    // 0x215a08: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215A08u;
    {
        const bool branch_taken_0x215a08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A08u;
        // 0x215a0c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a08) {
            ctx->pc = 0x215A18u;
            goto label_215a18;
        }
    }
    ctx->pc = 0x215A10u;
    // 0x215a10: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215A10u;
    {
        const bool branch_taken_0x215a10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x215a10) {
            ctx->pc = 0x215A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215A10u;
            // 0x215a14: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215A20u;
            goto label_215a20;
        }
    }
    ctx->pc = 0x215A18u;
label_215a18:
    // 0x215a18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x215a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215a1c: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x215a1cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_215a20:
    // 0x215a20: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x215A20u;
    {
        const bool branch_taken_0x215a20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A20u;
        // 0x215a24: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a20) {
            ctx->pc = 0x215A6Cu;
            goto label_215a6c;
        }
    }
    ctx->pc = 0x215A28u;
    // 0x215a28: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x215a28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215a2c: 0x24a5a7a8  addiu       $a1, $a1, -0x5858
    ctx->pc = 0x215a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944680));
    // 0x215a30: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x215a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215A34u;
    SET_GPR_U32(ctx, 31, 0x215A3Cu);
    ctx->pc = 0x215A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215A34u;
    // 0x215a38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215A34u, 0x215A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A3Cu;
label_215a3c:
    // 0x215a3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215a40: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x215A40u;
    {
        const bool branch_taken_0x215a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x215A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A40u;
        // 0x215a44: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a40) {
            ctx->pc = 0x215A64u;
            goto label_215a64;
        }
    }
    ctx->pc = 0x215A48u;
    // 0x215a48: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x215a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x215a4c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215A4Cu;
    {
        const bool branch_taken_0x215a4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A4Cu;
        // 0x215a50: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a4c) {
            ctx->pc = 0x215A64u;
            goto label_215a64;
        }
    }
    ctx->pc = 0x215A54u;
    // 0x215a54: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215A54u;
    {
        const bool branch_taken_0x215a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A54u;
        // 0x215a58: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a54) {
            ctx->pc = 0x215A64u;
            goto label_215a64;
        }
    }
    ctx->pc = 0x215A5Cu;
    // 0x215a5c: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215A5Cu;
    {
        const bool branch_taken_0x215a5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x215a5c) {
            ctx->pc = 0x215A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215A5Cu;
            // 0x215a60: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215A6Cu;
            goto label_215a6c;
        }
    }
    ctx->pc = 0x215A64u;
label_215a64:
    // 0x215a64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x215a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215a68: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x215a68u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_215a6c:
    // 0x215a6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x215a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x215a70: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x215a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215a74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x215a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x215a78: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x215A78u;
    {
        const bool branch_taken_0x215a78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x215A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A78u;
        // 0x215a7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a78) {
            ctx->pc = 0x215AA4u;
            goto label_215aa4;
        }
    }
    ctx->pc = 0x215A80u;
    // 0x215a80: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215A80u;
    {
        const bool branch_taken_0x215a80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215a80) {
            ctx->pc = 0x215A98u;
            goto label_215a98;
        }
    }
    ctx->pc = 0x215A88u;
    // 0x215a88: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215A88u;
    SET_GPR_U32(ctx, 31, 0x215A90u);
    ctx->pc = 0x215A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215A88u;
    // 0x215a8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215A88u, 0x215A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215A90u;
label_215a90:
    // 0x215a90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x215A90u;
    {
        const bool branch_taken_0x215a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215A90u;
        // 0x215a94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215a90) {
            ctx->pc = 0x215AA0u;
            goto label_215aa0;
        }
    }
    ctx->pc = 0x215A98u;
label_215a98:
    // 0x215a98: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215A98u;
    SET_GPR_U32(ctx, 31, 0x215AA0u);
    ctx->pc = 0x215A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215A98u;
    // 0x215a9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215A98u, 0x215AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215AA0u;
label_215aa0:
    // 0x215aa0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_215aa4:
    // 0x215aa4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x215aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215aa8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x215aa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x215aac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x215aacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215ab0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x215ab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x215AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215AB8u;
        // 0x215abc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215AC0u;
}
