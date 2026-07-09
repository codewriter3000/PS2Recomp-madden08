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

// Function: sub_00834C98
// Address: 0x834c98 - 0x834fc0
void sub_00834C98_0x834c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00834C98_0x834c98");
#endif

    ctx->pc = 0x834c98u;

    // 0x834c98: 0x44046000  mfc1        $a0, $f12
    ctx->pc = 0x834c98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x834c9c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x834c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x834ca0: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x834ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x834ca4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834ca8: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x834ca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x834cac: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x834CACu;
    {
        const bool branch_taken_0x834cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834CACu;
        // 0x834cb0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834cac) {
            ctx->pc = 0x834D10u;
            goto label_834d10;
        }
    }
    ctx->pc = 0x834CB4u;
    // 0x834cb4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x834cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x834cb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834cbc: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x834cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x834cc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x834CC0u;
    {
        const bool branch_taken_0x834cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834CC0u;
        // 0x834cc4: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834cc0) {
            ctx->pc = 0x834CD0u;
            goto label_834cd0;
        }
    }
    ctx->pc = 0x834CC8u;
    // 0x834cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x834CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834CC8u;
        // 0x834ccc: 0xc440434c  lwc1        $f0, 0x434C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 17228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834CD0u;
label_834cd0:
    // 0x834cd0: 0x4e10009  bgez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x834CD0u;
    {
        const bool branch_taken_0x834cd0 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x834CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834CD0u;
        // 0x834cd4: 0x2408ffe7  addiu       $t0, $zero, -0x19 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834cd0) {
            ctx->pc = 0x834CF8u;
            goto label_834cf8;
        }
    }
    ctx->pc = 0x834CD8u;
    // 0x834cd8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x834cd8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834cdc: 0x46000041  sub.s       $f1, $f0, $f0
    ctx->pc = 0x834cdcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[0]);
    // 0x834ce0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x834ce0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834ce4: 0x0  nop
    ctx->pc = 0x834ce4u;
    // NOP
    // 0x834ce8: 0x0  nop
    ctx->pc = 0x834ce8u;
    // NOP
    // 0x834cec: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x834cecu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x834cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x834CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834CF8u;
label_834cf8:
    // 0x834cf8: 0x3c014c00  lui         $at, 0x4C00
    ctx->pc = 0x834cf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19456 << 16));
    // 0x834cfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834cfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834d00: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x834d00u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834d04: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x834d04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x834d08: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x834d08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x834d0c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x834d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_834d10:
    // 0x834d10: 0x3c027f7f  lui         $v0, 0x7F7F
    ctx->pc = 0x834d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32639 << 16));
    // 0x834d14: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x834d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x834d18: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x834d18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x834d1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x834D1Cu;
    {
        const bool branch_taken_0x834d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x834D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834D1Cu;
        // 0x834d20: 0x3c05007f  lui         $a1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834d1c) {
            ctx->pc = 0x834D30u;
            goto label_834d30;
        }
    }
    ctx->pc = 0x834D24u;
    // 0x834d24: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x834d24u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x834d28: 0x3e00008  jr          $ra
    ctx->pc = 0x834D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834D28u;
        // 0x834d2c: 0x46021000  add.s       $f0, $f2, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834D30u;
