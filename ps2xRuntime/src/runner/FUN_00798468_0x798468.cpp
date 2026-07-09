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

// Function: FUN_00798468
// Address: 0x798468 - 0x798510
void FUN_00798468_0x798468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00798468_0x798468");
#endif

    switch (ctx->pc) {
        case 0x7984a0u: goto label_7984a0;
        case 0x7984e8u: goto label_7984e8;
        default: break;
    }

    ctx->pc = 0x798468u;

    // 0x798468: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x798468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x79846c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x79846cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x798470: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x798470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x798474: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x798474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798478: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x798478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x79847c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x79847cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
    // 0x798480: 0x8c4301e4  lw          $v1, 0x1E4($v0)
    ctx->pc = 0x798480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 484)));
    // 0x798484: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x798484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x798488: 0xa0c00001  sb          $zero, 0x1($a2)
    ctx->pc = 0x798488u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x79848c: 0xacc0003c  sw          $zero, 0x3C($a2)
    ctx->pc = 0x79848cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 60), GPR_U32(ctx, 0));
    // 0x798490: 0x8ce2b868  lw          $v0, -0x4798($a3)
    ctx->pc = 0x798490u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88B868u));
    // 0x798494: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x798494u;
    {
        const bool branch_taken_0x798494 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x798498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798494u;
        // 0x798498: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798494) {
            ctx->pc = 0x7984CCu;
            goto label_7984cc;
        }
    }
    ctx->pc = 0x79849Cu;
    // 0x79849c: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x79849cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
label_7984a0:
    // 0x7984a0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7984a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7984a4: 0x8cc40034  lw          $a0, 0x34($a2)
    ctx->pc = 0x7984a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x7984a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7984a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7984ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7984acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7984b0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7984b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7984b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7984b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7984b8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x7984b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x7984bc: 0x8ce2b868  lw          $v0, -0x4798($a3)
    ctx->pc = 0x7984bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294948968)));
    // 0x7984c0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7984c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7984c4: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7984C4u;
    {
        const bool branch_taken_0x7984c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7984c4) {
            ctx->pc = 0x7984C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7984C4u;
            // 0x7984c8: 0x8cc20038  lw          $v0, 0x38($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7984A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7984a0;
        }
    }
    ctx->pc = 0x7984CCu;
label_7984cc:
    // 0x7984cc: 0x25030850  addiu       $v1, $t0, 0x850
    ctx->pc = 0x7984ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 2128));
    // 0x7984d0: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x7984d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x7984d4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7984D4u;
    {
        const bool branch_taken_0x7984d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7984D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7984D4u;
        // 0x7984d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7984d4) {
            ctx->pc = 0x798504u;
            goto label_798504;
        }
    }
    ctx->pc = 0x7984DCu;
    // 0x7984dc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7984dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7984e0: 0x24c30004  addiu       $v1, $a2, 0x4
    ctx->pc = 0x7984e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x7984e4: 0x0  nop
    ctx->pc = 0x7984e4u;
    // NOP
label_7984e8:
    // 0x7984e8: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x7984e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7984ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7984ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7984f0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x7984f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x7984f4: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x7984f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x7984f8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7984f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7984fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7984FCu;
    {
        const bool branch_taken_0x7984fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x798500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7984FCu;
        // 0x798500: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7984fc) {
            ctx->pc = 0x7984E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7984e8;
        }
    }
    ctx->pc = 0x798504u;
label_798504:
    // 0x798504: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x798504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x798508: 0x3e00008  jr          $ra
    ctx->pc = 0x798508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798508u;
        // 0x79850c: 0xa0c20000  sb          $v0, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x798508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798510u;
}
