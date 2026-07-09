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

// Function: FUN_003e4838
// Address: 0x3e4838 - 0x3e4c50
void FUN_003e4838_0x3e4838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e4838_0x3e4838");
#endif

    switch (ctx->pc) {
        case 0x3e4880u: goto label_3e4880;
        case 0x3e488cu: goto label_3e488c;
        case 0x3e48a8u: goto label_3e48a8;
        case 0x3e48bcu: goto label_3e48bc;
        case 0x3e48e0u: goto label_3e48e0;
        case 0x3e48f8u: goto label_3e48f8;
        case 0x3e4908u: goto label_3e4908;
        case 0x3e4928u: goto label_3e4928;
        case 0x3e493cu: goto label_3e493c;
        case 0x3e4960u: goto label_3e4960;
        case 0x3e4970u: goto label_3e4970;
        case 0x3e4988u: goto label_3e4988;
        case 0x3e49a4u: goto label_3e49a4;
        case 0x3e49b4u: goto label_3e49b4;
        case 0x3e49ccu: goto label_3e49cc;
        case 0x3e49e8u: goto label_3e49e8;
        case 0x3e49f8u: goto label_3e49f8;
        case 0x3e4a10u: goto label_3e4a10;
        case 0x3e4a2cu: goto label_3e4a2c;
        case 0x3e4a3cu: goto label_3e4a3c;
        case 0x3e4a54u: goto label_3e4a54;
        case 0x3e4a70u: goto label_3e4a70;
        case 0x3e4a80u: goto label_3e4a80;
        case 0x3e4a94u: goto label_3e4a94;
        case 0x3e4ab0u: goto label_3e4ab0;
        case 0x3e4ac0u: goto label_3e4ac0;
        case 0x3e4ad4u: goto label_3e4ad4;
        case 0x3e4af0u: goto label_3e4af0;
        case 0x3e4b00u: goto label_3e4b00;
        case 0x3e4b34u: goto label_3e4b34;
        case 0x3e4b48u: goto label_3e4b48;
        case 0x3e4b80u: goto label_3e4b80;
        case 0x3e4b90u: goto label_3e4b90;
        case 0x3e4ba0u: goto label_3e4ba0;
        case 0x3e4bbcu: goto label_3e4bbc;
        case 0x3e4bd0u: goto label_3e4bd0;
        case 0x3e4bf0u: goto label_3e4bf0;
        case 0x3e4c00u: goto label_3e4c00;
        default: break;
    }

    ctx->pc = 0x3e4838u;

    // 0x3e4838: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x3e4838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x3e483c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x3e483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x3e4840: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x3e4840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x3e4844: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3e4844u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4848: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x3e4848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x3e484c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e484cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4850: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x3e4850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x3e4854: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3e4854u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4858: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x3e4858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x3e485c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e485cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e4860: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x3e4860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x3e4864: 0x24a51358  addiu       $a1, $a1, 0x1358
    ctx->pc = 0x3e4864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4952));
    // 0x3e4868: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x3e4868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x3e486c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x3e486cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x3e4870: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x3e4870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x3e4874: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3e4874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x3e4878: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4878u;
    SET_GPR_U32(ctx, 31, 0x3E4880u);
    ctx->pc = 0x3E487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4878u;
    // 0x3e487c: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4878u, 0x3E4880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4880u;
label_3e4880:
    // 0x3e4880: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4884: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E4884u;
    SET_GPR_U32(ctx, 31, 0x3E488Cu);
    ctx->pc = 0x3E4888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4884u;
    // 0x3e4888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E4884u, 0x3E488Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E488Cu;
label_3e488c:
    // 0x3e488c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x3e488cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3e4890: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E4890u;
    {
        const bool branch_taken_0x3e4890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4890u;
        // 0x3e4894: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4890) {
            ctx->pc = 0x3E48B0u;
            goto label_3e48b0;
        }
    }
    ctx->pc = 0x3E4898u;
    // 0x3e4898: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3e4898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e489c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e489cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e48a0: 0xc0f9118  jal         func_3E4460
    ctx->pc = 0x3E48A0u;
    SET_GPR_U32(ctx, 31, 0x3E48A8u);
    ctx->pc = 0x3E48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E48A0u;
    // 0x3e48a4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E4460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E4460u, 0x3E48A0u, 0x3E48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E48A8u;
