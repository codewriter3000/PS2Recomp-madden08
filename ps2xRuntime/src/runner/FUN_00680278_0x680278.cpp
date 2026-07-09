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

// Function: FUN_00680278
// Address: 0x680278 - 0x680310
void FUN_00680278_0x680278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00680278_0x680278");
#endif

    switch (ctx->pc) {
        case 0x6802b0u: goto label_6802b0;
        default: break;
    }

    ctx->pc = 0x680278u;

    // 0x680278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x680278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68027c: 0x8f83a628  lw          $v1, -0x59D8($gp)
    ctx->pc = 0x68027cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944296)));
    // 0x680280: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x680280u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x680284: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x680284u;
    {
        const bool branch_taken_0x680284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x680288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680284u;
        // 0x680288: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680284) {
            ctx->pc = 0x680300u;
            goto label_680300;
        }
    }
    ctx->pc = 0x68028Cu;
    // 0x68028c: 0x8f82a62c  lw          $v0, -0x59D4($gp)
    ctx->pc = 0x68028cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944300)));
    // 0x680290: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x680290u;
    {
        const bool branch_taken_0x680290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x680294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680290u;
        // 0x680294: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680290) {
            ctx->pc = 0x6802A8u;
            goto label_6802a8;
        }
    }
    ctx->pc = 0x680298u;
    // 0x680298: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x680298u;
    {
        const bool branch_taken_0x680298 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x68029Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680298u;
        // 0x68029c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680298) {
            ctx->pc = 0x6802C0u;
            goto label_6802c0;
        }
    }
    ctx->pc = 0x6802A0u;
    // 0x6802a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6802A0u;
    {
        const bool branch_taken_0x6802a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6802A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6802A0u;
        // 0x6802a4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6802a0) {
            ctx->pc = 0x6802D8u;
            goto label_6802d8;
        }
    }
    ctx->pc = 0x6802A8u;
label_6802a8:
    // 0x6802a8: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x6802A8u;
    SET_GPR_U32(ctx, 31, 0x6802B0u);
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x6802A8u, 0x6802B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6802B0u;
label_6802b0:
    // 0x6802b0: 0x8f83a628  lw          $v1, -0x59D8($gp)
    ctx->pc = 0x6802b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944296)));
    // 0x6802b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6802b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6802b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6802B8u;
    {
        const bool branch_taken_0x6802b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6802BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6802B8u;
        // 0x6802bc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6802b8) {
            ctx->pc = 0x6802D4u;
            goto label_6802d4;
        }
    }
    ctx->pc = 0x6802C0u;
label_6802c0:
    // 0x6802c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6802c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6802c4: 0x0  nop
    ctx->pc = 0x6802c4u;
    // NOP
    // 0x6802c8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6802c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6802cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6802CCu;
    {
        const bool branch_taken_0x6802cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6802cc) {
            ctx->pc = 0x6802ECu;
            goto label_6802ec;
        }
    }
    ctx->pc = 0x6802D4u;
label_6802d4:
    // 0x6802d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6802d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6802d8:
    // 0x6802d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6802d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6802dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6802dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6802e0: 0x0  nop
    ctx->pc = 0x6802e0u;
    // NOP
    // 0x6802e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6802e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6802e8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x6802e8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_6802ec:
    // 0x6802ec: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x6802ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x6802f0: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x6802f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x6802f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6802f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6802f8: 0x0  nop
    ctx->pc = 0x6802f8u;
    // NOP
    // 0x6802fc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x6802fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_680300:
    // 0x680300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680304: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x680304u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x680308: 0x3e00008  jr          $ra
    ctx->pc = 0x680308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680308u;
        // 0x68030c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680310u;
}
