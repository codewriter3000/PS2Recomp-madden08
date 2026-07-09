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

// Function: FUN_0034e9a0
// Address: 0x34e9a0 - 0x34ea5c
void FUN_0034e9a0_0x34e9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034e9a0_0x34e9a0");
#endif

    switch (ctx->pc) {
        case 0x34e9a0u: goto label_34e9a0;
        case 0x34e9a4u: goto label_34e9a4;
        case 0x34e9a8u: goto label_34e9a8;
        case 0x34e9acu: goto label_34e9ac;
        case 0x34e9b0u: goto label_34e9b0;
        case 0x34e9b4u: goto label_34e9b4;
        case 0x34e9b8u: goto label_34e9b8;
        case 0x34e9bcu: goto label_34e9bc;
        case 0x34e9c0u: goto label_34e9c0;
        case 0x34e9c4u: goto label_34e9c4;
        case 0x34e9c8u: goto label_34e9c8;
        case 0x34e9ccu: goto label_34e9cc;
        case 0x34e9d0u: goto label_34e9d0;
        case 0x34e9d4u: goto label_34e9d4;
        case 0x34e9d8u: goto label_34e9d8;
        case 0x34e9dcu: goto label_34e9dc;
        case 0x34e9e0u: goto label_34e9e0;
        case 0x34e9e4u: goto label_34e9e4;
        case 0x34e9e8u: goto label_34e9e8;
        case 0x34e9ecu: goto label_34e9ec;
        case 0x34e9f0u: goto label_34e9f0;
        case 0x34e9f4u: goto label_34e9f4;
        case 0x34e9f8u: goto label_34e9f8;
        case 0x34e9fcu: goto label_34e9fc;
        case 0x34ea00u: goto label_34ea00;
        case 0x34ea04u: goto label_34ea04;
        case 0x34ea08u: goto label_34ea08;
        case 0x34ea0cu: goto label_34ea0c;
        case 0x34ea10u: goto label_34ea10;
        case 0x34ea14u: goto label_34ea14;
        case 0x34ea18u: goto label_34ea18;
        case 0x34ea1cu: goto label_34ea1c;
        case 0x34ea20u: goto label_34ea20;
        case 0x34ea24u: goto label_34ea24;
        case 0x34ea28u: goto label_34ea28;
        case 0x34ea2cu: goto label_34ea2c;
        case 0x34ea30u: goto label_34ea30;
        case 0x34ea34u: goto label_34ea34;
        case 0x34ea38u: goto label_34ea38;
        case 0x34ea3cu: goto label_34ea3c;
        case 0x34ea40u: goto label_34ea40;
        case 0x34ea44u: goto label_34ea44;
        case 0x34ea48u: goto label_34ea48;
        case 0x34ea4cu: goto label_34ea4c;
        case 0x34ea50u: goto label_34ea50;
        case 0x34ea54u: goto label_34ea54;
        case 0x34ea58u: goto label_34ea58;
        default: break;
    }

    ctx->pc = 0x34e9a0u;

label_34e9a0:
    // 0x34e9a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34e9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34e9a4:
    // 0x34e9a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34e9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34e9a8:
    // 0x34e9a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34e9ac:
    // 0x34e9ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34e9b0:
    // 0x34e9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e9b4:
    // 0x34e9b4: 0xc115ad6  jal         func_456B58
label_34e9b8:
    if (ctx->pc == 0x34E9B8u) {
        ctx->pc = 0x34E9BCu;
        goto label_34e9bc;
    }
    ctx->pc = 0x34E9B4u;
    SET_GPR_U32(ctx, 31, 0x34E9BCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E9B4u, 0x34E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E9BCu;
label_34e9bc:
    // 0x34e9bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e9c0:
    // 0x34e9c0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e9c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e9c4:
    // 0x34e9c4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e9c8:
    // 0x34e9c8: 0xa0f809  jalr        $a1
label_34e9cc:
    if (ctx->pc == 0x34E9CCu) {
        ctx->pc = 0x34E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9C8u;
        // 0x34e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E9D0u;
        goto label_34e9d0;
    }
    ctx->pc = 0x34E9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E9D0u);
        ctx->pc = 0x34E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9C8u;
        // 0x34e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E9C8u, 0x34E9D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E9D0u;
label_34e9d0:
    // 0x34e9d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e9d4:
    // 0x34e9d4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e9d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e9d8:
    // 0x34e9d8: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e9dc:
    // 0x34e9dc: 0xa0f809  jalr        $a1
label_34e9e0:
    if (ctx->pc == 0x34E9E0u) {
        ctx->pc = 0x34E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9DCu;
        // 0x34e9e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E9E4u;
        goto label_34e9e4;
    }
    ctx->pc = 0x34E9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E9E4u);
        ctx->pc = 0x34E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9DCu;
        // 0x34e9e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E9DCu, 0x34E9E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E9E4u;