label_3e48a8:
    // 0x3e48a8: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x3E48A8u;
    {
        const bool branch_taken_0x3e48a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E48A8u;
        // 0x3e48ac: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e48a8) {
            ctx->pc = 0x3E4C24u;
            goto label_3e4c24;
        }
    }
    ctx->pc = 0x3E48B0u;
label_3e48b0:
    // 0x3e48b0: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e48b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e48b4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E48B4u;
    SET_GPR_U32(ctx, 31, 0x3E48BCu);
    ctx->pc = 0x3E48B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E48B4u;
    // 0x3e48b8: 0x24a51290  addiu       $a1, $a1, 0x1290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E48B4u, 0x3E48BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E48BCu;
label_3e48bc:
    // 0x3e48bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E48BCu;
    {
        const bool branch_taken_0x3e48bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E48BCu;
        // 0x3e48c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e48bc) {
            ctx->pc = 0x3E48CCu;
            goto label_3e48cc;
        }
    }
    ctx->pc = 0x3E48C4u;
    // 0x3e48c4: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x3E48C4u;
    {
        const bool branch_taken_0x3e48c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E48C4u;
        // 0x3e48c8: 0x2402ffe1  addiu       $v0, $zero, -0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e48c4) {
            ctx->pc = 0x3E4C20u;
            goto label_3e4c20;
        }
    }
    ctx->pc = 0x3E48CCu;
label_3e48cc:
    // 0x3e48cc: 0x26760a88  addiu       $s6, $s3, 0xA88
    ctx->pc = 0x3e48ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 2696));
    // 0x3e48d0: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3e48d0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3e48d4: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3e48d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3e48d8: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x3e48d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3e48dc: 0x0  nop
    ctx->pc = 0x3e48dcu;
    // NOP
label_3e48e0:
    // 0x3e48e0: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x3e48e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3e48e4: 0x2428018  mult        $s0, $s2, $v0
    ctx->pc = 0x3e48e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3e48e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e48e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e48ec: 0x2132021  addu        $a0, $s0, $s3
    ctx->pc = 0x3e48ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x3e48f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E48F0u;
    SET_GPR_U32(ctx, 31, 0x3E48F8u);
    ctx->pc = 0x3E48F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E48F0u;
    // 0x3e48f4: 0x24840a88  addiu       $a0, $a0, 0xA88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E48F0u, 0x3E48F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E48F8u;
label_3e48f8:
    // 0x3e48f8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e48f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e48fc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e48fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4900: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4900u;
    SET_GPR_U32(ctx, 31, 0x3E4908u);
    ctx->pc = 0x3E4904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4900u;
    // 0x3e4904: 0x24451290  addiu       $a1, $v0, 0x1290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4900u, 0x3E4908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4908u;
label_3e4908:
    // 0x3e4908: 0x26050a88  addiu       $a1, $s0, 0xA88
    ctx->pc = 0x3e4908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2696));
    // 0x3e490c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e490cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4910: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x3e4910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x3e4914: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e4914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e4918: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e4918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e491c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e491cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4920: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4920u;
    SET_GPR_U32(ctx, 31, 0x3E4928u);
    ctx->pc = 0x3E4924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4920u;
    // 0x3e4924: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4920u, 0x3E4928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4928u;
label_3e4928:
    // 0x3e4928: 0x1840007b  blez        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x3E4928u;
    {
        const bool branch_taken_0x3e4928 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4928u;
        // 0x3e492c: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4928) {
            ctx->pc = 0x3E4B18u;
            goto label_3e4b18;
        }
    }
    ctx->pc = 0x3E4930u;
    // 0x3e4930: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e4934: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4934u;
    SET_GPR_U32(ctx, 31, 0x3E493Cu);
    ctx->pc = 0x3E4938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4934u;
    // 0x3e4938: 0x24451200  addiu       $a1, $v0, 0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4934u, 0x3E493Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E493Cu;
label_3e493c:
    // 0x3e493c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x3e493cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x3e4940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4944: 0x247112c8  addiu       $s1, $v1, 0x12C8
    ctx->pc = 0x3e4944u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4808));
    // 0x3e4948: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e494c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e494cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4950: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4954: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4954u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4958: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4958u;
    SET_GPR_U32(ctx, 31, 0x3E4960u);
    ctx->pc = 0x3E495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4958u;
    // 0x3e495c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4958u, 0x3E4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4960u;
