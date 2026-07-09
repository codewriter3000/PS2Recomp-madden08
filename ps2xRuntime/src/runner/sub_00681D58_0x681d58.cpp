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

// Function: sub_00681D58
// Address: 0x681d58 - 0x681da8
void sub_00681D58_0x681d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00681D58_0x681d58");
#endif

    switch (ctx->pc) {
        case 0x681d6cu: goto label_681d6c;
        case 0x681d94u: goto label_681d94;
        default: break;
    }

    ctx->pc = 0x681d58u;

    // 0x681d58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x681d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x681d5c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x681d5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x681d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x681d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x681d64: 0xc1a0188  jal         func_680620
    ctx->pc = 0x681D64u;
    SET_GPR_U32(ctx, 31, 0x681D6Cu);
    ctx->pc = 0x681D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x681D64u;
    // 0x681d68: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x680620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680620u, 0x681D64u, 0x681D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681D6Cu;
label_681d6c:
    // 0x681d6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x681D6Cu;
    {
        const bool branch_taken_0x681d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x681D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681D6Cu;
        // 0x681d70: 0x8f83a63c  lw          $v1, -0x59C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x681d6c) {
            ctx->pc = 0x681D94u;
            goto label_681d94;
        }
    }
    ctx->pc = 0x681D74u;
    // 0x681d74: 0x90620063  lbu         $v0, 0x63($v1)
    ctx->pc = 0x681d74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 99)));
    // 0x681d78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x681D78u;
    {
        const bool branch_taken_0x681d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x681d78) {
            ctx->pc = 0x681D8Cu;
            goto label_681d8c;
        }
    }
    ctx->pc = 0x681D80u;
    // 0x681d80: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x681d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x681d84: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x681d84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x681d88: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x681d88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
label_681d8c:
    // 0x681d8c: 0xc1a014a  jal         func_680528
    ctx->pc = 0x681D8Cu;
    SET_GPR_U32(ctx, 31, 0x681D94u);
    ctx->pc = 0x680528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680528u, 0x681D8Cu, 0x681D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x681D94u;
label_681d94:
    // 0x681d94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x681d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x681d98: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x681d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x681d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x681D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x681DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x681D9Cu;
        // 0x681da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x681D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x681DA4u;
    // 0x681da4: 0x0  nop
    ctx->pc = 0x681da4u;
    // NOP
}
