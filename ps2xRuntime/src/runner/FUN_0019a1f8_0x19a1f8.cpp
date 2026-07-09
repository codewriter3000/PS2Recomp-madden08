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

// Function: FUN_0019a1f8
// Address: 0x19a1f8 - 0x19a398
void FUN_0019a1f8_0x19a1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019a1f8_0x19a1f8");
#endif

    switch (ctx->pc) {
        case 0x19a228u: goto label_19a228;
        case 0x19a278u: goto label_19a278;
        case 0x19a2a0u: goto label_19a2a0;
        case 0x19a2b0u: goto label_19a2b0;
        case 0x19a2c8u: goto label_19a2c8;
        case 0x19a30cu: goto label_19a30c;
        case 0x19a35cu: goto label_19a35c;
        case 0x19a374u: goto label_19a374;
        default: break;
    }

    ctx->pc = 0x19a1f8u;

    // 0x19a1f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x19a1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x19a1fc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a200: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x19a200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x19a204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a208: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x19a208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x19a20c: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x19a20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x19a210: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x19a210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x19a214: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x19a214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x19a218: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x19a218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x19a21c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19a21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19a220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A220u;
    SET_GPR_U32(ctx, 31, 0x19A228u);
    ctx->pc = 0x19A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A220u;
    // 0x19a224: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A220u, 0x19A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A228u;
label_19a228:
    // 0x19a228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a22c: 0x16000052  bnez        $s0, . + 4 + (0x52 << 2)
    ctx->pc = 0x19A22Cu;
    {
        const bool branch_taken_0x19a22c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A22Cu;
        // 0x19a230: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a22c) {
            ctx->pc = 0x19A378u;
            goto label_19a378;
        }
    }
    ctx->pc = 0x19A234u;
    // 0x19a234: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x19a234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a238: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x19a238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x19a23c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x19a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x19a240: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x19a240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a244: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x19a244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x19a248: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x19a248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x19a24c: 0x82880a  movz        $s1, $a0, $v0
    ctx->pc = 0x19a24cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
    // 0x19a250: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19a250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19a254: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x19a254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x19a258: 0x24a57190  addiu       $a1, $a1, 0x7190
    ctx->pc = 0x19a258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29072));
    // 0x19a25c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x19a25cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x19a260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a264: 0xa7a00044  sh          $zero, 0x44($sp)
    ctx->pc = 0x19a264u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x19a268: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x19a268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19a26c: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x19a26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x19a270: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A270u;
    SET_GPR_U32(ctx, 31, 0x19A278u);
    ctx->pc = 0x19A274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A270u;
    // 0x19a274: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A270u, 0x19A278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A278u;
label_19a278:
    // 0x19a278: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a27c: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x19A27Cu;
    {
        const bool branch_taken_0x19a27c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A27Cu;
        // 0x19a280: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a27c) {
            ctx->pc = 0x19A318u;
            goto label_19a318;
        }
    }
    ctx->pc = 0x19A284u;
    // 0x19a284: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x19a284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x19a288: 0x2442efa8  addiu       $v0, $v0, -0x1058
    ctx->pc = 0x19a288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963112));
    // 0x19a28c: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x19a28cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x19a290: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x19a290u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19a294: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x19a294u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x19a298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a29c: 0x0  nop
    ctx->pc = 0x19a29cu;
    // NOP
label_19a2a0:
    // 0x19a2a0: 0x268571d0  addiu       $a1, $s4, 0x71D0
    ctx->pc = 0x19a2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29136));
    // 0x19a2a4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x19a2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x19a2a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A2A8u;
    SET_GPR_U32(ctx, 31, 0x19A2B0u);
    ctx->pc = 0x19A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A2A8u;
    // 0x19a2ac: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A2A8u, 0x19A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2B0u;
label_19a2b0:
    // 0x19a2b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a2b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2b4: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x19A2B4u;
    {
        const bool branch_taken_0x19a2b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19a2b4) {
            ctx->pc = 0x19A318u;
            goto label_19a318;
        }
    }
    ctx->pc = 0x19A2BCu;
    // 0x19a2bc: 0x96450000  lhu         $a1, 0x0($s2)
    ctx->pc = 0x19a2bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19a2c0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x19A2C0u;
    SET_GPR_U32(ctx, 31, 0x19A2C8u);
    ctx->pc = 0x19A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A2C0u;
    // 0x19a2c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x19A2C0u, 0x19A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A2C8u;