label_3e4960:
    // 0x3e4960: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4960u;
    {
        const bool branch_taken_0x3e4960 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4960) {
            ctx->pc = 0x3E4964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4960u;
            // 0x3e4964: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E497Cu;
            goto label_3e497c;
        }
    }
    ctx->pc = 0x3E4968u;
    // 0x3e4968: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4968u;
    SET_GPR_U32(ctx, 31, 0x3E4970u);
    ctx->pc = 0x3E496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4968u;
    // 0x3e496c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4968u, 0x3E4970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4970u;
label_3e4970:
    // 0x3e4970: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3e4970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e4974: 0xac620a98  sw          $v0, 0xA98($v1)
    ctx->pc = 0x3e4974u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2712), GPR_U32(ctx, 2));
    // 0x3e4978: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e497c:
    // 0x3e497c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e497cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4980: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4980u;
    SET_GPR_U32(ctx, 31, 0x3E4988u);
    ctx->pc = 0x3E4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4980u;
    // 0x3e4984: 0x24451210  addiu       $a1, $v0, 0x1210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4980u, 0x3E4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4988u;
label_3e4988:
    // 0x3e4988: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e498c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e498cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4990: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4994: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4998: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4998u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e499c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E499Cu;
    SET_GPR_U32(ctx, 31, 0x3E49A4u);
    ctx->pc = 0x3E49A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E499Cu;
    // 0x3e49a0: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E499Cu, 0x3E49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E49A4u;
label_3e49a4:
    // 0x3e49a4: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E49A4u;
    {
        const bool branch_taken_0x3e49a4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e49a4) {
            ctx->pc = 0x3E49A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E49A4u;
            // 0x3e49a8: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E49C0u;
            goto label_3e49c0;
        }
    }
    ctx->pc = 0x3E49ACu;
    // 0x3e49ac: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E49ACu;
    SET_GPR_U32(ctx, 31, 0x3E49B4u);
    ctx->pc = 0x3E49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E49ACu;
    // 0x3e49b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E49ACu, 0x3E49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E49B4u;
label_3e49b4:
    // 0x3e49b4: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3e49b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e49b8: 0xac620aa0  sw          $v0, 0xAA0($v1)
    ctx->pc = 0x3e49b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2720), GPR_U32(ctx, 2));
    // 0x3e49bc: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e49bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e49c0:
    // 0x3e49c0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e49c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e49c4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E49C4u;
    SET_GPR_U32(ctx, 31, 0x3E49CCu);
    ctx->pc = 0x3E49C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E49C4u;
    // 0x3e49c8: 0x24451208  addiu       $a1, $v0, 0x1208 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E49C4u, 0x3E49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E49CCu;
label_3e49cc:
    // 0x3e49cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e49ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e49d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e49d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e49d4: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e49d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e49d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e49d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e49dc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e49dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e49e0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E49E0u;
    SET_GPR_U32(ctx, 31, 0x3E49E8u);
    ctx->pc = 0x3E49E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E49E0u;
    // 0x3e49e4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E49E0u, 0x3E49E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E49E8u;
label_3e49e8:
    // 0x3e49e8: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E49E8u;
    {
        const bool branch_taken_0x3e49e8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e49e8) {
            ctx->pc = 0x3E49ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E49E8u;
            // 0x3e49ec: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4A04u;
            goto label_3e4a04;
        }
    }
    ctx->pc = 0x3E49F0u;
    // 0x3e49f0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E49F0u;
    SET_GPR_U32(ctx, 31, 0x3E49F8u);
    ctx->pc = 0x3E49F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E49F0u;
    // 0x3e49f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E49F0u, 0x3E49F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E49F8u;
label_3e49f8:
    // 0x3e49f8: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3e49f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e49fc: 0xac620ab0  sw          $v0, 0xAB0($v1)
    ctx->pc = 0x3e49fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2736), GPR_U32(ctx, 2));
    // 0x3e4a00: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e4a04:
    // 0x3e4a04: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4a08: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4A08u;
    SET_GPR_U32(ctx, 31, 0x3E4A10u);
    ctx->pc = 0x3E4A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4A08u;
    // 0x3e4a0c: 0x24451220  addiu       $a1, $v0, 0x1220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4A08u, 0x3E4A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4A10u;
label_3e4a10:
    // 0x3e4a10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a18: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4a1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a20: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4a20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a24: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4A24u;
    SET_GPR_U32(ctx, 31, 0x3E4A2Cu);
    ctx->pc = 0x3E4A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4A24u;
    // 0x3e4a28: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4A24u, 0x3E4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4A2Cu;
