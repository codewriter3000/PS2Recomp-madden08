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

// Function: sub_00500F60
// Address: 0x500f60 - 0x500fc0
void sub_00500F60_0x500f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00500F60_0x500f60");
#endif

    switch (ctx->pc) {
        case 0x500fb4u: goto label_500fb4;
        default: break;
    }

    ctx->pc = 0x500f60u;

label_500f60:
    // 0x500f60: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x500f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x500f64: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x500F64u;
    {
        const bool branch_taken_0x500f64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x500f64) {
            ctx->pc = 0x500F98u;
            goto label_500f98;
        }
    }
    ctx->pc = 0x500F6Cu;
    // 0x500f6c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x500F6Cu;
    {
        const bool branch_taken_0x500f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x500F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500F6Cu;
        // 0x500f70: 0x93828c96  lbu         $v0, -0x736A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937750)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x500f6c) {
            ctx->pc = 0x500F98u;
            goto label_500f98;
        }
    }
    ctx->pc = 0x500F74u;
    // 0x500f74: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x500f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x500f78: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x500f78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x500f7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x500f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x500f80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x500f80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x500f84: 0x0  nop
    ctx->pc = 0x500f84u;
    // NOP
    // 0x500f88: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x500f88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x500f8c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x500f8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x500f90: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x500f90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x500f94: 0xe7814fc0  swc1        $f1, 0x4FC0($gp)
    ctx->pc = 0x500f94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20416), bits); }
label_500f98:
    // 0x500f98: 0x3e00008  jr          $ra
    ctx->pc = 0x500F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x500F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x500FA0u;
    // 0x500fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x500fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x500fa4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x500fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x500fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x500fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x500fac: 0xc1403d8  jal         func_500F60
    ctx->pc = 0x500FACu;
    SET_GPR_U32(ctx, 31, 0x500FB4u);
    ctx->pc = 0x500FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x500FACu;
    // 0x500fb0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x500F60u;
    goto label_500f60;
    ctx->pc = 0x500FB4u;
label_500fb4:
    // 0x500fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x500fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x500fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x500FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x500FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x500FB8u;
        // 0x500fbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x500FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x500FC0u;
}
