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

// Function: sub_0048D9B0
// Address: 0x48d9b0 - 0x48db50
void sub_0048D9B0_0x48d9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D9B0_0x48d9b0");
#endif

    switch (ctx->pc) {
        case 0x48da2cu: goto label_48da2c;
        case 0x48da44u: goto label_48da44;
        case 0x48da5cu: goto label_48da5c;
        case 0x48da74u: goto label_48da74;
        case 0x48da88u: goto label_48da88;
        case 0x48da90u: goto label_48da90;
        case 0x48dab8u: goto label_48dab8;
        case 0x48dae0u: goto label_48dae0;
        case 0x48dafcu: goto label_48dafc;
        default: break;
    }

    ctx->pc = 0x48d9b0u;

    // 0x48d9b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48d9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48d9b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48d9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48d9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48d9bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48d9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d9c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48d9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48d9c4: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x48d9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x48d9c8: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x48D9C8u;
    {
        const bool branch_taken_0x48d9c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x48D9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D9C8u;
        // 0x48d9cc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d9c8) {
            ctx->pc = 0x48DA18u;
            goto label_48da18;
        }
    }
    ctx->pc = 0x48D9D0u;
    // 0x48d9d0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48D9D0u;
    {
        const bool branch_taken_0x48d9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D9D0u;
        // 0x48d9d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d9d0) {
            ctx->pc = 0x48D9E8u;
            goto label_48d9e8;
        }
    }
    ctx->pc = 0x48D9D8u;
    // 0x48d9d8: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x48D9D8u;
    {
        const bool branch_taken_0x48d9d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x48d9d8) {
            ctx->pc = 0x48D9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D9D8u;
            // 0x48d9dc: 0xc6000054  lwc1        $f0, 0x54($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x48D9F8u;
            goto label_48d9f8;
        }
    }
    ctx->pc = 0x48D9E0u;
    // 0x48d9e0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x48D9E0u;
    {
        const bool branch_taken_0x48d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D9E0u;
        // 0x48d9e4: 0xae000058  sw          $zero, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d9e0) {
            ctx->pc = 0x48DAF4u;
            goto label_48daf4;
        }
    }
    ctx->pc = 0x48D9E8u;
label_48d9e8:
    // 0x48d9e8: 0x5062002f  beql        $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x48D9E8u;
    {
        const bool branch_taken_0x48d9e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x48d9e8) {
            ctx->pc = 0x48D9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48D9E8u;
            // 0x48d9ec: 0x9202005c  lbu         $v0, 0x5C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48DAA8u;
            goto label_48daa8;
        }
    }
    ctx->pc = 0x48D9F0u;
    // 0x48d9f0: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x48D9F0u;
    {
        const bool branch_taken_0x48d9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D9F0u;
        // 0x48d9f4: 0xae000058  sw          $zero, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d9f0) {
            ctx->pc = 0x48DAF0u;
            goto label_48daf0;
        }
    }
    ctx->pc = 0x48D9F8u;
label_48d9f8:
    // 0x48d9f8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x48d9f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48d9fc: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x48d9fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x48da00: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x48da00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48da04: 0x0  nop
    ctx->pc = 0x48da04u;
    // NOP
    // 0x48da08: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x48DA08u;
    {
        const bool branch_taken_0x48da08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x48DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DA08u;
        // 0x48da0c: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48da08) {
            ctx->pc = 0x48DB3Cu;
            goto label_48db3c;
        }
    }
    ctx->pc = 0x48DA10u;
    // 0x48da10: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x48DA10u;
    {
        const bool branch_taken_0x48da10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DA10u;
        // 0x48da14: 0xae040058  sw          $a0, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48da10) {
            ctx->pc = 0x48DB3Cu;
            goto label_48db3c;
        }
    }
    ctx->pc = 0x48DA18u;
