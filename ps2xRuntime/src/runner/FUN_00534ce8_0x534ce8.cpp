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

// Function: FUN_00534ce8
// Address: 0x534ce8 - 0x534dc8
void FUN_00534ce8_0x534ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534ce8_0x534ce8");
#endif

    switch (ctx->pc) {
        case 0x534d18u: goto label_534d18;
        case 0x534d30u: goto label_534d30;
        case 0x534d98u: goto label_534d98;
        case 0x534dacu: goto label_534dac;
        default: break;
    }

    ctx->pc = 0x534ce8u;

    // 0x534ce8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x534ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x534cec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x534cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x534cf0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x534cf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534cf4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x534cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x534cf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x534cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x534cfc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x534cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534d00: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x534d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x534d04: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x534d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534d08: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x534d08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x534d0c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x534d0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534d10: 0xc14d302  jal         func_534C08
    ctx->pc = 0x534D10u;
    SET_GPR_U32(ctx, 31, 0x534D18u);
    ctx->pc = 0x534D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534D10u;
    // 0x534d14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534C08u, 0x534D10u, 0x534D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534D18u;
label_534d18:
    // 0x534d18: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x534d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x534d1c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x534d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x534d20: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x534d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x534d24: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x534d24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x534d28: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x534D28u;
    SET_GPR_U32(ctx, 31, 0x534D30u);
    ctx->pc = 0x534D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534D28u;
    // 0x534d2c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x534D28u, 0x534D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534D30u;
label_534d30:
    // 0x534d30: 0x3c013d99  lui         $at, 0x3D99
    ctx->pc = 0x534d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15769 << 16));
    // 0x534d34: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x534d34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x534d38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x534d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x534d3c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x534d3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x534d40: 0x46010301  sub.s       $f12, $f0, $f1
    ctx->pc = 0x534d40u;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x534d44: 0x46026328  max.s       $f12, $f12, $f2
    ctx->pc = 0x534d44u;
    ctx->f[12] = std::max(ctx->f[12], ctx->f[2]);
    // 0x534d48: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x534d48u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x534d4c: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x534d4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x534d50: 0x0  nop
    ctx->pc = 0x534d50u;
    // NOP
    // 0x534d54: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x534D54u;
    {
        const bool branch_taken_0x534d54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x534D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534D54u;
        // 0x534d58: 0x46001506  mov.s       $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x534d54) {
            ctx->pc = 0x534D6Cu;
            goto label_534d6c;
        }
    }
    ctx->pc = 0x534D5Cu;
    // 0x534d5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x534d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x534d60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x534d60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x534d64: 0x0  nop
    ctx->pc = 0x534d64u;
    // NOP
    // 0x534d68: 0x46006529  min.s       $f20, $f12, $f0
    ctx->pc = 0x534d68u;
    ctx->f[20] = std::min(ctx->f[12], ctx->f[0]);
label_534d6c:
    // 0x534d6c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x534D6Cu;
    {
        const bool branch_taken_0x534d6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x534D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534D6Cu;
        // 0x534d70: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534d6c) {
            ctx->pc = 0x534D78u;
            goto label_534d78;
        }
    }
    ctx->pc = 0x534D74u;
    // 0x534d74: 0x2450ce50  addiu       $s0, $v0, -0x31B0
    ctx->pc = 0x534d74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954576));
label_534d78:
    // 0x534d78: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x534D78u;
    {
        const bool branch_taken_0x534d78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x534D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534D78u;
        // 0x534d7c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534d78) {
            ctx->pc = 0x534D88u;
            goto label_534d88;
        }
    }
    ctx->pc = 0x534D80u;
    // 0x534d80: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x534d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x534d84: 0x2451ce38  addiu       $s1, $v0, -0x31C8
    ctx->pc = 0x534d84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954552));
label_534d88:
    // 0x534d88: 0x26440080  addiu       $a0, $s2, 0x80
    ctx->pc = 0x534d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    // 0x534d8c: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x534d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x534d90: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x534D90u;
    SET_GPR_U32(ctx, 31, 0x534D98u);
    ctx->pc = 0x534D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534D90u;
    // 0x534d94: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x534D90u, 0x534D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534D98u;
label_534d98:
    // 0x534d98: 0x26440074  addiu       $a0, $s2, 0x74
    ctx->pc = 0x534d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x534d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x534d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534da0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x534da0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x534da4: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x534DA4u;
    SET_GPR_U32(ctx, 31, 0x534DACu);
    ctx->pc = 0x534DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534DA4u;
    // 0x534da8: 0x2625000c  addiu       $a1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x534DA4u, 0x534DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534DACu;
label_534dac:
    // 0x534dac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x534dacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x534db0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x534db0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x534db4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x534db4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x534db8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x534db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x534dbc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x534dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x534dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x534DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534DC0u;
        // 0x534dc4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534DC8u;
}
