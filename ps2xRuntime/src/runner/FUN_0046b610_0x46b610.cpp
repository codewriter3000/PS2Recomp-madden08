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

// Function: FUN_0046b610
// Address: 0x46b610 - 0x46b678
void FUN_0046b610_0x46b610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046b610_0x46b610");
#endif

    ctx->pc = 0x46b610u;

    // 0x46b610: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x46b610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x46b614: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46b614u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b618: 0x0  nop
    ctx->pc = 0x46b618u;
    // NOP
    // 0x46b61c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x46b61cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x46b620: 0x0  nop
    ctx->pc = 0x46b620u;
    // NOP
    // 0x46b624: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x46B624u;
    {
        const bool branch_taken_0x46b624 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x46b624) {
            ctx->pc = 0x46B628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46B624u;
            // 0x46b628: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46B63Cu;
            goto label_46b63c;
        }
    }
    ctx->pc = 0x46B62Cu;
    // 0x46b62c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b630: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46b630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b634: 0x0  nop
    ctx->pc = 0x46b634u;
    // NOP
    // 0x46b638: 0x46006329  min.s       $f12, $f12, $f0
    ctx->pc = 0x46b638u;
    ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
label_46b63c:
    // 0x46b63c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x46b63cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x46b640: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x46b640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x46b644: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x46b644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x46b648: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x46b648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x46b64c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x46b64cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x46b650: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x46b650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x46b654: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x46b654u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x46b658: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x46b658u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x46b65c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x46b65cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46b660: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x46b660u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x46b664: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x46b664u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x46b668: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x46b668u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x46b66c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x46b66cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x46b670: 0x3e00008  jr          $ra
    ctx->pc = 0x46B670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B670u;
        // 0x46b674: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B678u;
}