label_19a2c8:
    // 0x19a2c8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x19a2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x19a2cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x19a2ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19a2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19a2d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19a2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2d8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x19a2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x19a2dc: 0x266571f0  addiu       $a1, $s3, 0x71F0
    ctx->pc = 0x19a2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29168));
    // 0x19a2e0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19a2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19a2e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19a2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2e8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19a2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19a2ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19a2ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2f0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x19a2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x19a2f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19a2f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a2f8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x19a2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x19a2fc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19a2fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a300: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x19a300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x19a304: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19A304u;
    SET_GPR_U32(ctx, 31, 0x19A30Cu);
    ctx->pc = 0x19A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A304u;
    // 0x19a308: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19A304u, 0x19A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A30Cu;
label_19a30c:
    // 0x19a30c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19a30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a310: 0x1200ffe3  beqz        $s0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x19A310u;
    {
        const bool branch_taken_0x19a310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A310u;
        // 0x19a314: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a310) {
            ctx->pc = 0x19A2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19a2a0;
        }
    }
    ctx->pc = 0x19A318u;
label_19a318:
    // 0x19a318: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19A318u;
    {
        const bool branch_taken_0x19a318 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A318u;
        // 0x19a31c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a318) {
            ctx->pc = 0x19A33Cu;
            goto label_19a33c;
        }
    }
    ctx->pc = 0x19A320u;
    // 0x19a320: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19a320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19a324: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A324u;
    {
        const bool branch_taken_0x19a324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A324u;
        // 0x19a328: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a324) {
            ctx->pc = 0x19A33Cu;
            goto label_19a33c;
        }
    }
    ctx->pc = 0x19A32Cu;
    // 0x19a32c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A32Cu;
    {
        const bool branch_taken_0x19a32c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A32Cu;
        // 0x19a330: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a32c) {
            ctx->pc = 0x19A33Cu;
            goto label_19a33c;
        }
    }
    ctx->pc = 0x19A334u;
    // 0x19a334: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19A334u;
    {
        const bool branch_taken_0x19a334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A334u;
        // 0x19a338: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a334) {
            ctx->pc = 0x19A344u;
            goto label_19a344;
        }
    }
    ctx->pc = 0x19A33Cu;
label_19a33c:
    // 0x19a33c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19a33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19a340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19a340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19a344:
    // 0x19a344: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A344u;
    {
        const bool branch_taken_0x19a344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A344u;
        // 0x19a348: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a344) {
            ctx->pc = 0x19A364u;
            goto label_19a364;
        }
    }
    ctx->pc = 0x19A34Cu;
    // 0x19a34c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A34Cu;
    {
        const bool branch_taken_0x19a34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A34Cu;
        // 0x19a350: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a34c) {
            ctx->pc = 0x19A374u;
            goto label_19a374;
        }
    }
    ctx->pc = 0x19A354u;
    // 0x19a354: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A354u;
    SET_GPR_U32(ctx, 31, 0x19A35Cu);
    ctx->pc = 0x19A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A354u;
    // 0x19a358: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A354u, 0x19A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A35Cu;
label_19a35c:
    // 0x19a35c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19A35Cu;
    {
        const bool branch_taken_0x19a35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A35Cu;
        // 0x19a360: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a35c) {
            ctx->pc = 0x19A374u;
            goto label_19a374;
        }
    }
    ctx->pc = 0x19A364u;
label_19a364:
    // 0x19a364: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19A364u;
    {
        const bool branch_taken_0x19a364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A364u;
        // 0x19a368: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a364) {
            ctx->pc = 0x19A378u;
            goto label_19a378;
        }
    }
    ctx->pc = 0x19A36Cu;
    // 0x19a36c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19A36Cu;
    SET_GPR_U32(ctx, 31, 0x19A374u);
    ctx->pc = 0x19A370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A36Cu;
    // 0x19a370: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19A36Cu, 0x19A374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A374u;
label_19a374:
    // 0x19a374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19a374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19a378:
    // 0x19a378: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x19a378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19a37c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x19a37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19a380: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x19a380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19a384: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x19a384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19a388: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x19a388u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19a38c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19a38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19a390: 0x3e00008  jr          $ra
    ctx->pc = 0x19A390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A390u;
        // 0x19a394: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A398u;
}