label_34e9e4:
    // 0x34e9e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34e9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e9e8:
    // 0x34e9e8: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
label_34e9ec:
    if (ctx->pc == 0x34E9ECu) {
        ctx->pc = 0x34E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9E8u;
        // 0x34e9ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E9F0u;
        goto label_34e9f0;
    }
    ctx->pc = 0x34E9E8u;
    {
        const bool branch_taken_0x34e9e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9E8u;
        // 0x34e9ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e9e8) {
            ctx->pc = 0x34EA44u;
            goto label_34ea44;
        }
    }
    ctx->pc = 0x34E9F0u;
label_34e9f0:
    // 0x34e9f0: 0xc117a02  jal         func_45E808
label_34e9f4:
    if (ctx->pc == 0x34E9F4u) {
        ctx->pc = 0x34E9F8u;
        goto label_34e9f8;
    }
    ctx->pc = 0x34E9F0u;
    SET_GPR_U32(ctx, 31, 0x34E9F8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E9F0u, 0x34E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E9F8u;
label_34e9f8:
    // 0x34e9f8: 0xc117170  jal         func_45C5C0
label_34e9fc:
    if (ctx->pc == 0x34E9FCu) {
        ctx->pc = 0x34E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9F8u;
        // 0x34e9fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA00u;
        goto label_34ea00;
    }
    ctx->pc = 0x34E9F8u;
    SET_GPR_U32(ctx, 31, 0x34EA00u);
    ctx->pc = 0x34E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E9F8u;
    // 0x34e9fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E9F8u, 0x34EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA00u;
label_34ea00:
    // 0x34ea00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ea00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ea04:
    // 0x34ea04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ea04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ea08:
    // 0x34ea08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ea08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ea0c:
    // 0x34ea0c: 0xc115ce6  jal         func_457398
label_34ea10:
    if (ctx->pc == 0x34EA10u) {
        ctx->pc = 0x34EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA0Cu;
        // 0x34ea10: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA14u;
        goto label_34ea14;
    }
    ctx->pc = 0x34EA0Cu;
    SET_GPR_U32(ctx, 31, 0x34EA14u);
    ctx->pc = 0x34EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA0Cu;
    // 0x34ea10: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34EA0Cu, 0x34EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA14u;
label_34ea14:
    // 0x34ea14: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34ea14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34ea18:
    // 0x34ea18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ea18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ea1c:
    // 0x34ea1c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x34ea1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_34ea20:
    // 0x34ea20: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x34ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_34ea24:
    // 0x34ea24: 0x40f809  jalr        $v0
label_34ea28:
    if (ctx->pc == 0x34EA28u) {
        ctx->pc = 0x34EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA24u;
        // 0x34ea28: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA2Cu;
        goto label_34ea2c;
    }
    ctx->pc = 0x34EA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34EA2Cu);
        ctx->pc = 0x34EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA24u;
        // 0x34ea28: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EA24u, 0x34EA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EA2Cu;
label_34ea2c:
    // 0x34ea2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ea2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ea30:
    // 0x34ea30: 0xc0d3b66  jal         func_34ED98
label_34ea34:
    if (ctx->pc == 0x34EA34u) {
        ctx->pc = 0x34EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA30u;
        // 0x34ea34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA38u;
        goto label_34ea38;
    }
    ctx->pc = 0x34EA30u;
    SET_GPR_U32(ctx, 31, 0x34EA38u);
    ctx->pc = 0x34EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA30u;
    // 0x34ea34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34ED98u, 0x34EA30u, 0x34EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA38u;
label_34ea38:
    // 0x34ea38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ea3c:
    // 0x34ea3c: 0xc117a4c  jal         func_45E930
label_34ea40:
    if (ctx->pc == 0x34EA40u) {
        ctx->pc = 0x34EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA3Cu;
        // 0x34ea40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA44u;
        goto label_34ea44;
    }
    ctx->pc = 0x34EA3Cu;
    SET_GPR_U32(ctx, 31, 0x34EA44u);
    ctx->pc = 0x34EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA3Cu;
    // 0x34ea40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34EA3Cu, 0x34EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA44u;
label_34ea44:
    // 0x34ea44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34ea44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ea48:
    // 0x34ea48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34ea48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ea4c:
    // 0x34ea4c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x34ea4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ea50:
    // 0x34ea50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ea50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ea54:
    // 0x34ea54: 0x3e00008  jr          $ra
label_34ea58:
    if (ctx->pc == 0x34EA58u) {
        ctx->pc = 0x34EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA54u;
        // 0x34ea58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA5Cu;
        goto label_fallthrough_0x34ea54;
    }
    ctx->pc = 0x34EA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA54u;
        // 0x34ea58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ea54:
    ctx->pc = 0x34EA5Cu;
}
