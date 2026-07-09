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

// Function: sub_00613470
// Address: 0x613470 - 0x613508
void sub_00613470_0x613470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00613470_0x613470");
#endif

    switch (ctx->pc) {
        case 0x61349cu: goto label_61349c;
        case 0x6134b0u: goto label_6134b0;
        default: break;
    }

    ctx->pc = 0x613470u;

    // 0x613470: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x613470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x613474: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x613474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x613478: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x613478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61347c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61347cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x613480: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x613480u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x613484: 0x36101c72  ori         $s0, $s0, 0x1C72
    ctx->pc = 0x613484u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7282);
    // 0x613488: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x613488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61348c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x61348cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x613490: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x613490u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x613494: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x613494u;
    SET_GPR_U32(ctx, 31, 0x61349Cu);
    ctx->pc = 0x613498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613494u;
    // 0x613498: 0xac430024  sw          $v1, 0x24($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x613494u, 0x61349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61349Cu;
label_61349c:
    // 0x61349c: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x61349cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x6134a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6134a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6134a4: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x6134a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x6134a8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6134A8u;
    SET_GPR_U32(ctx, 31, 0x6134B0u);
    ctx->pc = 0x6134ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6134A8u;
    // 0x6134ac: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6134A8u, 0x6134B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6134B0u;
label_6134b0:
    // 0x6134b0: 0x3c014ae3  lui         $at, 0x4AE3
    ctx->pc = 0x6134b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19171 << 16));
    // 0x6134b4: 0x34218e38  ori         $at, $at, 0x8E38
    ctx->pc = 0x6134b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36408);
    // 0x6134b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6134b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6134bc: 0x44901800  mtc1        $s0, $f3
    ctx->pc = 0x6134bcu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6134c0: 0x0  nop
    ctx->pc = 0x6134c0u;
    // NOP
    // 0x6134c4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x6134c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x6134c8: 0x8f839c58  lw          $v1, -0x63A8($gp)
    ctx->pc = 0x6134c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x6134cc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6134ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6134d0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6134d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6134d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6134d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6134d8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x6134d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x6134dc: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x6134dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x6134e0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x6134e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x6134e4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6134e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6134e8: 0xac62005c  sw          $v0, 0x5C($v1)
    ctx->pc = 0x6134e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 2));
    // 0x6134ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6134ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6134f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6134f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6134f4: 0xe461001c  swc1        $f1, 0x1C($v1)
    ctx->pc = 0x6134f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x6134f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6134f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6134fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6134FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6134FCu;
        // 0x613500: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6134FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x613504u;
    // 0x613504: 0x0  nop
    ctx->pc = 0x613504u;
    // NOP
}
