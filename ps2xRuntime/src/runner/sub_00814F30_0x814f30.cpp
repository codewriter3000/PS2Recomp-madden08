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

// Function: sub_00814F30
// Address: 0x814f30 - 0x814fb8
void sub_00814F30_0x814f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814F30_0x814f30");
#endif

    switch (ctx->pc) {
        case 0x814f9cu: goto label_814f9c;
        case 0x814fa8u: goto label_814fa8;
        default: break;
    }

    ctx->pc = 0x814f30u;

    // 0x814f30: 0x3c013acc  lui         $at, 0x3ACC
    ctx->pc = 0x814f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15052 << 16));
    // 0x814f34: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x814f34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x814f38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x814f38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x814f3c: 0x3c030085  lui         $v1, 0x85
    ctx->pc = 0x814f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)133 << 16));
    // 0x814f40: 0x3c013b92  lui         $at, 0x3B92
    ctx->pc = 0x814f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15250 << 16));
    // 0x814f44: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x814f44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x814f48: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x814f48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x814f4c: 0x24620930  addiu       $v0, $v1, 0x930
    ctx->pc = 0x814f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2352));
    // 0x814f50: 0x3c013a00  lui         $at, 0x3A00
    ctx->pc = 0x814f50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14848 << 16));
    // 0x814f54: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x814f54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x814f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x814f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x814f5c: 0x3c01c04c  lui         $at, 0xC04C
    ctx->pc = 0x814f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49228 << 16));
    // 0x814f60: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x814f60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x814f64: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x814f64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x814f68: 0x3c01c112  lui         $at, 0xC112
    ctx->pc = 0x814f68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49426 << 16));
    // 0x814f6c: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x814f6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x814f70: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x814f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x814f74: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x814f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x814f78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x814f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x814f7c: 0xe4610930  swc1        $f1, 0x930($v1)
    ctx->pc = 0x814f7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x850930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x850930u, _value); } while (0); }
    // 0x814f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814f84: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x814f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x850948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x850948u, _value); } while (0); }
    // 0x814f88: 0xe4450004  swc1        $f5, 0x4($v0)
    ctx->pc = 0x814f88u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x850934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x850934u, _value); } while (0); }
    // 0x814f8c: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x814f8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x850938u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x850938u, _value); } while (0); }
    // 0x814f90: 0xe4430010  swc1        $f3, 0x10($v0)
    ctx->pc = 0x814f90u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x850940u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x850940u, _value); } while (0); }
    // 0x814f94: 0xc2041fa  jal         func_8107E8
    ctx->pc = 0x814F94u;
    SET_GPR_U32(ctx, 31, 0x814F9Cu);
    ctx->pc = 0x814F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814F94u;
    // 0x814f98: 0xe4440014  swc1        $f4, 0x14($v0) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8107E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8107E8u, 0x814F94u, 0x814F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814F9Cu;
label_814f9c:
    // 0x814f9c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x814f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x814fa0: 0xc2053a0  jal         func_814E80
    ctx->pc = 0x814FA0u;
    SET_GPR_U32(ctx, 31, 0x814FA8u);
    ctx->pc = 0x814FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814FA0u;
    // 0x814fa4: 0x2484d9b0  addiu       $a0, $a0, -0x2650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E80u, 0x814FA0u, 0x814FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814FA8u;
label_814fa8:
    // 0x814fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814fac: 0x3e00008  jr          $ra
    ctx->pc = 0x814FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814FACu;
        // 0x814fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814FB4u;
    // 0x814fb4: 0x0  nop
    ctx->pc = 0x814fb4u;
    // NOP
}
