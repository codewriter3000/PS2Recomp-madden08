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

// Function: sub_0049CC50
// Address: 0x49cc50 - 0x49ccc0
void sub_0049CC50_0x49cc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049CC50_0x49cc50");
#endif

    switch (ctx->pc) {
        case 0x49ccacu: goto label_49ccac;
        default: break;
    }

    ctx->pc = 0x49cc50u;

    // 0x49cc50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x49cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x49cc54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x49cc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49cc58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49cc5c: 0x90820029  lbu         $v0, 0x29($a0)
    ctx->pc = 0x49cc5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 41)));
    // 0x49cc60: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x49CC60u;
    {
        const bool branch_taken_0x49cc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CC60u;
        // 0x49cc64: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cc60) {
            ctx->pc = 0x49CCA4u;
            goto label_49cca4;
        }
    }
    ctx->pc = 0x49CC68u;
    // 0x49cc68: 0x8ca30c24  lw          $v1, 0xC24($a1)
    ctx->pc = 0x49cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 3108)));
    // 0x49cc6c: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x49cc6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x49cc70: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49cc70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x49cc74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49cc74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49cc78: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x49cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x49cc7c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x49cc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49cc80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49cc80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49cc84: 0x0  nop
    ctx->pc = 0x49cc84u;
    // NOP
    // 0x49cc88: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x49CC88u;
    {
        const bool branch_taken_0x49cc88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x49CC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CC88u;
        // 0x49cc8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cc88) {
            ctx->pc = 0x49CCB0u;
            goto label_49ccb0;
        }
    }
    ctx->pc = 0x49CC90u;
    // 0x49cc90: 0x90a203fe  lbu         $v0, 0x3FE($a1)
    ctx->pc = 0x49cc90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1022)));
    // 0x49cc94: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x49cc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x49cc98: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x49cc98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x49cc9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49CC9Cu;
    {
        const bool branch_taken_0x49cc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CC9Cu;
        // 0x49cca0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49cc9c) {
            ctx->pc = 0x49CCB0u;
            goto label_49ccb0;
        }
    }
    ctx->pc = 0x49CCA4u;
label_49cca4:
    // 0x49cca4: 0xc1272e2  jal         func_49CB88
    ctx->pc = 0x49CCA4u;
    SET_GPR_U32(ctx, 31, 0x49CCACu);
    ctx->pc = 0x49CB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49CB88u, 0x49CCA4u, 0x49CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49CCACu;
label_49ccac:
    // 0x49ccac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x49ccacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_49ccb0:
    // 0x49ccb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49ccb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49ccb4: 0x3e00008  jr          $ra
    ctx->pc = 0x49CCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CCB4u;
        // 0x49ccb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CCBCu;
    // 0x49ccbc: 0x0  nop
    ctx->pc = 0x49ccbcu;
    // NOP
}
