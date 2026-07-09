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

// Function: FUN_00538a40
// Address: 0x538a40 - 0x538a90
void FUN_00538a40_0x538a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538a40_0x538a40");
#endif

    switch (ctx->pc) {
        case 0x538a64u: goto label_538a64;
        default: break;
    }

    ctx->pc = 0x538a40u;

    // 0x538a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x538a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x538a44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x538a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x538a48: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x538a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x538a4c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x538a4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x538a50: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x538a50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x538a54: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x538a54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x538a58: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x538a58u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x538a5c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x538A5Cu;
    SET_GPR_U32(ctx, 31, 0x538A64u);
    ctx->pc = 0x538A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538A5Cu;
    // 0x538a60: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x538A5Cu, 0x538A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538A64u;
label_538a64:
    // 0x538a64: 0x3c03ffc0  lui         $v1, 0xFFC0
    ctx->pc = 0x538a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
    // 0x538a68: 0x8f848de8  lw          $a0, -0x7218($gp)
    ctx->pc = 0x538a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938088)));
    // 0x538a6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x538a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x538a70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x538a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538a74: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x538a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x538a78: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x538a78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x538a7c: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x538A7Cu;
    {
        const bool branch_taken_0x538a7c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x538a7c) {
            ctx->pc = 0x538A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538A7Cu;
            // 0x538a80: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x538A84u;
            goto label_538a84;
        }
    }
    ctx->pc = 0x538A84u;
label_538a84:
    // 0x538a84: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x538a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x538a88: 0x3e00008  jr          $ra
    ctx->pc = 0x538A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538A88u;
        // 0x538a8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538A90u;
}
