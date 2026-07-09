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

// Function: FUN_002af128
// Address: 0x2af128 - 0x2af180
void FUN_002af128_0x2af128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002af128_0x2af128");
#endif

    switch (ctx->pc) {
        case 0x2af138u: goto label_2af138;
        case 0x2af140u: goto label_2af140;
        default: break;
    }

    ctx->pc = 0x2af128u;

    // 0x2af128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2af128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2af12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2af12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2af130: 0xc0abb9e  jal         func_2AEE78
    ctx->pc = 0x2AF130u;
    SET_GPR_U32(ctx, 31, 0x2AF138u);
    ctx->pc = 0x2AEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEE78u, 0x2AF130u, 0x2AF138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF138u;
label_2af138:
    // 0x2af138: 0xc1b8e22  jal         func_6E3888
    ctx->pc = 0x2AF138u;
    SET_GPR_U32(ctx, 31, 0x2AF140u);
    ctx->pc = 0x2AF13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF138u;
    // 0x2af13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3888u, 0x2AF138u, 0x2AF140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF140u;
label_2af140:
    // 0x2af140: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AF140u;
    {
        const bool branch_taken_0x2af140 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2AF144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF140u;
        // 0x2af144: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af140) {
            ctx->pc = 0x2AF15Cu;
            goto label_2af15c;
        }
    }
    ctx->pc = 0x2AF148u;
    // 0x2af148: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2af148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af14c: 0x0  nop
    ctx->pc = 0x2af14cu;
    // NOP
    // 0x2af150: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2af150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2af154: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AF154u;
    {
        const bool branch_taken_0x2af154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2af154) {
            ctx->pc = 0x2AF178u;
            goto label_2af178;
        }
    }
    ctx->pc = 0x2AF15Cu;
label_2af15c:
    // 0x2af15c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x2af15cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2af160: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2af160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2af164: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2af164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2af168: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2af168u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2af16c: 0x0  nop
    ctx->pc = 0x2af16cu;
    // NOP
    // 0x2af170: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2af170u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2af174: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2af174u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2af178:
    // 0x2af178: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF178u;
        // 0x2af17c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF180u;
}
