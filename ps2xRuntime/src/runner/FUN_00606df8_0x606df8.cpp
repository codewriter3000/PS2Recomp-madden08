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

// Function: FUN_00606df8
// Address: 0x606df8 - 0x606f40
void FUN_00606df8_0x606df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606df8_0x606df8");
#endif

    switch (ctx->pc) {
        case 0x606e1cu: goto label_606e1c;
        case 0x606ed8u: goto label_606ed8;
        default: break;
    }

    ctx->pc = 0x606df8u;

    // 0x606df8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x606df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x606dfc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x606dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x606e00: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x606e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x606e04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x606e04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606e08: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x606e08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x606e0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x606e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x606e10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x606e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x606e14: 0xc182720  jal         func_609C80
    ctx->pc = 0x606E14u;
    SET_GPR_U32(ctx, 31, 0x606E1Cu);
    ctx->pc = 0x606E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606E14u;
    // 0x606e18: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x606E14u, 0x606E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606E1Cu;
label_606e1c:
    // 0x606e1c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x606e1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x606e20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x606e20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606e24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x606e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x606e28: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x606E28u;
    {
        const bool branch_taken_0x606e28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x606E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E28u;
        // 0x606e2c: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e28) {
            ctx->pc = 0x606E78u;
            goto label_606e78;
        }
    }
    ctx->pc = 0x606E30u;
    // 0x606e30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x606E30u;
    {
        const bool branch_taken_0x606e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E30u;
        // 0x606e34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e30) {
            ctx->pc = 0x606E48u;
            goto label_606e48;
        }
    }
    ctx->pc = 0x606E38u;
    // 0x606e38: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x606E38u;
    {
        const bool branch_taken_0x606e38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x606e38) {
            ctx->pc = 0x606E64u;
            goto label_606e64;
        }
    }
    ctx->pc = 0x606E40u;
    // 0x606e40: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x606E40u;
    {
        const bool branch_taken_0x606e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E40u;
        // 0x606e44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e40) {
            ctx->pc = 0x606EB0u;
            goto label_606eb0;
        }
    }
    ctx->pc = 0x606E48u;
label_606e48:
    // 0x606e48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x606e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x606e4c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x606E4Cu;
    {
        const bool branch_taken_0x606e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x606E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E4Cu;
        // 0x606e50: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e4c) {
            ctx->pc = 0x606E8Cu;
            goto label_606e8c;
        }
    }
    ctx->pc = 0x606E54u;
    // 0x606e54: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x606E54u;
    {
        const bool branch_taken_0x606e54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x606e54) {
            ctx->pc = 0x606E9Cu;
            goto label_606e9c;
        }
    }
    ctx->pc = 0x606E5Cu;
    // 0x606e5c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x606E5Cu;
    {
        const bool branch_taken_0x606e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E5Cu;
        // 0x606e60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e5c) {
            ctx->pc = 0x606EB0u;
            goto label_606eb0;
        }
    }
    ctx->pc = 0x606E64u;
label_606e64:
    // 0x606e64: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x606e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x606e68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x606e68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x606e6c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x606e6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x606e70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x606E70u;
    {
        const bool branch_taken_0x606e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E70u;
        // 0x606e74: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e70) {
            ctx->pc = 0x606EB4u;
            goto label_606eb4;
        }
    }
    ctx->pc = 0x606E78u;
label_606e78:
    // 0x606e78: 0x3c013fbd  lui         $at, 0x3FBD
    ctx->pc = 0x606e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16317 << 16));
    // 0x606e7c: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x606e7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x606e80: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x606e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x606e84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x606E84u;
    {
        const bool branch_taken_0x606e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E84u;
        // 0x606e88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e84) {
            ctx->pc = 0x606EB4u;
            goto label_606eb4;
        }
    }
    ctx->pc = 0x606E8Cu;
label_606e8c:
    // 0x606e8c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x606e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x606e90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x606e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x606e94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x606E94u;
    {
        const bool branch_taken_0x606e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606E94u;
        // 0x606e98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606e94) {
            ctx->pc = 0x606EB4u;
            goto label_606eb4;
        }
    }
    ctx->pc = 0x606E9Cu;
label_606e9c:
    // 0x606e9c: 0x3c014026  lui         $at, 0x4026
    ctx->pc = 0x606e9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16422 << 16));
    // 0x606ea0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x606ea0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x606ea4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x606ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x606ea8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x606EA8u;
    {
        const bool branch_taken_0x606ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606EA8u;
        // 0x606eac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606ea8) {
            ctx->pc = 0x606EB4u;
            goto label_606eb4;
        }
    }
    ctx->pc = 0x606EB0u;
label_606eb0:
    // 0x606eb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x606eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_606eb4:
    // 0x606eb4: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x606EB4u;
    {
        const bool branch_taken_0x606eb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x606EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606EB4u;
        // 0x606eb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606eb4) {
            ctx->pc = 0x606F20u;
            goto label_606f20;
        }
    }
    ctx->pc = 0x606EBCu;
    // 0x606ebc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x606ebcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x606ec0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x606ec0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x606ec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x606ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606ec8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x606ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x606ecc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x606eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606ed0: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x606ED0u;
    SET_GPR_U32(ctx, 31, 0x606ED8u);
    ctx->pc = 0x606ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606ED0u;
    // 0x606ed4: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x606ED0u, 0x606ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606ED8u;
label_606ed8:
    // 0x606ed8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x606ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x606edc: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x606edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x606ee0: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x606ee0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x606ee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x606ee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x606ee8: 0x0  nop
    ctx->pc = 0x606ee8u;
    // NOP
    // 0x606eec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x606eecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606ef0: 0x0  nop
    ctx->pc = 0x606ef0u;
    // NOP
    // 0x606ef4: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x606EF4u;
    {
        const bool branch_taken_0x606ef4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x606ef4) {
            ctx->pc = 0x606EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606EF4u;
            // 0x606ef8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606F20u;
            goto label_606f20;
        }
    }
    ctx->pc = 0x606EFCu;
    // 0x606efc: 0x3c01c1c8  lui         $at, 0xC1C8
    ctx->pc = 0x606efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49608 << 16));
    // 0x606f00: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x606f00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x606f04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x606f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x606f08: 0x0  nop
    ctx->pc = 0x606f08u;
    // NOP
    // 0x606f0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x606f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606f10: 0x0  nop
    ctx->pc = 0x606f10u;
    // NOP
    // 0x606f14: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x606F14u;
    {
        const bool branch_taken_0x606f14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x606F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606F14u;
        // 0x606f18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606f14) {
            ctx->pc = 0x606F24u;
            goto label_606f24;
        }
    }
    ctx->pc = 0x606F1Cu;
    // 0x606f1c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x606f1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_606f20:
    // 0x606f20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x606f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_606f24:
    // 0x606f24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x606f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x606f28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x606f28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x606f2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x606f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x606f30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x606f30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x606f34: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x606f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x606f38: 0x3e00008  jr          $ra
    ctx->pc = 0x606F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606F38u;
        // 0x606f3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606F40u;
}
