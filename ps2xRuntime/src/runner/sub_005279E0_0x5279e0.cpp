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

// Function: sub_005279E0
// Address: 0x5279e0 - 0x527ab0
void sub_005279E0_0x5279e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005279E0_0x5279e0");
#endif

    switch (ctx->pc) {
        case 0x527a1cu: goto label_527a1c;
        case 0x527a38u: goto label_527a38;
        default: break;
    }

    ctx->pc = 0x5279e0u;

    // 0x5279e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5279e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5279e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5279e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5279e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5279e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5279ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5279ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5279f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5279f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5279f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5279f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5279f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5279f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5279fc: 0x263000f8  addiu       $s0, $s1, 0xF8
    ctx->pc = 0x5279fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
    // 0x527a00: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x527a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x527a04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x527a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x527a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x527a0c: 0x26320124  addiu       $s2, $s1, 0x124
    ctx->pc = 0x527a0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 292));
    // 0x527a10: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x527a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x527a14: 0xc15df4a  jal         func_577D28
    ctx->pc = 0x527A14u;
    SET_GPR_U32(ctx, 31, 0x527A1Cu);
    ctx->pc = 0x527A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527A14u;
    // 0x527a18: 0xa2020620  sb          $v0, 0x620($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1568), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D28u, 0x527A14u, 0x527A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527A1Cu;
label_527a1c:
    // 0x527a1c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x527a1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527a20: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x527a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x527a24: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x527a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x527a28: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x527A28u;
    {
        const bool branch_taken_0x527a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x527a28) {
            ctx->pc = 0x527A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527A28u;
            // 0x527a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x527A94u;
            goto label_527a94;
        }
    }
    ctx->pc = 0x527A30u;
    // 0x527a30: 0xc11ebec  jal         func_47AFB0
    ctx->pc = 0x527A30u;
    SET_GPR_U32(ctx, 31, 0x527A38u);
    ctx->pc = 0x527A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x527A30u;
    // 0x527a34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AFB0u, 0x527A30u, 0x527A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x527A38u;
label_527a38:
    // 0x527a38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x527a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x527a3c: 0x8e23009c  lw          $v1, 0x9C($s1)
    ctx->pc = 0x527a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x527a40: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x527a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x527a44: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x527A44u;
    {
        const bool branch_taken_0x527a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x527a44) {
            ctx->pc = 0x527A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x527A44u;
            // 0x527a48: 0xc4800060  lwc1        $f0, 0x60($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x527A64u;
            goto label_527a64;
        }
    }
    ctx->pc = 0x527A4Cu;
    // 0x527a4c: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x527a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x527a50: 0xe62000f8  swc1        $f0, 0xF8($s1)
    ctx->pc = 0x527a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 248), bits); }
    // 0x527a54: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x527a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527a58: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x527a58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x527a5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x527A5Cu;
    {
        const bool branch_taken_0x527a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527A5Cu;
        // 0x527a60: 0xc4800020  lwc1        $f0, 0x20($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527a5c) {
            ctx->pc = 0x527A74u;
            goto label_527a74;
        }
    }
    ctx->pc = 0x527A64u;
label_527a64:
    // 0x527a64: 0xe62000f8  swc1        $f0, 0xF8($s1)
    ctx->pc = 0x527a64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 248), bits); }
    // 0x527a68: 0xc4810064  lwc1        $f1, 0x64($a0)
    ctx->pc = 0x527a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x527a6c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x527a6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x527a70: 0xc4800068  lwc1        $f0, 0x68($a0)
    ctx->pc = 0x527a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_527a74:
    // 0x527a74: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x527A74u;
    {
        const bool branch_taken_0x527a74 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x527A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527A74u;
        // 0x527a78: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527a74) {
            ctx->pc = 0x527A8Cu;
            goto label_527a8c;
        }
    }
    ctx->pc = 0x527A7Cu;
    // 0x527a7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x527a7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x527a80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x527a80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x527a84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x527A84u;
    {
        const bool branch_taken_0x527a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x527A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527A84u;
        // 0x527a88: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x527a84) {
            ctx->pc = 0x527A90u;
            goto label_527a90;
        }
    }
    ctx->pc = 0x527A8Cu;
label_527a8c:
    // 0x527a8c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x527a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_527a90:
    // 0x527a90: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x527a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_527a94:
    // 0x527a94: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x527a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x527a98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x527a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x527a9c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x527a9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x527aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x527aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x527aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x527AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x527AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x527AA4u;
        // 0x527aa8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x527AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x527AACu;
    // 0x527aac: 0x0  nop
    ctx->pc = 0x527aacu;
    // NOP
}