label_3e4a2c:
    // 0x3e4a2c: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4A2Cu;
    {
        const bool branch_taken_0x3e4a2c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4a2c) {
            ctx->pc = 0x3E4A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4A2Cu;
            // 0x3e4a30: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4A48u;
            goto label_3e4a48;
        }
    }
    ctx->pc = 0x3E4A34u;
    // 0x3e4a34: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4A34u;
    SET_GPR_U32(ctx, 31, 0x3E4A3Cu);
    ctx->pc = 0x3E4A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4A34u;
    // 0x3e4a38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4A34u, 0x3E4A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4A3Cu;
label_3e4a3c:
    // 0x3e4a3c: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3e4a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e4a40: 0xac620aa8  sw          $v0, 0xAA8($v1)
    ctx->pc = 0x3e4a40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2728), GPR_U32(ctx, 2));
    // 0x3e4a44: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4a44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e4a48:
    // 0x3e4a48: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4a4c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4A4Cu;
    SET_GPR_U32(ctx, 31, 0x3E4A54u);
    ctx->pc = 0x3E4A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4A4Cu;
    // 0x3e4a50: 0x244511e0  addiu       $a1, $v0, 0x11E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4A4Cu, 0x3E4A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4A54u;
label_3e4a54:
    // 0x3e4a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a5c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4a60: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4a60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a64: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4a64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a68: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4A68u;
    SET_GPR_U32(ctx, 31, 0x3E4A70u);
    ctx->pc = 0x3E4A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4A68u;
    // 0x3e4a6c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4A68u, 0x3E4A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4A70u;
label_3e4a70:
    // 0x3e4a70: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4A70u;
    {
        const bool branch_taken_0x3e4a70 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4a70) {
            ctx->pc = 0x3E4A74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4A70u;
            // 0x3e4a74: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4A8Cu;
            goto label_3e4a8c;
        }
    }
    ctx->pc = 0x3E4A78u;
    // 0x3e4a78: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4A78u;
    SET_GPR_U32(ctx, 31, 0x3E4A80u);
    ctx->pc = 0x3E4A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4A78u;
    // 0x3e4a7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4A78u, 0x3E4A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4A80u;
label_3e4a80:
    // 0x3e4a80: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3e4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e4a84: 0xac620a9c  sw          $v0, 0xA9C($v1)
    ctx->pc = 0x3e4a84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2716), GPR_U32(ctx, 2));
    // 0x3e4a88: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e4a8c:
    // 0x3e4a8c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4A8Cu;
    SET_GPR_U32(ctx, 31, 0x3E4A94u);
    ctx->pc = 0x3E4A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4A8Cu;
    // 0x3e4a90: 0x27c51360  addiu       $a1, $fp, 0x1360 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4A8Cu, 0x3E4A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4A94u;
label_3e4a94:
    // 0x3e4a94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4a9c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4aa0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4aa4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4aa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4aa8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4AA8u;
    SET_GPR_U32(ctx, 31, 0x3E4AB0u);
    ctx->pc = 0x3E4AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4AA8u;
    // 0x3e4aac: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4AA8u, 0x3E4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4AB0u;
label_3e4ab0:
    // 0x3e4ab0: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4AB0u;
    {
        const bool branch_taken_0x3e4ab0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4ab0) {
            ctx->pc = 0x3E4AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4AB0u;
            // 0x3e4ab4: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4ACCu;
            goto label_3e4acc;
        }
    }
    ctx->pc = 0x3E4AB8u;
    // 0x3e4ab8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4AB8u;
    SET_GPR_U32(ctx, 31, 0x3E4AC0u);
    ctx->pc = 0x3E4ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4AB8u;
    // 0x3e4abc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4AB8u, 0x3E4AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4AC0u;
label_3e4ac0:
    // 0x3e4ac0: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3e4ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e4ac4: 0xac620aa4  sw          $v0, 0xAA4($v1)
    ctx->pc = 0x3e4ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2724), GPR_U32(ctx, 2));
    // 0x3e4ac8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_3e4acc:
    // 0x3e4acc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4ACCu;
    SET_GPR_U32(ctx, 31, 0x3E4AD4u);
    ctx->pc = 0x3E4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4ACCu;
    // 0x3e4ad0: 0x26e51218  addiu       $a1, $s7, 0x1218 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4ACCu, 0x3E4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4AD4u;
