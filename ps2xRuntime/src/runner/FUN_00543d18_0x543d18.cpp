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

// Function: FUN_00543d18
// Address: 0x543d18 - 0x543e10
void FUN_00543d18_0x543d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00543d18_0x543d18");
#endif

    switch (ctx->pc) {
        case 0x543d38u: goto label_543d38;
        case 0x543d4cu: goto label_543d4c;
        case 0x543d58u: goto label_543d58;
        case 0x543d68u: goto label_543d68;
        case 0x543d74u: goto label_543d74;
        default: break;
    }

    ctx->pc = 0x543d18u;

    // 0x543d18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x543d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x543d1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x543d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x543d20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x543d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x543d24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x543d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543d28: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x543d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x543d2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x543d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x543d30: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x543D30u;
    SET_GPR_U32(ctx, 31, 0x543D38u);
    ctx->pc = 0x543D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543D30u;
    // 0x543d34: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x543D30u, 0x543D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543D38u;
label_543d38:
    // 0x543d38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x543d38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543d3c: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x543D3Cu;
    {
        const bool branch_taken_0x543d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x543D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543D3Cu;
        // 0x543d40: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543d3c) {
            ctx->pc = 0x543DF8u;
            goto label_543df8;
        }
    }
    ctx->pc = 0x543D44u;
    // 0x543d44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x543D44u;
    SET_GPR_U32(ctx, 31, 0x543D4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x543D44u, 0x543D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543D4Cu;
label_543d4c:
    // 0x543d4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x543d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543d50: 0xc14750a  jal         func_51D428
    ctx->pc = 0x543D50u;
    SET_GPR_U32(ctx, 31, 0x543D58u);
    ctx->pc = 0x543D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543D50u;
    // 0x543d54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x543D50u, 0x543D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543D58u;
label_543d58:
    // 0x543d58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x543d58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x543d5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x543d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543d60: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x543D60u;
    SET_GPR_U32(ctx, 31, 0x543D68u);
    ctx->pc = 0x543D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543D60u;
    // 0x543d64: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x543D60u, 0x543D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543D68u;
label_543d68:
    // 0x543d68: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x543d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x543d6c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x543D6Cu;
    SET_GPR_U32(ctx, 31, 0x543D74u);
    ctx->pc = 0x543D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543D6Cu;
    // 0x543d70: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x543D6Cu, 0x543D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543D74u;
label_543d74:
    // 0x543d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x543d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543d78: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x543d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x543d7c: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x543d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x543d80: 0x346371c5  ori         $v1, $v1, 0x71C5
    ctx->pc = 0x543d80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29125);
    // 0x543d84: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x543d84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x543d88: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x543D88u;
    {
        const bool branch_taken_0x543d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x543d88) {
            ctx->pc = 0x543DB4u;
            goto label_543db4;
        }
    }
    ctx->pc = 0x543D90u;
    // 0x543d90: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x543d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x543d94: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x543d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x543d98: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x543d98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x543d9c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x543d9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x543da0: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x543da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x543da4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x543da4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x543da8: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x543da8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x543dac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x543DACu;
    {
        const bool branch_taken_0x543dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x543dac) {
            ctx->pc = 0x543DE8u;
            goto label_543de8;
        }
    }
    ctx->pc = 0x543DB4u;
label_543db4:
    // 0x543db4: 0x3c02ffbc  lui         $v0, 0xFFBC
    ctx->pc = 0x543db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65468 << 16));
    // 0x543db8: 0x344271c6  ori         $v0, $v0, 0x71C6
    ctx->pc = 0x543db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29126);
    // 0x543dbc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x543dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x543dc0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x543dc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x543dc4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x543DC4u;
    {
        const bool branch_taken_0x543dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x543DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543DC4u;
        // 0x543dc8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543dc4) {
            ctx->pc = 0x543DF8u;
            goto label_543df8;
        }
    }
    ctx->pc = 0x543DCCu;
    // 0x543dcc: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x543dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x543dd0: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x543dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x543dd4: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x543dd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x543dd8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x543dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x543ddc: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x543ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x543de0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x543de0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x543de4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x543de4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_543de8:
    // 0x543de8: 0x0  nop
    ctx->pc = 0x543de8u;
    // NOP
    // 0x543dec: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x543DECu;
    {
        const bool branch_taken_0x543dec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x543dec) {
            ctx->pc = 0x543DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x543DECu;
            // 0x543df0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x543DF4u;
            goto label_543df4;
        }
    }
    ctx->pc = 0x543DF4u;
label_543df4:
    // 0x543df4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x543df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_543df8:
    // 0x543df8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x543df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x543dfc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x543dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x543e00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x543e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x543e04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x543e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x543e08: 0x3e00008  jr          $ra
    ctx->pc = 0x543E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543E08u;
        // 0x543e0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543E10u;
}
