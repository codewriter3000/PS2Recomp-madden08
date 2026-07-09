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

// Function: FUN_00574ef0
// Address: 0x574ef0 - 0x574f50
void FUN_00574ef0_0x574ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00574ef0_0x574ef0");
#endif

    switch (ctx->pc) {
        case 0x574f04u: goto label_574f04;
        case 0x574f10u: goto label_574f10;
        default: break;
    }

    ctx->pc = 0x574ef0u;

    // 0x574ef0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x574ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x574ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x574ef8: 0x8ca401c8  lw          $a0, 0x1C8($a1)
    ctx->pc = 0x574ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 456)));
    // 0x574efc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x574EFCu;
    SET_GPR_U32(ctx, 31, 0x574F04u);
    ctx->pc = 0x574F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574EFCu;
    // 0x574f00: 0x8cc501c8  lw          $a1, 0x1C8($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x574EFCu, 0x574F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574F04u;
label_574f04:
    // 0x574f04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x574f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574f08: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x574F08u;
    SET_GPR_U32(ctx, 31, 0x574F10u);
    ctx->pc = 0x574F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574F08u;
    // 0x574f0c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x574F08u, 0x574F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574F10u;
label_574f10:
    // 0x574f10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x574f10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x574f14: 0x0  nop
    ctx->pc = 0x574f14u;
    // NOP
    // 0x574f18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x574f18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x574f1c: 0x3c0132cc  lui         $at, 0x32CC
    ctx->pc = 0x574f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13004 << 16));
    // 0x574f20: 0x3421985e  ori         $at, $at, 0x985E
    ctx->pc = 0x574f20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39006);
    // 0x574f24: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x574f24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x574f28: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x574f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x574f2c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x574f2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x574f30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x574f30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x574f34: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x574f34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x574f38: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x574f38u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x574f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574f40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x574f40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x574f44: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x574f44u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x574f48: 0x3e00008  jr          $ra
    ctx->pc = 0x574F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574F48u;
        // 0x574f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574F50u;
}