label_3e4ad4:
    // 0x3e4ad4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4ad8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e4ad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4adc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e4adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4ae0: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4ae4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4ae8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4AE8u;
    SET_GPR_U32(ctx, 31, 0x3E4AF0u);
    ctx->pc = 0x3E4AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4AE8u;
    // 0x3e4aec: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4AE8u, 0x3E4AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4AF0u;
label_3e4af0:
    // 0x3e4af0: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E4AF0u;
    {
        const bool branch_taken_0x3e4af0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4af0) {
            ctx->pc = 0x3E4AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4AF0u;
            // 0x3e4af4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4B0Cu;
            goto label_3e4b0c;
        }
    }
    ctx->pc = 0x3E4AF8u;
    // 0x3e4af8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4AF8u;
    SET_GPR_U32(ctx, 31, 0x3E4B00u);
    ctx->pc = 0x3E4AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4AF8u;
    // 0x3e4afc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4AF8u, 0x3E4B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4B00u;
label_3e4b00:
    // 0x3e4b00: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3e4b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3e4b04: 0xac620aac  sw          $v0, 0xAAC($v1)
    ctx->pc = 0x3e4b04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2732), GPR_U32(ctx, 2));
    // 0x3e4b08: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3e4b08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3e4b0c:
    // 0x3e4b0c: 0x2a420064  slti        $v0, $s2, 0x64
    ctx->pc = 0x3e4b0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e4b10: 0x1440ff73  bnez        $v0, . + 4 + (-0x8D << 2)
    ctx->pc = 0x3E4B10u;
    {
        const bool branch_taken_0x3e4b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4B10u;
        // 0x3e4b14: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4b10) {
            ctx->pc = 0x3E48E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e48e0;
        }
    }
    ctx->pc = 0x3E4B18u;
label_3e4b18:
    // 0x3e4b18: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x3e4b18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
    // 0x3e4b1c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3e4b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4b20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3e4b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4b24: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3e4b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4b28: 0x250839a8  addiu       $t0, $t0, 0x39A8
    ctx->pc = 0x3e4b28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14760));
    // 0x3e4b2c: 0xc0f6f44  jal         func_3DBD10
    ctx->pc = 0x3E4B2Cu;
    SET_GPR_U32(ctx, 31, 0x3E4B34u);
    ctx->pc = 0x3E4B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4B2Cu;
    // 0x3e4b30: 0x24070034  addiu       $a3, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DBD10u, 0x3E4B2Cu, 0x3E4B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4B34u;
label_3e4b34:
    // 0x3e4b34: 0x82620a88  lb          $v0, 0xA88($s3)
    ctx->pc = 0x3e4b34u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2696)));
    // 0x3e4b38: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3E4B38u;
    {
        const bool branch_taken_0x3e4b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4B38u;
        // 0x3e4b3c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4b38) {
            ctx->pc = 0x3E4B68u;
            goto label_3e4b68;
        }
    }
    ctx->pc = 0x3E4B40u;
    // 0x3e4b40: 0x26630a88  addiu       $v1, $s3, 0xA88
    ctx->pc = 0x3e4b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2696));
    // 0x3e4b44: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x3e4b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3e4b48:
    // 0x3e4b48: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x3e4b48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x3e4b4c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e4b4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4b50: 0x2a420064  slti        $v0, $s2, 0x64
    ctx->pc = 0x3e4b50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e4b54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E4B54u;
    {
        const bool branch_taken_0x3e4b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4B54u;
        // 0x3e4b58: 0x24630034  addiu       $v1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4b54) {
            ctx->pc = 0x3E4B68u;
            goto label_3e4b68;
        }
    }
    ctx->pc = 0x3E4B5Cu;
    // 0x3e4b5c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x3e4b5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e4b60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3E4B60u;
    {
        const bool branch_taken_0x3e4b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4B60u;
        // 0x3e4b64: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4b60) {
            ctx->pc = 0x3E4B48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4b48;
        }
    }
    ctx->pc = 0x3E4B68u;
label_3e4b68:
    // 0x3e4b68: 0x26711f0c  addiu       $s1, $s3, 0x1F0C
    ctx->pc = 0x3e4b68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 7948));
    // 0x3e4b6c: 0x26751f3c  addiu       $s5, $s3, 0x1F3C
    ctx->pc = 0x3e4b6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 7996));
    // 0x3e4b70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3e4b70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4b74: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3e4b74u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3e4b78: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3e4b78u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3e4b7c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x3e4b7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e4b80:
    // 0x3e4b80: 0x24060034  addiu       $a2, $zero, 0x34
    ctx->pc = 0x3e4b80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3e4b84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e4b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4b88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E4B88u;
    SET_GPR_U32(ctx, 31, 0x3E4B90u);
    ctx->pc = 0x3E4B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4B88u;
    // 0x3e4b8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E4B88u, 0x3E4B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4B90u;