label_48da18:
    // 0x48da18: 0x9202005c  lbu         $v0, 0x5C($s0)
    ctx->pc = 0x48da18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x48da1c: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x48DA1Cu;
    {
        const bool branch_taken_0x48da1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48da1c) {
            ctx->pc = 0x48DA20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48DA1Cu;
            // 0x48da20: 0xae000058  sw          $zero, 0x58($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48DA84u;
            goto label_48da84;
        }
    }
    ctx->pc = 0x48DA24u;
    // 0x48da24: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x48DA24u;
    SET_GPR_U32(ctx, 31, 0x48DA2Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x48DA24u, 0x48DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DA2Cu;
label_48da2c:
    // 0x48da2c: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x48da2cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x48da30: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x48da30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x48da34: 0x50600013  beql        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x48DA34u;
    {
        const bool branch_taken_0x48da34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x48da34) {
            ctx->pc = 0x48DA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48DA34u;
            // 0x48da38: 0xae000058  sw          $zero, 0x58($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48DA84u;
            goto label_48da84;
        }
    }
    ctx->pc = 0x48DA3Cu;
    // 0x48da3c: 0xc1235ee  jal         func_48D7B8
    ctx->pc = 0x48DA3Cu;
    SET_GPR_U32(ctx, 31, 0x48DA44u);
    ctx->pc = 0x48DA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DA3Cu;
    // 0x48da40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D7B8u, 0x48DA3Cu, 0x48DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DA44u;
label_48da44:
    // 0x48da44: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x48da44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x48da48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48DA48u;
    {
        const bool branch_taken_0x48da48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DA48u;
        // 0x48da4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48da48) {
            ctx->pc = 0x48DA64u;
            goto label_48da64;
        }
    }
    ctx->pc = 0x48DA50u;
    // 0x48da50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48da50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48da54: 0xc1235d0  jal         func_48D740
    ctx->pc = 0x48DA54u;
    SET_GPR_U32(ctx, 31, 0x48DA5Cu);
    ctx->pc = 0x48DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DA54u;
    // 0x48da58: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D740u, 0x48DA54u, 0x48DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DA5Cu;
label_48da5c:
    // 0x48da5c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x48DA5Cu;
    {
        const bool branch_taken_0x48da5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DA5Cu;
        // 0x48da60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48da5c) {
            ctx->pc = 0x48DB40u;
            goto label_48db40;
        }
    }
    ctx->pc = 0x48DA64u;
label_48da64:
    // 0x48da64: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x48da64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x48da68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48da68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48da6c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x48DA6Cu;
    SET_GPR_U32(ctx, 31, 0x48DA74u);
    ctx->pc = 0x48DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DA6Cu;
    // 0x48da70: 0x9605000a  lhu         $a1, 0xA($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x48DA6Cu, 0x48DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DA74u;
label_48da74:
    // 0x48da74: 0x4410025  bgez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x48DA74u;
    {
        const bool branch_taken_0x48da74 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x48DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DA74u;
        // 0x48da78: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48da74) {
            ctx->pc = 0x48DB0Cu;
            goto label_48db0c;
        }
    }
    ctx->pc = 0x48DA7Cu;
    // 0x48da7c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x48DA7Cu;
    {
        const bool branch_taken_0x48da7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DA7Cu;
        // 0x48da80: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48da7c) {
            ctx->pc = 0x48DB24u;
            goto label_48db24;
        }
    }
    ctx->pc = 0x48DA84u;
label_48da84:
    // 0x48da84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48da84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_48da88:
    // 0x48da88: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x48DA88u;
    SET_GPR_U32(ctx, 31, 0x48DA90u);
    ctx->pc = 0x48DA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DA88u;
    // 0x48da8c: 0x9605000a  lhu         $a1, 0xA($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x48DA88u, 0x48DA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DA90u;
label_48da90:
    // 0x48da90: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x48da90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x48da94: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x48da94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48da98: 0x441001c  bgez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x48DA98u;
    {
        const bool branch_taken_0x48da98 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x48DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DA98u;
        // 0x48da9c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48da98) {
            ctx->pc = 0x48DB0Cu;
            goto label_48db0c;
        }
    }
    ctx->pc = 0x48DAA0u;
    // 0x48daa0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x48DAA0u;
    {
        const bool branch_taken_0x48daa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DAA0u;
        // 0x48daa4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48daa0) {
            ctx->pc = 0x48DB24u;
            goto label_48db24;
        }
    }
    ctx->pc = 0x48DAA8u;
