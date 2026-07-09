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

// Function: sub_0025BFD0
// Address: 0x25bfd0 - 0x25c018
void sub_0025BFD0_0x25bfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BFD0_0x25bfd0");
#endif

    switch (ctx->pc) {
        case 0x25bfe0u: goto label_25bfe0;
        default: break;
    }

    ctx->pc = 0x25bfd0u;

    // 0x25bfd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25bfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25bfd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25bfd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bfd8: 0xc096f6a  jal         func_25BDA8
    ctx->pc = 0x25BFD8u;
    SET_GPR_U32(ctx, 31, 0x25BFE0u);
    ctx->pc = 0x25BDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BDA8u, 0x25BFD8u, 0x25BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFE0u;
label_25bfe0:
    // 0x25bfe0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x25bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x25bfe4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25bfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25bfe8: 0x24630d20  addiu       $v1, $v1, 0xD20
    ctx->pc = 0x25bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3360));
    // 0x25bfec: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x25bfecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x25bff0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25bff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25bff4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25bff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25bff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bffc: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x25bffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25c000: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x25c000u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x25c004: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25c004u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x25c008: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x25c008u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x25c00c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C00Cu;
        // 0x25c010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C014u;
    // 0x25c014: 0x0  nop
    ctx->pc = 0x25c014u;
    // NOP
}
