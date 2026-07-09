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

// Function: sub_004A0A28
// Address: 0x4a0a28 - 0x4a0b08
void sub_004A0A28_0x4a0a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A0A28_0x4a0a28");
#endif

    switch (ctx->pc) {
        case 0x4a0a44u: goto label_4a0a44;
        case 0x4a0a60u: goto label_4a0a60;
        case 0x4a0a7cu: goto label_4a0a7c;
        case 0x4a0a8cu: goto label_4a0a8c;
        case 0x4a0a94u: goto label_4a0a94;
        case 0x4a0ac8u: goto label_4a0ac8;
        case 0x4a0ae8u: goto label_4a0ae8;
        default: break;
    }

    ctx->pc = 0x4a0a28u;

    // 0x4a0a28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a0a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a0a2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a0a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a0a30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a0a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a0a34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a0a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a0a38: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4a0a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4a0a3c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4A0A3Cu;
    SET_GPR_U32(ctx, 31, 0x4A0A44u);
    ctx->pc = 0x4A0A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0A3Cu;
    // 0x4a0a40: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4A0A3Cu, 0x4A0A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0A44u;
label_4a0a44:
    // 0x4a0a44: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a0a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0a48: 0x92230215  lbu         $v1, 0x215($s1)
    ctx->pc = 0x4a0a48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 533)));
    // 0x4a0a4c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4a0a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4a0a50: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4A0A50u;
    {
        const bool branch_taken_0x4a0a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0A50u;
        // 0x4a0a54: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0a50) {
            ctx->pc = 0x4A0AF0u;
            goto label_4a0af0;
        }
    }
    ctx->pc = 0x4A0A58u;
    // 0x4a0a58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4A0A58u;
    SET_GPR_U32(ctx, 31, 0x4A0A60u);
    ctx->pc = 0x4A0A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0A58u;
    // 0x4a0a5c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4A0A58u, 0x4A0A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0A60u;
label_4a0a60:
    // 0x4a0a60: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A0A60u;
    {
        const bool branch_taken_0x4a0a60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A0A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0A60u;
        // 0x4a0a64: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0a60) {
            ctx->pc = 0x4A0A70u;
            goto label_4a0a70;
        }
    }
    ctx->pc = 0x4A0A68u;
    // 0x4a0a68: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4A0A68u;
    {
        const bool branch_taken_0x4a0a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0A68u;
        // 0x4a0a6c: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0a68) {
            ctx->pc = 0x4A0AE8u;
            goto label_4a0ae8;
        }
    }
    ctx->pc = 0x4A0A70u;
label_4a0a70:
    // 0x4a0a70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a0a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0a74: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4A0A74u;
    SET_GPR_U32(ctx, 31, 0x4A0A7Cu);
    ctx->pc = 0x4A0A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0A74u;
    // 0x4a0a78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4A0A74u, 0x4A0A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0A7Cu;
label_4a0a7c:
    // 0x4a0a7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4a0a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0a80: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4a0a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4a0a84: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4A0A84u;
    SET_GPR_U32(ctx, 31, 0x4A0A8Cu);
    ctx->pc = 0x4A0A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0A84u;
    // 0x4a0a88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4A0A84u, 0x4A0A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0A8Cu;
label_4a0a8c:
    // 0x4a0a8c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4A0A8Cu;
    SET_GPR_U32(ctx, 31, 0x4A0A94u);
    ctx->pc = 0x4A0A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0A8Cu;
    // 0x4a0a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4A0A8Cu, 0x4A0A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0A94u;
label_4a0a94:
    // 0x4a0a94: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A0A94u;
    {
        const bool branch_taken_0x4a0a94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a0a94) {
            ctx->pc = 0x4A0A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0A94u;
            // 0x4a0a98: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0AA4u;
            goto label_4a0aa4;
        }
    }
    ctx->pc = 0x4A0A9Cu;
    // 0x4a0a9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4A0A9Cu;
    {
        const bool branch_taken_0x4a0a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0A9Cu;
        // 0x4a0aa0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0a9c) {
            ctx->pc = 0x4A0AE8u;
            goto label_4a0ae8;
        }
    }
    ctx->pc = 0x4A0AA4u;
label_4a0aa4:
    // 0x4a0aa4: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4a0aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4a0aa8: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4a0aa8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a0aac: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A0AACu;
    {
        const bool branch_taken_0x4a0aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4A0AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0AACu;
        // 0x4a0ab0: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0aac) {
            ctx->pc = 0x4A0AC0u;
            goto label_4a0ac0;
        }
    }
    ctx->pc = 0x4A0AB4u;
    // 0x4a0ab4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x4a0ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4a0ab8: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A0AB8u;
    {
        const bool branch_taken_0x4a0ab8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a0ab8) {
            ctx->pc = 0x4A0AE0u;
            goto label_4a0ae0;
        }
    }
    ctx->pc = 0x4A0AC0u;
label_4a0ac0:
    // 0x4a0ac0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4A0AC0u;
    SET_GPR_U32(ctx, 31, 0x4A0AC8u);
    ctx->pc = 0x4A0AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0AC0u;
    // 0x4a0ac4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4A0AC0u, 0x4A0AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0AC8u;
label_4a0ac8:
    // 0x4a0ac8: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4a0ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4a0acc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4a0accu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4a0ad0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a0ad4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4a0ad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4a0ad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A0AD8u;
    {
        const bool branch_taken_0x4a0ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0AD8u;
        // 0x4a0adc: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0ad8) {
            ctx->pc = 0x4A0AE8u;
            goto label_4a0ae8;
        }
    }
    ctx->pc = 0x4A0AE0u;
label_4a0ae0:
    // 0x4a0ae0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4A0AE0u;
    SET_GPR_U32(ctx, 31, 0x4A0AE8u);
    ctx->pc = 0x4A0AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0AE0u;
    // 0x4a0ae4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4A0AE0u, 0x4A0AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0AE8u;
label_4a0ae8:
    // 0x4a0ae8: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4a0ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4a0aec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a0aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4a0af0:
    // 0x4a0af0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a0af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a0af4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a0af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a0af8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4a0af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0afc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A0B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0AFCu;
        // 0x4a0b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A0B04u;
    // 0x4a0b04: 0x0  nop
    ctx->pc = 0x4a0b04u;
    // NOP
}