label_834d30:
    // 0x834d30: 0x735c3  sra         $a2, $a3, 23
    ctx->pc = 0x834d30u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 7), 23));
    // 0x834d34: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x834d34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x834d38: 0x3c03004a  lui         $v1, 0x4A
    ctx->pc = 0x834d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)74 << 16));
    // 0x834d3c: 0xe53824  and         $a3, $a3, $a1
    ctx->pc = 0x834d3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 5));
    // 0x834d40: 0x3463fb20  ori         $v1, $v1, 0xFB20
    ctx->pc = 0x834d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64288);
    // 0x834d44: 0x2502ff81  addiu       $v0, $t0, -0x7F
    ctx->pc = 0x834d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967169));
    // 0x834d48: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x834d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x834d4c: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x834d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x834d50: 0x464021  addu        $t0, $v0, $a2
    ctx->pc = 0x834d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x834d54: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x834d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x834d58: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x834d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x834d5c: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x834d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x834d60: 0xe22025  or          $a0, $a3, $v0
    ctx->pc = 0x834d60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x834d64: 0x31dc3  sra         $v1, $v1, 23
    ctx->pc = 0x834d64u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 23));
    // 0x834d68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x834d68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x834d6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834d70: 0x24e2000f  addiu       $v0, $a3, 0xF
    ctx->pc = 0x834d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 15));
    // 0x834d74: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x834d74u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834d78: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x834d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x834d7c: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x834d7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x834d80: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x834d80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x834d84: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x834D84u;
    {
        const bool branch_taken_0x834d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x834D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834D84u;
        // 0x834d88: 0x46000b01  sub.s       $f12, $f1, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834d84) {
            ctx->pc = 0x834E3Cu;
            goto label_834e3c;
        }
    }
    ctx->pc = 0x834D8Cu;
    // 0x834d8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x834d8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834d90: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x834d90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x834d94: 0x0  nop
    ctx->pc = 0x834d94u;
    // NOP
    // 0x834d98: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x834D98u;
    {
        const bool branch_taken_0x834d98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x834d98) {
            ctx->pc = 0x834D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x834D98u;
            // 0x834d9c: 0x460c6082  mul.s       $f2, $f12, $f12 (Delay Slot)
            ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x834DD8u;
            goto label_834dd8;
        }
    }
    ctx->pc = 0x834DA0u;
    // 0x834da0: 0x11000084  beqz        $t0, . + 4 + (0x84 << 2)
    ctx->pc = 0x834DA0u;
    {
        const bool branch_taken_0x834da0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x834da0) {
            ctx->pc = 0x834FB4u;
            goto label_834fb4;
        }
    }
    ctx->pc = 0x834DA8u;
    // 0x834da8: 0x44884800  mtc1        $t0, $f9
    ctx->pc = 0x834da8u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x834dac: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x834dacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x834db0: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x834db0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x834db4: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x834db4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x834db8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834db8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834dbc: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x834dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x834dc0: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x834dc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x834dc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834dc8: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x834dc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x834dcc: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x834dccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x834dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x834DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834DD0u;
        // 0x834dd4: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834DD8u;
label_834dd8:
    // 0x834dd8: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x834dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x834ddc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x834ddcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x834de0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834de4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x834de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x834de8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834de8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834dec: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x834decu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x834df0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x834df0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x834df4: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x834DF4u;
    {
        const bool branch_taken_0x834df4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x834DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834DF4u;
        // 0x834df8: 0x46011082  mul.s       $f2, $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834df4) {
            ctx->pc = 0x834E04u;
            goto label_834e04;
        }
    }
    ctx->pc = 0x834DFCu;
    // 0x834dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x834DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834DFCu;
        // 0x834e00: 0x46026001  sub.s       $f0, $f12, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834E04u;
label_834e04:
    // 0x834e04: 0x44884800  mtc1        $t0, $f9
    ctx->pc = 0x834e04u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x834e08: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x834e08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x834e0c: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x834e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x834e10: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x834e10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x834e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834e18: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x834e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x834e1c: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x834e1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x834e20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834e20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834e24: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x834e24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x834e28: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x834e28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x834e2c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x834e2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x834e30: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x834e30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x834e34: 0x3e00008  jr          $ra
    ctx->pc = 0x834E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834E34u;
        // 0x834e38: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834E3Cu;
