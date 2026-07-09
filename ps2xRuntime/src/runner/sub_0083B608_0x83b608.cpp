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

// Function: sub_0083B608
// Address: 0x83b608 - 0x83b668
void sub_0083B608_0x83b608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B608_0x83b608");
#endif

    switch (ctx->pc) {
        case 0x83b618u: goto label_83b618;
        default: break;
    }

    ctx->pc = 0x83b608u;

    // 0x83b608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83b608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83b60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83b60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83b610: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83B610u;
    SET_GPR_U32(ctx, 31, 0x83B618u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83B610u, 0x83B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B618u;
label_83b618:
    // 0x83b618: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x83b618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b61c: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x83B61Cu;
    {
        const bool branch_taken_0x83b61c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x83B620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B61Cu;
        // 0x83b620: 0x24020090  addiu       $v0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b61c) {
            ctx->pc = 0x83B654u;
            goto label_83b654;
        }
    }
    ctx->pc = 0x83B624u;
    // 0x83b624: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x83b624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x83b628: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x83b628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83b62c: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x83b62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x83b630: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x83b630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83b634: 0x8c6403cc  lw          $a0, 0x3CC($v1)
    ctx->pc = 0x83b634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
    // 0x83b638: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x83b638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x83b63c: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x83b63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x83b640: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x83b640u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x83b644: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x83b644u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x83b648: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x83b648u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x83b64c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83B64Cu;
    {
        const bool branch_taken_0x83b64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B64Cu;
        // 0x83b650: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b64c) {
            ctx->pc = 0x83B65Cu;
            goto label_83b65c;
        }
    }
    ctx->pc = 0x83B654u;
label_83b654:
    // 0x83b654: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x83b654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x83b658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83b658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83b65c:
    // 0x83b65c: 0x3e00008  jr          $ra
    ctx->pc = 0x83B65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B65Cu;
        // 0x83b660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B664u;
    // 0x83b664: 0x0  nop
    ctx->pc = 0x83b664u;
    // NOP
}
