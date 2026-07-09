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

// Function: sub_00530F28
// Address: 0x530f28 - 0x530fb0
void sub_00530F28_0x530f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00530F28_0x530f28");
#endif

    switch (ctx->pc) {
        case 0x530f60u: goto label_530f60;
        case 0x530f74u: goto label_530f74;
        case 0x530f98u: goto label_530f98;
        default: break;
    }

    ctx->pc = 0x530f28u;

    // 0x530f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x530f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x530f2c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x530f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x530f30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x530f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x530f34: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x530f34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x530f38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x530f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x530f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x530f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x530f40: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x530f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x530f44: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x530f44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x530f48: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x530f48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x530f4c: 0x8e0300a0  lw          $v1, 0xA0($s0)
    ctx->pc = 0x530f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x530f50: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x530F50u;
    {
        const bool branch_taken_0x530f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x530f50) {
            ctx->pc = 0x530F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x530F50u;
            // 0x530f54: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x530F7Cu;
            goto label_530f7c;
        }
    }
    ctx->pc = 0x530F58u;
    // 0x530f58: 0xc15709a  jal         func_55C268
    ctx->pc = 0x530F58u;
    SET_GPR_U32(ctx, 31, 0x530F60u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x530F58u, 0x530F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530F60u;
label_530f60:
    // 0x530f60: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x530f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x530f64: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x530F64u;
    {
        const bool branch_taken_0x530f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x530f64) {
            ctx->pc = 0x530F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x530F64u;
            // 0x530f68: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x530F7Cu;
            goto label_530f7c;
        }
    }
    ctx->pc = 0x530F6Cu;
    // 0x530f6c: 0xc156db6  jal         func_55B6D8
    ctx->pc = 0x530F6Cu;
    SET_GPR_U32(ctx, 31, 0x530F74u);
    ctx->pc = 0x55B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B6D8u, 0x530F6Cu, 0x530F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530F74u;
label_530f74:
    // 0x530f74: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x530f74u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x530f78: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x530f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_530f7c:
    // 0x530f7c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x530F7Cu;
    {
        const bool branch_taken_0x530f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x530F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530F7Cu;
        // 0x530f80: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x530f7c) {
            ctx->pc = 0x530F98u;
            goto label_530f98;
        }
    }
    ctx->pc = 0x530F84u;
    // 0x530f84: 0xc60d0024  lwc1        $f13, 0x24($s0)
    ctx->pc = 0x530f84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x530f88: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x530f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x530f8c: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x530f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x530f90: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x530F90u;
    SET_GPR_U32(ctx, 31, 0x530F98u);
    ctx->pc = 0x530F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x530F90u;
    // 0x530f94: 0xc60c0020  lwc1        $f12, 0x20($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x530F90u, 0x530F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x530F98u;
label_530f98:
    // 0x530f98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x530f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x530f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x530f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x530fa0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x530fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x530fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x530FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x530FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x530FA4u;
        // 0x530fa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x530FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x530FACu;
    // 0x530fac: 0x0  nop
    ctx->pc = 0x530facu;
    // NOP
}
