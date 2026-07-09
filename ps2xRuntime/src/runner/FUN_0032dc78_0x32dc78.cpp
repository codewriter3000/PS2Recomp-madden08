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

// Function: FUN_0032dc78
// Address: 0x32dc78 - 0x32dcc8
void FUN_0032dc78_0x32dc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032dc78_0x32dc78");
#endif

    ctx->pc = 0x32dc78u;

    // 0x32dc78: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x32dc78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc7c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x32dc7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x32dc80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x32dc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x32dc84: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x32dc84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32dc88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32DC88u;
    {
        const bool branch_taken_0x32dc88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC88u;
        // 0x32dc8c: 0x520c0  sll         $a0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc88) {
            ctx->pc = 0x32DCC0u;
            goto label_32dcc0;
        }
    }
    ctx->pc = 0x32DC90u;
    // 0x32dc90: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32dc94: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x32dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x32dc98: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x32dc98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32dc9c: 0x10a30005  beq         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x32DC9Cu;
    {
        const bool branch_taken_0x32dc9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x32DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC9Cu;
        // 0x32dca0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc9c) {
            ctx->pc = 0x32DCB4u;
            goto label_32dcb4;
        }
    }
    ctx->pc = 0x32DCA4u;
    // 0x32dca4: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32DCA4u;
    {
        const bool branch_taken_0x32dca4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x32DCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DCA4u;
        // 0x32dca8: 0xc41021  addu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dca4) {
            ctx->pc = 0x32DCC0u;
            goto label_32dcc0;
        }
    }
    ctx->pc = 0x32DCACu;
    // 0x32dcac: 0x3e00008  jr          $ra
    ctx->pc = 0x32DCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DCACu;
        // 0x32dcb0: 0xc4400008  lwc1        $f0, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DCB4u;
label_32dcb4:
    // 0x32dcb4: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x32dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x32dcb8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x32dcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32dcbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x32dcbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_32dcc0:
    // 0x32dcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x32DCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DCC8u;
}
