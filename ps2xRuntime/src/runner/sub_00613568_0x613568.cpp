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

// Function: sub_00613568
// Address: 0x613568 - 0x6135c8
void sub_00613568_0x613568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613568_0x613568");
#endif

    switch (ctx->pc) {
        case 0x613578u: goto label_613578;
        case 0x6135a0u: goto label_6135a0;
        default: break;
    }

    ctx->pc = 0x613568u;

    // 0x613568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x613568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61356c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61356cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x613570: 0xc184d56  jal         func_613558
    ctx->pc = 0x613570u;
    SET_GPR_U32(ctx, 31, 0x613578u);
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x613570u, 0x613578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613578u;
label_613578:
    // 0x613578: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x613578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x61357c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x61357cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x613580: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x613580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x613584: 0x0  nop
    ctx->pc = 0x613584u;
    // NOP
    // 0x613588: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x613588u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61358c: 0x0  nop
    ctx->pc = 0x61358cu;
    // NOP
    // 0x613590: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x613590u;
    {
        const bool branch_taken_0x613590 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x613594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613590u;
        // 0x613594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613590) {
            ctx->pc = 0x6135B8u;
            goto label_6135b8;
        }
    }
    ctx->pc = 0x613598u;
    // 0x613598: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x613598u;
    SET_GPR_U32(ctx, 31, 0x6135A0u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x613598u, 0x6135A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6135A0u;
label_6135a0:
    // 0x6135a0: 0x80450055  lb          $a1, 0x55($v0)
    ctx->pc = 0x6135a0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x6135a4: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x6135a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6135a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6135a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6135ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6135acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6135b0: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x6135b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6135b4: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x6135b4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_6135b8:
    // 0x6135b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6135b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6135bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6135BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6135C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6135BCu;
        // 0x6135c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6135BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6135C4u;
    // 0x6135c4: 0x0  nop
    ctx->pc = 0x6135c4u;
    // NOP
}
