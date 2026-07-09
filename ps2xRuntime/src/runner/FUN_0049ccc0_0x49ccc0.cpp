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

// Function: FUN_0049ccc0
// Address: 0x49ccc0 - 0x49cd50
void FUN_0049ccc0_0x49ccc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049ccc0_0x49ccc0");
#endif

    switch (ctx->pc) {
        case 0x49cd08u: goto label_49cd08;
        default: break;
    }

    ctx->pc = 0x49ccc0u;

    // 0x49ccc0: 0x90830147  lbu         $v1, 0x147($a0)
    ctx->pc = 0x49ccc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 327)));
    // 0x49ccc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ccc8: 0x1462001f  bne         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x49CCC8u;
    {
        const bool branch_taken_0x49ccc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CCC8u;
        // 0x49cccc: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ccc8) {
            ctx->pc = 0x49CD48u;
            goto label_49cd48;
        }
    }
    ctx->pc = 0x49CCD0u;
    // 0x49ccd0: 0x8cc20c24  lw          $v0, 0xC24($a2)
    ctx->pc = 0x49ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3108)));
    // 0x49ccd4: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x49ccd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x49ccd8: 0x14a3000f  bne         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x49CCD8u;
    {
        const bool branch_taken_0x49ccd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x49CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CCD8u;
        // 0x49ccdc: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ccd8) {
            ctx->pc = 0x49CD18u;
            goto label_49cd18;
        }
    }
    ctx->pc = 0x49CCE0u;
    // 0x49cce0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x49cce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49cce4: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x49cce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x49cce8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49cce8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x49ccec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49ccecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49ccf0: 0x0  nop
    ctx->pc = 0x49ccf0u;
    // NOP
    // 0x49ccf4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x49ccf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ccf8: 0x0  nop
    ctx->pc = 0x49ccf8u;
    // NOP
    // 0x49ccfc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x49CCFCu;
    {
        const bool branch_taken_0x49ccfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ccfc) {
            ctx->pc = 0x49CD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49CCFCu;
            // 0x49cd00: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CD1Cu;
            goto label_49cd1c;
        }
    }
    ctx->pc = 0x49CD04u;
    // 0x49cd04: 0x8cc3031c  lw          $v1, 0x31C($a2)
    ctx->pc = 0x49cd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
label_49cd08:
    // 0x49cd08: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x49cd08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49cd0c: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x49cd0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x49cd10: 0x3e00008  jr          $ra
    ctx->pc = 0x49CD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CD10u;
        // 0x49cd14: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CD18u;
label_49cd18:
    // 0x49cd18: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x49cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_49cd1c:
    // 0x49cd1c: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x49CD1Cu;
    {
        const bool branch_taken_0x49cd1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x49cd1c) {
            ctx->pc = 0x49CD48u;
            goto label_49cd48;
        }
    }
    ctx->pc = 0x49CD24u;
    // 0x49cd24: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x49cd24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49cd28: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x49cd28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x49cd2c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49cd2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x49cd30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49cd30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49cd34: 0x0  nop
    ctx->pc = 0x49cd34u;
    // NOP
    // 0x49cd38: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x49cd38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49cd3c: 0x0  nop
    ctx->pc = 0x49cd3cu;
    // NOP
    // 0x49cd40: 0x4503fff1  bc1tl       . + 4 + (-0xF << 2)
    ctx->pc = 0x49CD40u;
    {
        const bool branch_taken_0x49cd40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49cd40) {
            ctx->pc = 0x49CD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49CD40u;
            // 0x49cd44: 0x8cc3031c  lw          $v1, 0x31C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49CD08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49cd08;
        }
    }
    ctx->pc = 0x49CD48u;
label_49cd48:
    // 0x49cd48: 0x3e00008  jr          $ra
    ctx->pc = 0x49CD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49CD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49CD48u;
        // 0x49cd4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49CD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49CD50u;
}