label_3e4b90:
    // 0x3e4b90: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e4b94: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4b98: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4B98u;
    SET_GPR_U32(ctx, 31, 0x3E4BA0u);
    ctx->pc = 0x3E4B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4B98u;
    // 0x3e4b9c: 0x24451330  addiu       $a1, $v0, 0x1330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4B98u, 0x3E4BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4BA0u;
label_3e4ba0:
    // 0x3e4ba0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4ba4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e4ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4ba8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e4ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e4bac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e4bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4bb0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4bb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4bb4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4BB4u;
    SET_GPR_U32(ctx, 31, 0x3E4BBCu);
    ctx->pc = 0x3E4BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4BB4u;
    // 0x3e4bb8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4BB4u, 0x3E4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4BBCu;
label_3e4bbc:
    // 0x3e4bbc: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3E4BBCu;
    {
        const bool branch_taken_0x3e4bbc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E4BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4BBCu;
        // 0x3e4bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4bbc) {
            ctx->pc = 0x3E4C20u;
            goto label_3e4c20;
        }
    }
    ctx->pc = 0x3E4BC4u;
    // 0x3e4bc4: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x3e4bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x3e4bc8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4BC8u;
    SET_GPR_U32(ctx, 31, 0x3E4BD0u);
    ctx->pc = 0x3E4BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4BC8u;
    // 0x3e4bcc: 0x26e51340  addiu       $a1, $s7, 0x1340 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4BC8u, 0x3E4BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4BD0u;
label_3e4bd0:
    // 0x3e4bd0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x3e4bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3e4bd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e4bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4bd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e4bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4bdc: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3e4bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x3e4be0: 0x26c71350  addiu       $a3, $s6, 0x1350
    ctx->pc = 0x3e4be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4944));
    // 0x3e4be4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e4be4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4be8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E4BE8u;
    SET_GPR_U32(ctx, 31, 0x3E4BF0u);
    ctx->pc = 0x3E4BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4BE8u;
    // 0x3e4bec: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E4BE8u, 0x3E4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4BF0u;
label_3e4bf0:
    // 0x3e4bf0: 0x4420005  bltzl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E4BF0u;
    {
        const bool branch_taken_0x3e4bf0 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3e4bf0) {
            ctx->pc = 0x3E4BF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E4BF0u;
            // 0x3e4bf4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E4C08u;
            goto label_3e4c08;
        }
    }
    ctx->pc = 0x3E4BF8u;
    // 0x3e4bf8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E4BF8u;
    SET_GPR_U32(ctx, 31, 0x3E4C00u);
    ctx->pc = 0x3E4BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4BF8u;
    // 0x3e4bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E4BF8u, 0x3E4C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4C00u;
label_3e4c00:
    // 0x3e4c00: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x3e4c00u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x3e4c04: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3e4c04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3e4c08:
    // 0x3e4c08: 0x26b50034  addiu       $s5, $s5, 0x34
    ctx->pc = 0x3e4c08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
    // 0x3e4c0c: 0x26730034  addiu       $s3, $s3, 0x34
    ctx->pc = 0x3e4c0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x3e4c10: 0x2a420064  slti        $v0, $s2, 0x64
    ctx->pc = 0x3e4c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e4c14: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x3E4C14u;
    {
        const bool branch_taken_0x3e4c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4C14u;
        // 0x3e4c18: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e4c14) {
            ctx->pc = 0x3E4B80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e4b80;
        }
    }
    ctx->pc = 0x3E4C1Cu;
    // 0x3e4c1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e4c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e4c20:
    // 0x3e4c20: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x3e4c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3e4c24:
    // 0x3e4c24: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x3e4c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e4c28: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x3e4c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e4c2c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x3e4c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3e4c30: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x3e4c30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3e4c34: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x3e4c34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3e4c38: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x3e4c38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3e4c3c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x3e4c3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3e4c40: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x3e4c40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3e4c44: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3e4c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e4c48: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4C48u;
        // 0x3e4c4c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E4C50u;
}
