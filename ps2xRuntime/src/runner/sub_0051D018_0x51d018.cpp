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

// Function: sub_0051D018
// Address: 0x51d018 - 0x51d070
void sub_0051D018_0x51d018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D018_0x51d018");
#endif

    switch (ctx->pc) {
        case 0x51d02cu: goto label_51d02c;
        case 0x51d05cu: goto label_51d05c;
        default: break;
    }

    ctx->pc = 0x51d018u;

    // 0x51d018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51d018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51d01c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51d020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d024: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x51D024u;
    SET_GPR_U32(ctx, 31, 0x51D02Cu);
    ctx->pc = 0x51D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D024u;
    // 0x51d028: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x51D024u, 0x51D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D02Cu;
label_51d02c:
    // 0x51d02c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51d02cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51d030: 0x26020054  addiu       $v0, $s0, 0x54
    ctx->pc = 0x51d030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x51d034: 0x2603007c  addiu       $v1, $s0, 0x7C
    ctx->pc = 0x51d034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x51d038: 0x260500b4  addiu       $a1, $s0, 0xB4
    ctx->pc = 0x51d038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x51d03c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x51d03cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x51d040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51d040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d044: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x51d044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x51d048: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x51d048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x51d04c: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x51d04cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x51d050: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x51d050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x51d054: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D054u;
    SET_GPR_U32(ctx, 31, 0x51D05Cu);
    ctx->pc = 0x51D058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D054u;
    // 0x51d058: 0xe600007c  swc1        $f0, 0x7C($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D054u, 0x51D05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D05Cu;
label_51d05c:
    // 0x51d05c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51d05cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d064: 0x3e00008  jr          $ra
    ctx->pc = 0x51D064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D064u;
        // 0x51d068: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D06Cu;
    // 0x51d06c: 0x0  nop
    ctx->pc = 0x51d06cu;
    // NOP
}
