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

// Function: sub_004A5A48
// Address: 0x4a5a48 - 0x4a5b40
void sub_004A5A48_0x4a5a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A5A48_0x4a5a48");
#endif

    switch (ctx->pc) {
        case 0x4a5a68u: goto label_4a5a68;
        case 0x4a5a94u: goto label_4a5a94;
        case 0x4a5a9cu: goto label_4a5a9c;
        case 0x4a5aa4u: goto label_4a5aa4;
        case 0x4a5aacu: goto label_4a5aac;
        case 0x4a5ab4u: goto label_4a5ab4;
        case 0x4a5abcu: goto label_4a5abc;
        case 0x4a5ac4u: goto label_4a5ac4;
        case 0x4a5ad8u: goto label_4a5ad8;
        case 0x4a5af0u: goto label_4a5af0;
        case 0x4a5b0cu: goto label_4a5b0c;
        default: break;
    }

    ctx->pc = 0x4a5a48u;

    // 0x4a5a48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a5a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a5a4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a5a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a5a50: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x4a5a50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a5a54: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a5a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a5a58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a5a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a5a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a5a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a5a60: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A5A60u;
    SET_GPR_U32(ctx, 31, 0x4A5A68u);
    ctx->pc = 0x4A5A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5A60u;
    // 0x4a5a64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A5A60u, 0x4A5A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5A68u;
label_4a5a68:
    // 0x4a5a68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a5a68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5a6c: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x4A5A6Cu;
    {
        const bool branch_taken_0x4a5a6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5A6Cu;
        // 0x4a5a70: 0x24030248  addiu       $v1, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5a6c) {
            ctx->pc = 0x4A5B24u;
            goto label_4a5b24;
        }
    }
    ctx->pc = 0x4A5A74u;
    // 0x4a5a74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a5a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a5a78: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a5a78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a5a7c: 0x2039018  mult        $s2, $s0, $v1
    ctx->pc = 0x4a5a7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x4a5a80: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x4a5a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4a5a84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a5a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5a88: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4a5a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4a5a8c: 0xc129924  jal         func_4A6490
    ctx->pc = 0x4A5A8Cu;
    SET_GPR_U32(ctx, 31, 0x4A5A94u);
    ctx->pc = 0x4A5A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5A8Cu;
    // 0x4a5a90: 0xac450360  sw          $a1, 0x360($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 864), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6490u, 0x4A5A8Cu, 0x4A5A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5A94u;
label_4a5a94:
    // 0x4a5a94: 0xc1295ee  jal         func_4A57B8
    ctx->pc = 0x4A5A94u;
    SET_GPR_U32(ctx, 31, 0x4A5A9Cu);
    ctx->pc = 0x4A5A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5A94u;
    // 0x4a5a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A57B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A57B8u, 0x4A5A94u, 0x4A5A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5A9Cu;
label_4a5a9c:
    // 0x4a5a9c: 0xc128f62  jal         func_4A3D88
    ctx->pc = 0x4A5A9Cu;
    SET_GPR_U32(ctx, 31, 0x4A5AA4u);
    ctx->pc = 0x4A5AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5A9Cu;
    // 0x4a5aa0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A3D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A3D88u, 0x4A5A9Cu, 0x4A5AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5AA4u;
label_4a5aa4:
    // 0x4a5aa4: 0xc128de2  jal         func_4A3788
    ctx->pc = 0x4A5AA4u;
    SET_GPR_U32(ctx, 31, 0x4A5AACu);
    ctx->pc = 0x4A5AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5AA4u;
    // 0x4a5aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A3788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A3788u, 0x4A5AA4u, 0x4A5AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5AACu;
label_4a5aac:
    // 0x4a5aac: 0xc128e36  jal         func_4A38D8
    ctx->pc = 0x4A5AACu;
    SET_GPR_U32(ctx, 31, 0x4A5AB4u);
    ctx->pc = 0x4A5AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5AACu;
    // 0x4a5ab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A38D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A38D8u, 0x4A5AACu, 0x4A5AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5AB4u;