label_834e3c:
    // 0x834e3c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x834e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x834e40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834e40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834e44: 0x3c03ffcf  lui         $v1, 0xFFCF
    ctx->pc = 0x834e44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65487 << 16));
    // 0x834e48: 0x3c013e17  lui         $at, 0x3E17
    ctx->pc = 0x834e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15895 << 16));
    // 0x834e4c: 0x34218897  ori         $at, $at, 0x8897
    ctx->pc = 0x834e4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34967);
    // 0x834e50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834e54: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x834e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x834e58: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x834e58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x834e5c: 0x3c013e3a  lui         $at, 0x3E3A
    ctx->pc = 0x834e5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15930 << 16));
    // 0x834e60: 0x34213325  ori         $at, $at, 0x3325
    ctx->pc = 0x834e60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13093);
    // 0x834e64: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x834e64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x834e68: 0x3c013e1c  lui         $at, 0x3E1C
    ctx->pc = 0x834e68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15900 << 16));
    // 0x834e6c: 0x3421d04f  ori         $at, $at, 0xD04F
    ctx->pc = 0x834e6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53327);
    // 0x834e70: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x834e70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x834e74: 0x34635c30  ori         $v1, $v1, 0x5C30
    ctx->pc = 0x834e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23600);
    // 0x834e78: 0x3c013e63  lui         $at, 0x3E63
    ctx->pc = 0x834e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15971 << 16));
    // 0x834e7c: 0x34218e29  ori         $at, $at, 0x8E29
    ctx->pc = 0x834e7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36393);
    // 0x834e80: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x834e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x834e84: 0x3442c288  ori         $v0, $v0, 0xC288
    ctx->pc = 0x834e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49800);
    // 0x834e88: 0x0  nop
    ctx->pc = 0x834e88u;
    // NOP
    // 0x834e8c: 0x0  nop
    ctx->pc = 0x834e8cu;
    // NOP
    // 0x834e90: 0x46006283  div.s       $f10, $f12, $f0
    ctx->pc = 0x834e90u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[10] = ctx->f[12] / ctx->f[0];
    // 0x834e94: 0x3c013e92  lui         $at, 0x3E92
    ctx->pc = 0x834e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16018 << 16));
    // 0x834e98: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x834e98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x834e9c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x834e9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x834ea0: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x834ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x834ea4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x834ea4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x834ea8: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x834ea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x834eac: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x834eacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x834eb0: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x834eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x834eb4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x834eb4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x834eb8: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x834eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x834ebc: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x834ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x834ec0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x834ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x834ec4: 0x44884800  mtc1        $t0, $f9
    ctx->pc = 0x834ec4u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x834ec8: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x834ec8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x834ecc: 0x460a50c2  mul.s       $f3, $f10, $f10
    ctx->pc = 0x834eccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
    // 0x834ed0: 0x46031802  mul.s       $f0, $f3, $f3
    ctx->pc = 0x834ed0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x834ed4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x834ed4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x834ed8: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x834ed8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x834edc: 0x46080840  add.s       $f1, $f1, $f8
    ctx->pc = 0x834edcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x834ee0: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x834ee0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x834ee4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x834ee4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x834ee8: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x834ee8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x834eec: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x834eecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x834ef0: 0x46061080  add.s       $f2, $f2, $f6
    ctx->pc = 0x834ef0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
    // 0x834ef4: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x834ef4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x834ef8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x834ef8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x834efc: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x834efcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x834f00: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x834f00u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x834f04: 0x1860001a  blez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x834F04u;
    {
        const bool branch_taken_0x834f04 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x834F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834F04u;
        // 0x834f08: 0x46001880  add.s       $f2, $f3, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834f04) {
            ctx->pc = 0x834F70u;
            goto label_834f70;
        }
    }
    ctx->pc = 0x834F0Cu;
    // 0x834f0c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x834f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x834f10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834f14: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x834f14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x834f18: 0x15000006  bnez        $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x834F18u;
    {
        const bool branch_taken_0x834f18 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x834F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834F18u;
        // 0x834f1c: 0x460c0102  mul.s       $f4, $f0, $f12 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834f18) {
            ctx->pc = 0x834F34u;
            goto label_834f34;
        }
    }
    ctx->pc = 0x834F20u;
    // 0x834f20: 0x46022000  add.s       $f0, $f4, $f2
    ctx->pc = 0x834f20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x834f24: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x834f24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x834f28: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x834f28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x834f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x834F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834F2Cu;
        // 0x834f30: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834F34u;
label_834f34:
    // 0x834f34: 0x46022000  add.s       $f0, $f4, $f2
    ctx->pc = 0x834f34u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x834f38: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x834f38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x834f3c: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x834f3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x834f40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834f40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834f44: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x834f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x834f48: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x834f48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x834f4c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x834f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x834f50: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x834f50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x834f54: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x834f54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x834f58: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x834f58u;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x834f5c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x834f5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x834f60: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x834f60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x834f64: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x834f64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x834f68: 0x3e00008  jr          $ra
    ctx->pc = 0x834F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834F68u;
        // 0x834f6c: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834F70u;
label_834f70:
    // 0x834f70: 0x15000004  bnez        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x834F70u;
    {
        const bool branch_taken_0x834f70 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x834F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834F70u;
        // 0x834f74: 0x46026001  sub.s       $f0, $f12, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834f70) {
            ctx->pc = 0x834F84u;
            goto label_834f84;
        }
    }
    ctx->pc = 0x834F78u;
    // 0x834f78: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x834f78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x834f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x834F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x834F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834F7Cu;
        // 0x834f80: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834F84u;
label_834f84:
    // 0x834f84: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x834f84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x834f88: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x834f88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x834f8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834f90: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x834f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x834f94: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x834f94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x834f98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x834f98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x834f9c: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x834f9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x834fa0: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x834fa0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x834fa4: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x834fa4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x834fa8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x834fa8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x834fac: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x834facu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x834fb0: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x834fb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_834fb4:
    // 0x834fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x834FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834FBCu;
    // 0x834fbc: 0x0  nop
    ctx->pc = 0x834fbcu;
    // NOP
}
