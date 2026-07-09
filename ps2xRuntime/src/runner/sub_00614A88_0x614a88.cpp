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

// Function: sub_00614A88
// Address: 0x614a88 - 0x614ae0
void sub_00614A88_0x614a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00614A88_0x614a88");
#endif

    ctx->pc = 0x614a88u;

    // 0x614a88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x614a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x614a8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x614a8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x614a90: 0x0  nop
    ctx->pc = 0x614a90u;
    // NOP
    // 0x614a94: 0xe4a20008  swc1        $f2, 0x8($a1)
    ctx->pc = 0x614a94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x614a98: 0x94830b9a  lhu         $v1, 0xB9A($a0)
    ctx->pc = 0x614a98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2970)));
    // 0x614a9c: 0x2c620080  sltiu       $v0, $v1, 0x80
    ctx->pc = 0x614a9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x614aa0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x614AA0u;
    {
        const bool branch_taken_0x614aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x614AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x614AA0u;
        // 0x614aa4: 0x2462ff81  addiu       $v0, $v1, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x614aa0) {
            ctx->pc = 0x614AD4u;
            goto label_614ad4;
        }
    }
    ctx->pc = 0x614AA8u;
    // 0x614aa8: 0x3c013b4c  lui         $at, 0x3B4C
    ctx->pc = 0x614aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15180 << 16));
    // 0x614aac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x614aacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x614ab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x614ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x614ab4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x614ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x614ab8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x614ab8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x614abc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x614abcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x614ac0: 0x0  nop
    ctx->pc = 0x614ac0u;
    // NOP
    // 0x614ac4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x614ac4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x614ac8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x614ac8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x614acc: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x614accu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x614ad0: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x614ad0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_614ad4:
    // 0x614ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x614AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x614AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x614ADCu;
    // 0x614adc: 0x0  nop
    ctx->pc = 0x614adcu;
    // NOP
}