label_4a5ab4:
    // 0x4a5ab4: 0xc129132  jal         func_4A44C8
    ctx->pc = 0x4A5AB4u;
    SET_GPR_U32(ctx, 31, 0x4A5ABCu);
    ctx->pc = 0x4A5AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5AB4u;
    // 0x4a5ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A44C8u, 0x4A5AB4u, 0x4A5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5ABCu;
label_4a5abc:
    // 0x4a5abc: 0xc129480  jal         func_4A5200
    ctx->pc = 0x4A5ABCu;
    SET_GPR_U32(ctx, 31, 0x4A5AC4u);
    ctx->pc = 0x4A5AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5ABCu;
    // 0x4a5ac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5200u, 0x4A5ABCu, 0x4A5AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5AC4u;
label_4a5ac4:
    // 0x4a5ac4: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4a5ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4a5ac8: 0x4430004  bgezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A5AC8u;
    {
        const bool branch_taken_0x4a5ac8 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x4a5ac8) {
            ctx->pc = 0x4A5ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A5AC8u;
            // 0x4a5acc: 0x8e2201c4  lw          $v0, 0x1C4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A5ADCu;
            goto label_4a5adc;
        }
    }
    ctx->pc = 0x4A5AD0u;
    // 0x4a5ad0: 0xc1e9d6c  jal         func_7A75B0
    ctx->pc = 0x4A5AD0u;
    SET_GPR_U32(ctx, 31, 0x4A5AD8u);
    ctx->pc = 0x4A5AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5AD0u;
    // 0x4a5ad4: 0x962401c8  lhu         $a0, 0x1C8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A75B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A75B0u, 0x4A5AD0u, 0x4A5AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5AD8u;
label_4a5ad8:
    // 0x4a5ad8: 0x8e2201c4  lw          $v0, 0x1C4($s1)
    ctx->pc = 0x4a5ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 452)));
label_4a5adc:
    // 0x4a5adc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x4a5adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x4a5ae0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A5AE0u;
    {
        const bool branch_taken_0x4a5ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5AE0u;
        // 0x4a5ae4: 0x8f824f94  lw          $v0, 0x4F94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5ae0) {
            ctx->pc = 0x4A5AF8u;
            goto label_4a5af8;
        }
    }
    ctx->pc = 0x4A5AE8u;
    // 0x4a5ae8: 0xc12a452  jal         func_4A9148
    ctx->pc = 0x4A5AE8u;
    SET_GPR_U32(ctx, 31, 0x4A5AF0u);
    ctx->pc = 0x4A5AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5AE8u;
    // 0x4a5aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9148u, 0x4A5AE8u, 0x4A5AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5AF0u;
label_4a5af0:
    // 0x4a5af0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a5af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a5af4: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
label_4a5af8:
    // 0x4a5af8: 0x26440124  addiu       $a0, $s2, 0x124
    ctx->pc = 0x4a5af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
    // 0x4a5afc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a5afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5b00: 0x24060248  addiu       $a2, $zero, 0x248
    ctx->pc = 0x4a5b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a5b04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A5B04u;
    SET_GPR_U32(ctx, 31, 0x4A5B0Cu);
    ctx->pc = 0x4A5B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5B04u;
    // 0x4a5b08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A5B04u, 0x4A5B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5B0Cu;
label_4a5b0c:
    // 0x4a5b0c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a5b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a5b10: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a5b10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a5b14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a5b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a5b18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a5b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a5b1c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x4a5b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x4a5b20: 0xac620124  sw          $v0, 0x124($v1)
    ctx->pc = 0x4a5b20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 292), GPR_U32(ctx, 2));
label_4a5b24:
    // 0x4a5b24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a5b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a5b28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a5b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a5b2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a5b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a5b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5b34: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5B34u;
        // 0x4a5b38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A5B3Cu;
    // 0x4a5b3c: 0x0  nop
    ctx->pc = 0x4a5b3cu;
    // NOP
}
