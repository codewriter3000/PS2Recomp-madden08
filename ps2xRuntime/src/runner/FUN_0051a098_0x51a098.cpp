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

// Function: FUN_0051a098
// Address: 0x51a098 - 0x51a124
void FUN_0051a098_0x51a098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051a098_0x51a098");
#endif

    switch (ctx->pc) {
        case 0x51a108u: goto label_51a108;
        default: break;
    }

    ctx->pc = 0x51a098u;

    // 0x51a098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a09c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x51a09cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a0a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51a0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a0a8: 0x24700150  addiu       $s0, $v1, 0x150
    ctx->pc = 0x51a0a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 336));
    // 0x51a0ac: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x51a0acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x51a0b0: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x51a0b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x51a0b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51a0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51a0b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51a0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a0bc: 0x8c66031c  lw          $a2, 0x31C($v1)
    ctx->pc = 0x51a0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x51a0c0: 0x24870160  addiu       $a3, $a0, 0x160
    ctx->pc = 0x51a0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 352));
    // 0x51a0c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51a0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51a0c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51a0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51a0cc: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x51a0ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x51a0d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x51a0d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a0d4: 0x0  nop
    ctx->pc = 0x51a0d4u;
    // NOP
    // 0x51a0d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51a0d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x51a0dc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51a0dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51a0e0: 0xe4600150  swc1        $f0, 0x150($v1)
    ctx->pc = 0x51a0e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 336), bits); }
    // 0x51a0e4: 0x80c20002  lb          $v0, 0x2($a2)
    ctx->pc = 0x51a0e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x51a0e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x51a0e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51a0ec: 0x0  nop
    ctx->pc = 0x51a0ecu;
    // NOP
    // 0x51a0f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x51a0f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x51a0f4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x51a0f4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51a0f8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x51a0f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51a0fc: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x51a0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x51a100: 0xc1467a8  jal         func_519EA0
    ctx->pc = 0x51A100u;
    SET_GPR_U32(ctx, 31, 0x51A108u);
    ctx->pc = 0x51A104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A100u;
    // 0x51a104: 0x90460003  lbu         $a2, 0x3($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x519EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x519EA0u, 0x51A100u, 0x51A108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A108u;
label_51a108:
    // 0x51a108: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x51a108u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x51a10c: 0xa600000a  sh          $zero, 0xA($s0)
    ctx->pc = 0x51a10cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x51a110: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a114: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51a114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a11c: 0x3e00008  jr          $ra
    ctx->pc = 0x51A11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A11Cu;
        // 0x51a120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A124u;
}
