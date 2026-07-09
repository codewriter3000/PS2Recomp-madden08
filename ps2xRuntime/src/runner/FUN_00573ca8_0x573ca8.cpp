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

// Function: FUN_00573ca8
// Address: 0x573ca8 - 0x573d88
void FUN_00573ca8_0x573ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573ca8_0x573ca8");
#endif

    switch (ctx->pc) {
        case 0x573ce0u: goto label_573ce0;
        case 0x573cf4u: goto label_573cf4;
        case 0x573d4cu: goto label_573d4c;
        case 0x573d5cu: goto label_573d5c;
        default: break;
    }

    ctx->pc = 0x573ca8u;

    // 0x573ca8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x573ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x573cac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x573cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x573cb0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x573cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x573cb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x573cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x573cb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x573cb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573cc0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x573CC0u;
    {
        const bool branch_taken_0x573cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x573CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573CC0u;
        // 0x573cc4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573cc0) {
            ctx->pc = 0x573CD0u;
            goto label_573cd0;
        }
    }
    ctx->pc = 0x573CC8u;
    // 0x573cc8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x573cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x573ccc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x573cccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_573cd0:
    // 0x573cd0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x573CD0u;
    {
        const bool branch_taken_0x573cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x573CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573CD0u;
        // 0x573cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573cd0) {
            ctx->pc = 0x573D78u;
            goto label_573d78;
        }
    }
    ctx->pc = 0x573CD8u;
    // 0x573cd8: 0xc147480  jal         func_51D200
    ctx->pc = 0x573CD8u;
    SET_GPR_U32(ctx, 31, 0x573CE0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x573CD8u, 0x573CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573CE0u;
label_573ce0:
    // 0x573ce0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x573ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x573ce4: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x573CE4u;
    {
        const bool branch_taken_0x573ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x573CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573CE4u;
        // 0x573ce8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573ce4) {
            ctx->pc = 0x573D78u;
            goto label_573d78;
        }
    }
    ctx->pc = 0x573CECu;
    // 0x573cec: 0xc181624  jal         func_605890
    ctx->pc = 0x573CECu;
    SET_GPR_U32(ctx, 31, 0x573CF4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x573CECu, 0x573CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573CF4u;
label_573cf4:
    // 0x573cf4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x573CF4u;
    {
        const bool branch_taken_0x573cf4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x573CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573CF4u;
        // 0x573cf8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573cf4) {
            ctx->pc = 0x573D10u;
            goto label_573d10;
        }
    }
    ctx->pc = 0x573CFCu;
    // 0x573cfc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x573cfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573d00: 0x0  nop
    ctx->pc = 0x573d00u;
    // NOP
    // 0x573d04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x573d04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x573d08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x573D08u;
    {
        const bool branch_taken_0x573d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x573d08) {
            ctx->pc = 0x573D28u;
            goto label_573d28;
        }
    }
    ctx->pc = 0x573D10u;
label_573d10:
    // 0x573d10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x573d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x573d14: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x573d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x573d18: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x573d18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x573d1c: 0x0  nop
    ctx->pc = 0x573d1cu;
    // NOP
    // 0x573d20: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x573d20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x573d24: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x573d24u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_573d28:
    // 0x573d28: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x573d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x573d2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x573d2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x573d30: 0x0  nop
    ctx->pc = 0x573d30u;
    // NOP
    // 0x573d34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x573d34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x573d38: 0x0  nop
    ctx->pc = 0x573d38u;
    // NOP
    // 0x573d3c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x573D3Cu;
    {
        const bool branch_taken_0x573d3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x573D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573D3Cu;
        // 0x573d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573d3c) {
            ctx->pc = 0x573D78u;
            goto label_573d78;
        }
    }
    ctx->pc = 0x573D44u;
    // 0x573d44: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x573D44u;
    SET_GPR_U32(ctx, 31, 0x573D4Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x573D44u, 0x573D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573D4Cu;
label_573d4c:
    // 0x573d4c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x573D4Cu;
    {
        const bool branch_taken_0x573d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x573D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573D4Cu;
        // 0x573d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573d4c) {
            ctx->pc = 0x573D78u;
            goto label_573d78;
        }
    }
    ctx->pc = 0x573D54u;
    // 0x573d54: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x573D54u;
    SET_GPR_U32(ctx, 31, 0x573D5Cu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x573D54u, 0x573D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573D5Cu;
label_573d5c:
    // 0x573d5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x573d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x573d60: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x573D60u;
    {
        const bool branch_taken_0x573d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x573D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573D60u;
        // 0x573d64: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573d60) {
            ctx->pc = 0x573D74u;
            goto label_573d74;
        }
    }
    ctx->pc = 0x573D68u;
    // 0x573d68: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x573d68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x573d6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x573D6Cu;
    {
        const bool branch_taken_0x573d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x573D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573D6Cu;
        // 0x573d70: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573d6c) {
            ctx->pc = 0x573D78u;
            goto label_573d78;
        }
    }
    ctx->pc = 0x573D74u;
label_573d74:
    // 0x573d74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x573d74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_573d78:
    // 0x573d78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x573d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573d80: 0x3e00008  jr          $ra
    ctx->pc = 0x573D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573D80u;
        // 0x573d84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573D88u;
}
