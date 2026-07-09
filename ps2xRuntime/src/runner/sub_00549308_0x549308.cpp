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

// Function: sub_00549308
// Address: 0x549308 - 0x549390
void sub_00549308_0x549308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00549308_0x549308");
#endif

    switch (ctx->pc) {
        case 0x54931cu: goto label_54931c;
        case 0x54932cu: goto label_54932c;
        case 0x549340u: goto label_549340;
        case 0x549364u: goto label_549364;
        default: break;
    }

    ctx->pc = 0x549308u;

    // 0x549308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x549308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54930c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54930cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x549310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x549314: 0xc184bae  jal         func_612EB8
    ctx->pc = 0x549314u;
    SET_GPR_U32(ctx, 31, 0x54931Cu);
    ctx->pc = 0x549318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549314u;
    // 0x549318: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EB8u, 0x549314u, 0x54931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54931Cu;
label_54931c:
    // 0x54931c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x54931Cu;
    {
        const bool branch_taken_0x54931c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x549320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54931Cu;
        // 0x549320: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54931c) {
            ctx->pc = 0x54937Cu;
            goto label_54937c;
        }
    }
    ctx->pc = 0x549324u;
    // 0x549324: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x549324u;
    SET_GPR_U32(ctx, 31, 0x54932Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x549324u, 0x54932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54932Cu;
label_54932c:
    // 0x54932c: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x54932cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x549330: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x549330u;
    {
        const bool branch_taken_0x549330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x549330) {
            ctx->pc = 0x549334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549330u;
            // 0x549334: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549378u;
            goto label_549378;
        }
    }
    ctx->pc = 0x549338u;
    // 0x549338: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x549338u;
    SET_GPR_U32(ctx, 31, 0x549340u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x549338u, 0x549340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549340u;
label_549340:
    // 0x549340: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x549340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x549344: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x549344u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x549348: 0x0  nop
    ctx->pc = 0x549348u;
    // NOP
    // 0x54934c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54934cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x549350: 0x0  nop
    ctx->pc = 0x549350u;
    // NOP
    // 0x549354: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x549354u;
    {
        const bool branch_taken_0x549354 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x549358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549354u;
        // 0x549358: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549354) {
            ctx->pc = 0x54937Cu;
            goto label_54937c;
        }
    }
    ctx->pc = 0x54935Cu;
    // 0x54935c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x54935Cu;
    SET_GPR_U32(ctx, 31, 0x549364u);
    ctx->pc = 0x549360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54935Cu;
    // 0x549360: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x54935Cu, 0x549364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549364u;
label_549364:
    // 0x549364: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x549364u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x549368: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x549368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54936c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x54936cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x549370: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x549370u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x549374: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x549374u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
label_549378:
    // 0x549378: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x549378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_54937c:
    // 0x54937c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54937cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549380: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x549380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549384: 0x3e00008  jr          $ra
    ctx->pc = 0x549384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549384u;
        // 0x549388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54938Cu;
    // 0x54938c: 0x0  nop
    ctx->pc = 0x54938cu;
    // NOP
}
