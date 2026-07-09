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

// Function: FUN_007aedc0
// Address: 0x7aedc0 - 0x7aee1c
void FUN_007aedc0_0x7aedc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aedc0_0x7aedc0");
#endif

    switch (ctx->pc) {
        case 0x7aedc0u: goto label_7aedc0;
        case 0x7aedc4u: goto label_7aedc4;
        case 0x7aedc8u: goto label_7aedc8;
        case 0x7aedccu: goto label_7aedcc;
        case 0x7aedd0u: goto label_7aedd0;
        case 0x7aedd4u: goto label_7aedd4;
        case 0x7aedd8u: goto label_7aedd8;
        case 0x7aeddcu: goto label_7aeddc;
        case 0x7aede0u: goto label_7aede0;
        case 0x7aede4u: goto label_7aede4;
        case 0x7aede8u: goto label_7aede8;
        case 0x7aedecu: goto label_7aedec;
        case 0x7aedf0u: goto label_7aedf0;
        case 0x7aedf4u: goto label_7aedf4;
        case 0x7aedf8u: goto label_7aedf8;
        case 0x7aedfcu: goto label_7aedfc;
        case 0x7aee00u: goto label_7aee00;
        case 0x7aee04u: goto label_7aee04;
        case 0x7aee08u: goto label_7aee08;
        case 0x7aee0cu: goto label_7aee0c;
        case 0x7aee10u: goto label_7aee10;
        case 0x7aee14u: goto label_7aee14;
        case 0x7aee18u: goto label_7aee18;
        default: break;
    }

    ctx->pc = 0x7aedc0u;

label_7aedc0:
    // 0x7aedc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7aedc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7aedc4:
    // 0x7aedc4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7aedc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7aedc8:
    // 0x7aedc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7aedc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7aedcc:
    // 0x7aedcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aedccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7aedd0:
    // 0x7aedd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7aedd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7aedd4:
    // 0x7aedd4: 0x8f8658d8  lw          $a2, 0x58D8($gp)
    ctx->pc = 0x7aedd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aedd8:
    // 0x7aedd8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7aedd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_7aeddc:
    // 0x7aeddc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7aeddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aede0:
    // 0x7aede0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7aede0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7aede4:
    // 0x7aede4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7aede4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7aede8:
    // 0x7aede8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x7aede8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7aedec:
    // 0x7aedec: 0xc0f809  jalr        $a2
label_7aedf0:
    if (ctx->pc == 0x7AEDF0u) {
        ctx->pc = 0x7AEDF4u;
        goto label_7aedf4;
    }
    ctx->pc = 0x7AEDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7AEDF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEDECu, 0x7AEDF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEDF4u;
label_7aedf4:
    // 0x7aedf4: 0xc78058dc  lwc1        $f0, 0x58DC($gp)
    ctx->pc = 0x7aedf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 22748)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7aedf8:
    // 0x7aedf8: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x7aedf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
label_7aedfc:
    // 0x7aedfc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7aedfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7aee00:
    // 0x7aee00: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x7aee00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_7aee04:
    // 0x7aee04: 0xe6010020  swc1        $f1, 0x20($s0)
    ctx->pc = 0x7aee04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
label_7aee08:
    // 0x7aee08: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x7aee08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_7aee0c:
    // 0x7aee0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7aee0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7aee10:
    // 0x7aee10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aee10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aee14:
    // 0x7aee14: 0x3e00008  jr          $ra
label_7aee18:
    if (ctx->pc == 0x7AEE18u) {
        ctx->pc = 0x7AEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE14u;
        // 0x7aee18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE1Cu;
        goto label_fallthrough_0x7aee14;
    }
    ctx->pc = 0x7AEE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE14u;
        // 0x7aee18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7aee14:
    ctx->pc = 0x7AEE1Cu;
}
