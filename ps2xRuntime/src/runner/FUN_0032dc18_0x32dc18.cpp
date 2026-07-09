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

// Function: FUN_0032dc18
// Address: 0x32dc18 - 0x32dc78
void FUN_0032dc18_0x32dc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032dc18_0x32dc18");
#endif

    ctx->pc = 0x32dc18u;

    // 0x32dc18: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x32dc18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32dc1c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x32dc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x32dc20: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x32dc20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32dc24: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x32DC24u;
    {
        const bool branch_taken_0x32dc24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC24u;
        // 0x32dc28: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc24) {
            ctx->pc = 0x32DC6Cu;
            goto label_32dc6c;
        }
    }
    ctx->pc = 0x32DC2Cu;
    // 0x32dc2c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x32dc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x32dc30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32dc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32dc34: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x32dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x32dc38: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x32dc38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32dc3c: 0x10c30009  beq         $a2, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x32DC3Cu;
    {
        const bool branch_taken_0x32dc3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x32DC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC3Cu;
        // 0x32dc40: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc3c) {
            ctx->pc = 0x32DC64u;
            goto label_32dc64;
        }
    }
    ctx->pc = 0x32DC44u;
    // 0x32dc44: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x32DC44u;
    {
        const bool branch_taken_0x32dc44 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x32DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC44u;
        // 0x32dc48: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dc44) {
            ctx->pc = 0x32DC70u;
            goto label_32dc70;
        }
    }
    ctx->pc = 0x32DC4Cu;
    // 0x32dc4c: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x32dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x32dc50: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x32dc50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x32dc54: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x32dc54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x32dc58: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x32dc58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x32dc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x32DC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DC5Cu;
        // 0x32dc60: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DC64u;
label_32dc64:
    // 0x32dc64: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x32dc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x32dc68: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x32dc68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_32dc6c:
    // 0x32dc6c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x32dc6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_32dc70:
    // 0x32dc70: 0x3e00008  jr          $ra
    ctx->pc = 0x32DC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DC78u;
}
