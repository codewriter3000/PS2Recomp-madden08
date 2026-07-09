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

// Function: FUN_0048eaf8
// Address: 0x48eaf8 - 0x48eb70
void FUN_0048eaf8_0x48eaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048eaf8_0x48eaf8");
#endif

    switch (ctx->pc) {
        case 0x48eb3cu: goto label_48eb3c;
        case 0x48eb64u: goto label_48eb64;
        default: break;
    }

    ctx->pc = 0x48eaf8u;

    // 0x48eaf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48eaf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48eafc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x48eafcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48eb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48eb04: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x48eb04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48eb08: 0x8d240008  lw          $a0, 0x8($t1)
    ctx->pc = 0x48eb08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x48eb0c: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x48eb0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x48eb10: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x48EB10u;
    {
        const bool branch_taken_0x48eb10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EB10u;
        // 0x48eb14: 0xa0800008  sb          $zero, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48eb10) {
            ctx->pc = 0x48EB2Cu;
            goto label_48eb2c;
        }
    }
    ctx->pc = 0x48EB18u;
    // 0x48eb18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48eb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48eb1c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48EB1Cu;
    {
        const bool branch_taken_0x48eb1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x48EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EB1Cu;
        // 0x48eb20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48eb1c) {
            ctx->pc = 0x48EB44u;
            goto label_48eb44;
        }
    }
    ctx->pc = 0x48EB24u;
    // 0x48eb24: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x48EB24u;
    {
        const bool branch_taken_0x48eb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48eb24) {
            ctx->pc = 0x48EB68u;
            goto label_48eb68;
        }
    }
    ctx->pc = 0x48EB2Cu;
label_48eb2c:
    // 0x48eb2c: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x48eb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x48eb30: 0x8d270004  lw          $a3, 0x4($t1)
    ctx->pc = 0x48eb30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x48eb34: 0xc1ec034  jal         func_7B00D0
    ctx->pc = 0x48EB34u;
    SET_GPR_U32(ctx, 31, 0x48EB3Cu);
    ctx->pc = 0x48EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EB34u;
    // 0x48eb38: 0x25290030  addiu       $t1, $t1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B00D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B00D0u, 0x48EB34u, 0x48EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EB3Cu;
label_48eb3c:
    // 0x48eb3c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x48EB3Cu;
    {
        const bool branch_taken_0x48eb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48EB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EB3Cu;
        // 0x48eb40: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48eb3c) {
            ctx->pc = 0x48EB68u;
            goto label_48eb68;
        }
    }
    ctx->pc = 0x48EB44u;
label_48eb44:
    // 0x48eb44: 0xc78089ec  lwc1        $f0, -0x7614($gp)
    ctx->pc = 0x48eb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937068)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48eb48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48eb48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48eb4c: 0x8d270004  lw          $a3, 0x4($t1)
    ctx->pc = 0x48eb4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x48eb50: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x48eb50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x48eb54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48eb54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x48eb58: 0x44090800  mfc1        $t1, $f1
    ctx->pc = 0x48eb58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x48eb5c: 0xc1ebeaa  jal         func_7AFAA8
    ctx->pc = 0x48EB5Cu;
    SET_GPR_U32(ctx, 31, 0x48EB64u);
    ctx->pc = 0x7AFAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AFAA8u, 0x48EB5Cu, 0x48EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EB64u;
label_48eb64:
    // 0x48eb64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48eb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48eb68:
    // 0x48eb68: 0x3e00008  jr          $ra
    ctx->pc = 0x48EB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EB68u;
        // 0x48eb6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48EB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48EB70u;
}
