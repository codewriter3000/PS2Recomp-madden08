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

// Function: FUN_00481ce8
// Address: 0x481ce8 - 0x481d58
void FUN_00481ce8_0x481ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00481ce8_0x481ce8");
#endif

    switch (ctx->pc) {
        case 0x481d04u: goto label_481d04;
        default: break;
    }

    ctx->pc = 0x481ce8u;

    // 0x481ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x481ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x481cec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x481cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x481cf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x481cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x481cf4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x481cf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481cf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x481cfc: 0xc1206d0  jal         func_481B40
    ctx->pc = 0x481CFCu;
    SET_GPR_U32(ctx, 31, 0x481D04u);
    ctx->pc = 0x481D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481CFCu;
    // 0x481d00: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B40u, 0x481CFCu, 0x481D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481D04u;
label_481d04:
    // 0x481d04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x481d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481d08: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x481d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481d0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x481D0Cu;
    {
        const bool branch_taken_0x481d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x481D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481D0Cu;
        // 0x481d10: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481d0c) {
            ctx->pc = 0x481D1Cu;
            goto label_481d1c;
        }
    }
    ctx->pc = 0x481D14u;
    // 0x481d14: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x481D14u;
    {
        const bool branch_taken_0x481d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481D14u;
        // 0x481d18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481d14) {
            ctx->pc = 0x481D44u;
            goto label_481d44;
        }
    }
    ctx->pc = 0x481D1Cu;
label_481d1c:
    // 0x481d1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x481d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481d20: 0x832818  mult        $a1, $a0, $v1
    ctx->pc = 0x481d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x481d24: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x481d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x481d28: 0xc4611d04  lwc1        $f1, 0x1D04($v1)
    ctx->pc = 0x481d28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 7428)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x481d2c: 0x24631d04  addiu       $v1, $v1, 0x1D04
    ctx->pc = 0x481d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7428));
    // 0x481d30: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x481d30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x481d34: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x481d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x481d38: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x481d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x481d3c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x481d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x481d40: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x481d40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_481d44:
    // 0x481d44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x481d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x481d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x481d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481d50: 0x3e00008  jr          $ra
    ctx->pc = 0x481D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481D50u;
        // 0x481d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481D58u;
}
