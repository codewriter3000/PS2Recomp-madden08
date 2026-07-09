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

// Function: FUN_00606cd8
// Address: 0x606cd8 - 0x606df8
void FUN_00606cd8_0x606cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606cd8_0x606cd8");
#endif

    switch (ctx->pc) {
        case 0x606d10u: goto label_606d10;
        case 0x606d2cu: goto label_606d2c;
        case 0x606d48u: goto label_606d48;
        case 0x606d54u: goto label_606d54;
        case 0x606d94u: goto label_606d94;
        default: break;
    }

    ctx->pc = 0x606cd8u;

    // 0x606cd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x606cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x606cdc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x606cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x606ce0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x606ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x606ce4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x606ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x606ce8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x606ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x606cec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x606cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606cf0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x606cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606cf4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x606cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x606cf8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x606cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x606cfc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x606cfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606d00: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x606d00u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x606d04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x606d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606d08: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x606D08u;
    SET_GPR_U32(ctx, 31, 0x606D10u);
    ctx->pc = 0x606D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606D08u;
    // 0x606d0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x606D08u, 0x606D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606D10u;
label_606d10:
    // 0x606d10: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x606D10u;
    {
        const bool branch_taken_0x606d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606D10u;
        // 0x606d14: 0x263101b0  addiu       $s1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606d10) {
            ctx->pc = 0x606D84u;
            goto label_606d84;
        }
    }
    ctx->pc = 0x606D18u;
    // 0x606d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x606d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606d1c: 0x3c014310  lui         $at, 0x4310
    ctx->pc = 0x606d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17168 << 16));
    // 0x606d20: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x606d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x606d24: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x606D24u;
    SET_GPR_U32(ctx, 31, 0x606D2Cu);
    ctx->pc = 0x606D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606D24u;
    // 0x606d28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x606D24u, 0x606D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606D2Cu;
label_606d2c:
    // 0x606d2c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x606d2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606d30: 0x0  nop
    ctx->pc = 0x606d30u;
    // NOP
    // 0x606d34: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x606D34u;
    {
        const bool branch_taken_0x606d34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x606D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606D34u;
        // 0x606d38: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606d34) {
            ctx->pc = 0x606D88u;
            goto label_606d88;
        }
    }
    ctx->pc = 0x606D3Cu;
    // 0x606d3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x606d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606d40: 0xc14750a  jal         func_51D428
    ctx->pc = 0x606D40u;
    SET_GPR_U32(ctx, 31, 0x606D48u);
    ctx->pc = 0x606D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606D40u;
    // 0x606d44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x606D40u, 0x606D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606D48u;
label_606d48:
    // 0x606d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x606d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606d4c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x606D4Cu;
    SET_GPR_U32(ctx, 31, 0x606D54u);
    ctx->pc = 0x606D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606D4Cu;
    // 0x606d50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x606D4Cu, 0x606D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606D54u;
label_606d54:
    // 0x606d54: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x606d54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606d58: 0x0  nop
    ctx->pc = 0x606d58u;
    // NOP
    // 0x606d5c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x606D5Cu;
    {
        const bool branch_taken_0x606d5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x606d5c) {
            ctx->pc = 0x606D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606D5Cu;
            // 0x606d60: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606D64u;
            goto label_606d64;
        }
    }
    ctx->pc = 0x606D64u;
label_606d64:
    // 0x606d64: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x606d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x606d68: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x606d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x606d6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x606d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x606d70: 0x0  nop
    ctx->pc = 0x606d70u;
    // NOP
    // 0x606d74: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x606d74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606d78: 0x0  nop
    ctx->pc = 0x606d78u;
    // NOP
    // 0x606d7c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x606D7Cu;
    {
        const bool branch_taken_0x606d7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x606D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606D7Cu;
        // 0x606d80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606d7c) {
            ctx->pc = 0x606D8Cu;
            goto label_606d8c;
        }
    }
    ctx->pc = 0x606D84u;
label_606d84:
    // 0x606d84: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x606d84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_606d88:
    // 0x606d88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x606d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_606d8c:
    // 0x606d8c: 0xc147562  jal         func_51D588
    ctx->pc = 0x606D8Cu;
    SET_GPR_U32(ctx, 31, 0x606D94u);
    ctx->pc = 0x606D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606D8Cu;
    // 0x606d90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D588u, 0x606D8Cu, 0x606D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606D94u;
label_606d94:
    // 0x606d94: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x606d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x606d98: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x606d98u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x606d9c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x606d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x606da0: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x606da0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x606da4: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x606da4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x606da8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x606da8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x606dac: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x606dacu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x606db0: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x606db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x606db4: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x606db4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x606db8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x606db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x606dbc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x606dbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x606dc0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x606dc0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x606dc4: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x606dc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x606dc8: 0x0  nop
    ctx->pc = 0x606dc8u;
    // NOP
    // 0x606dcc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x606DCCu;
    {
        const bool branch_taken_0x606dcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x606dcc) {
            ctx->pc = 0x606DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606DCCu;
            // 0x606dd0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606DD4u;
            goto label_606dd4;
        }
    }
    ctx->pc = 0x606DD4u;
label_606dd4:
    // 0x606dd4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x606dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606dd8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x606dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x606ddc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x606ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x606de0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x606de0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x606de4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x606de4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x606de8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x606de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x606dec: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x606decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x606df0: 0x3e00008  jr          $ra
    ctx->pc = 0x606DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606DF0u;
        // 0x606df4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606DF8u;
}