label_48daa8:
    // 0x48daa8: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x48DAA8u;
    {
        const bool branch_taken_0x48daa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48daa8) {
            ctx->pc = 0x48DAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48DAA8u;
            // 0x48daac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48DB40u;
            goto label_48db40;
        }
    }
    ctx->pc = 0x48DAB0u;
    // 0x48dab0: 0xc1235d0  jal         func_48D740
    ctx->pc = 0x48DAB0u;
    SET_GPR_U32(ctx, 31, 0x48DAB8u);
    ctx->pc = 0x48DAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DAB0u;
    // 0x48dab4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D740u, 0x48DAB0u, 0x48DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DAB8u;
label_48dab8:
    // 0x48dab8: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x48dab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x48dabc: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x48dabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x48dac0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48dac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48dac4: 0xc48000b0  lwc1        $f0, 0xB0($a0)
    ctx->pc = 0x48dac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48dac8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x48dac8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48dacc: 0x0  nop
    ctx->pc = 0x48daccu;
    // NOP
    // 0x48dad0: 0x4502001b  bc1fl       . + 4 + (0x1B << 2)
    ctx->pc = 0x48DAD0u;
    {
        const bool branch_taken_0x48dad0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48dad0) {
            ctx->pc = 0x48DAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48DAD0u;
            // 0x48dad4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48DB40u;
            goto label_48db40;
        }
    }
    ctx->pc = 0x48DAD8u;
    // 0x48dad8: 0xc1654c8  jal         func_595320
    ctx->pc = 0x48DAD8u;
    SET_GPR_U32(ctx, 31, 0x48DAE0u);
    ctx->pc = 0x595320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595320u, 0x48DAD8u, 0x48DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DAE0u;
label_48dae0:
    // 0x48dae0: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x48dae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x48dae4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48dae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48dae8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x48DAE8u;
    {
        const bool branch_taken_0x48dae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DAE8u;
        // 0x48daec: 0xae000058  sw          $zero, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48dae8) {
            ctx->pc = 0x48DA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48da88;
        }
    }
    ctx->pc = 0x48DAF0u;
label_48daf0:
    // 0x48daf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48daf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_48daf4:
    // 0x48daf4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x48DAF4u;
    SET_GPR_U32(ctx, 31, 0x48DAFCu);
    ctx->pc = 0x48DAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48DAF4u;
    // 0x48daf8: 0x9605000a  lhu         $a1, 0xA($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x48DAF4u, 0x48DAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48DAFCu;
label_48dafc:
    // 0x48dafc: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x48dafcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x48db00: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x48db00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48db04: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48DB04u;
    {
        const bool branch_taken_0x48db04 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48DB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DB04u;
        // 0x48db08: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48db04) {
            ctx->pc = 0x48DB20u;
            goto label_48db20;
        }
    }
    ctx->pc = 0x48DB0Cu;
label_48db0c:
    // 0x48db0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48db0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48db10: 0x0  nop
    ctx->pc = 0x48db10u;
    // NOP
    // 0x48db14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48db14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48db18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48DB18u;
    {
        const bool branch_taken_0x48db18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48DB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DB18u;
        // 0x48db1c: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48db18) {
            ctx->pc = 0x48DB3Cu;
            goto label_48db3c;
        }
    }
    ctx->pc = 0x48DB20u;
label_48db20:
    // 0x48db20: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48db20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_48db24:
    // 0x48db24: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48db24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48db28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48db28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48db2c: 0x0  nop
    ctx->pc = 0x48db2cu;
    // NOP
    // 0x48db30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48db30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48db34: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48db34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x48db38: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x48db38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
label_48db3c:
    // 0x48db3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48db3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_48db40:
    // 0x48db40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48db40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48db44: 0x3e00008  jr          $ra
    ctx->pc = 0x48DB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48DB44u;
        // 0x48db48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48DB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48DB4Cu;
    // 0x48db4c: 0x0  nop
    ctx->pc = 0x48db4cu;
    // NOP
}
