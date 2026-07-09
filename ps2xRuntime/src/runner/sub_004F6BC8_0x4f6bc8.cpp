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

// Function: sub_004F6BC8
// Address: 0x4f6bc8 - 0x4f6c38
void sub_004F6BC8_0x4f6bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F6BC8_0x4f6bc8");
#endif

    switch (ctx->pc) {
        case 0x4f6becu: goto label_4f6bec;
        default: break;
    }

    ctx->pc = 0x4f6bc8u;

    // 0x4f6bc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f6bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f6bcc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4f6bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f6bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f6bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f6bd4: 0x8c85031c  lw          $a1, 0x31C($a0)
    ctx->pc = 0x4f6bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4f6bd8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4f6bd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f6bdc: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F6BDCu;
    {
        const bool branch_taken_0x4f6bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6BDCu;
        // 0x4f6be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6bdc) {
            ctx->pc = 0x4F6C24u;
            goto label_4f6c24;
        }
    }
    ctx->pc = 0x4F6BE4u;
    // 0x4f6be4: 0xc176d14  jal         func_5DB450
    ctx->pc = 0x4F6BE4u;
    SET_GPR_U32(ctx, 31, 0x4F6BECu);
    ctx->pc = 0x4F6BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6BE4u;
    // 0x4f6be8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB450u, 0x4F6BE4u, 0x4F6BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6BECu;
label_4f6bec:
    // 0x4f6bec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4f6becu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4f6bf0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f6bf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f6bf4: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4f6bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4f6bf8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f6bf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f6bfc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f6bfcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f6c00: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4f6c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4f6c04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f6c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f6c08: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x4f6c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x4f6c0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f6c0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f6c10: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4f6c10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4f6c14: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f6c14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f6c18: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4f6c18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4f6c1c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f6c1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x4f6c20: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x4f6c20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_4f6c24:
    // 0x4f6c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f6c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f6c28: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4f6c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F6C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F6C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6C2Cu;
        // 0x4f6c30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6C34u;
    // 0x4f6c34: 0x0  nop
    ctx->pc = 0x4f6c34u;
    // NOP
}
