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

// Function: FUN_00730168
// Address: 0x730168 - 0x7301b8
void FUN_00730168_0x730168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00730168_0x730168");
#endif

    switch (ctx->pc) {
        case 0x730178u: goto label_730178;
        case 0x7301a0u: goto label_7301a0;
        default: break;
    }

    ctx->pc = 0x730168u;

    // 0x730168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x730168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x73016c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x73016cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x730170: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x730170u;
    SET_GPR_U32(ctx, 31, 0x730178u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x730170u, 0x730178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x730178u;
label_730178:
    // 0x730178: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x730178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x73017c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x73017cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x730180: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x730180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x730184: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x730184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x730188: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x730188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x73018c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73018cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x730190: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x730190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x730194: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x730194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x730198: 0xc178460  jal         func_5E1180
    ctx->pc = 0x730198u;
    SET_GPR_U32(ctx, 31, 0x7301A0u);
    ctx->pc = 0x73019Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x730198u;
    // 0x73019c: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x730198u, 0x7301A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7301A0u;
label_7301a0:
    // 0x7301a0: 0x2844000d  slti        $a0, $v0, 0xD
    ctx->pc = 0x7301a0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x7301a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7301a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7301a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7301a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7301ac: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x7301acu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x7301b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7301B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7301B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7301B0u;
        // 0x7301b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7301B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7301B8u;
}
