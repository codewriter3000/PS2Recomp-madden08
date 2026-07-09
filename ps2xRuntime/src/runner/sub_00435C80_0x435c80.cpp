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

// Function: sub_00435C80
// Address: 0x435c80 - 0x435cd8
void sub_00435C80_0x435c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435C80_0x435c80");
#endif

    switch (ctx->pc) {
        case 0x435cbcu: goto label_435cbc;
        case 0x435cc4u: goto label_435cc4;
        default: break;
    }

    ctx->pc = 0x435c80u;

    // 0x435c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x435c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x435c84: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x435c84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435c88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x435c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x435c8c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x435c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x435c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435c94: 0x24a287c8  addiu       $v0, $a1, -0x7838
    ctx->pc = 0x435c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936520));
    // 0x435c98: 0x8c44fff8  lw          $a0, -0x8($v0)
    ctx->pc = 0x435c98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8887C0u));
    // 0x435c9c: 0x2450fff8  addiu       $s0, $v0, -0x8
    ctx->pc = 0x435c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x435ca0: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x435ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435ca4: 0xe4a187c8  swc1        $f1, -0x7838($a1)
    ctx->pc = 0x435ca4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8887C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8887C8u, _value); } while (0); }
    // 0x435ca8: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x435ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435cac: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x435cacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8887CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8887CCu, _value); } while (0); }
    // 0x435cb0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x435cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435cb4: 0xc10d68e  jal         func_435A38
    ctx->pc = 0x435CB4u;
    SET_GPR_U32(ctx, 31, 0x435CBCu);
    ctx->pc = 0x435CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435CB4u;
    // 0x435cb8: 0xe4410008  swc1        $f1, 0x8($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435A38u, 0x435CB4u, 0x435CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435CBCu;
label_435cbc:
    // 0x435cbc: 0xc10d68e  jal         func_435A38
    ctx->pc = 0x435CBCu;
    SET_GPR_U32(ctx, 31, 0x435CC4u);
    ctx->pc = 0x435CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435CBCu;
    // 0x435cc0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435A38u, 0x435CBCu, 0x435CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435CC4u;
label_435cc4:
    // 0x435cc4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x435cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x435cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x435CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435CCCu;
        // 0x435cd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435CD4u;
    // 0x435cd4: 0x0  nop
    ctx->pc = 0x435cd4u;
    // NOP
}
