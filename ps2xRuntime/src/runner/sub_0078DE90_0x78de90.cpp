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

// Function: sub_0078DE90
// Address: 0x78de90 - 0x78df08
void sub_0078DE90_0x78de90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078DE90_0x78de90");
#endif

    switch (ctx->pc) {
        case 0x78de90u: goto label_78de90;
        case 0x78de94u: goto label_78de94;
        case 0x78de98u: goto label_78de98;
        case 0x78de9cu: goto label_78de9c;
        case 0x78dea0u: goto label_78dea0;
        case 0x78dea4u: goto label_78dea4;
        case 0x78dea8u: goto label_78dea8;
        case 0x78deacu: goto label_78deac;
        case 0x78deb0u: goto label_78deb0;
        case 0x78deb4u: goto label_78deb4;
        case 0x78deb8u: goto label_78deb8;
        case 0x78debcu: goto label_78debc;
        case 0x78dec0u: goto label_78dec0;
        case 0x78dec4u: goto label_78dec4;
        case 0x78dec8u: goto label_78dec8;
        case 0x78deccu: goto label_78decc;
        case 0x78ded0u: goto label_78ded0;
        case 0x78ded4u: goto label_78ded4;
        case 0x78ded8u: goto label_78ded8;
        case 0x78dedcu: goto label_78dedc;
        case 0x78dee0u: goto label_78dee0;
        case 0x78dee4u: goto label_78dee4;
        case 0x78dee8u: goto label_78dee8;
        case 0x78deecu: goto label_78deec;
        case 0x78def0u: goto label_78def0;
        case 0x78def4u: goto label_78def4;
        case 0x78def8u: goto label_78def8;
        case 0x78defcu: goto label_78defc;
        case 0x78df00u: goto label_78df00;
        case 0x78df04u: goto label_78df04;
        default: break;
    }

    ctx->pc = 0x78de90u;

label_78de90:
    // 0x78de90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78de90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_78de94:
    // 0x78de94: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78de94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_78de98:
    // 0x78de98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78de98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_78de9c:
    // 0x78de9c: 0x244401f8  addiu       $a0, $v0, 0x1F8
    ctx->pc = 0x78de9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
label_78dea0:
    // 0x78dea0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x78dea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_78dea4:
    // 0x78dea4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x78dea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_78dea8:
    // 0x78dea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78dea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78deac:
    // 0x78deac: 0x80830168  lb          $v1, 0x168($a0)
    ctx->pc = 0x78deacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 360)));
label_78deb0:
    // 0x78deb0: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_78deb4:
    if (ctx->pc == 0x78DEB4u) {
        ctx->pc = 0x78DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DEB0u;
        // 0x78deb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DEB8u;
        goto label_78deb8;
    }
    ctx->pc = 0x78DEB0u;
    {
        const bool branch_taken_0x78deb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DEB0u;
        // 0x78deb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78deb0) {
            ctx->pc = 0x78DEF0u;
            goto label_78def0;
        }
    }
    ctx->pc = 0x78DEB8u;
label_78deb8:
    // 0x78deb8: 0x8082016b  lb          $v0, 0x16B($a0)
    ctx->pc = 0x78deb8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 363)));
label_78debc:
    // 0x78debc: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
label_78dec0:
    if (ctx->pc == 0x78DEC0u) {
        ctx->pc = 0x78DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DEBCu;
        // 0x78dec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DEC4u;
        goto label_78dec4;
    }
    ctx->pc = 0x78DEBCu;
    {
        const bool branch_taken_0x78debc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x78DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DEBCu;
        // 0x78dec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78debc) {
            ctx->pc = 0x78DEECu;
            goto label_78deec;
        }
    }
    ctx->pc = 0x78DEC4u;
label_78dec4:
    // 0x78dec4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x78dec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_78dec8:
    // 0x78dec8: 0x2651018c  addiu       $s1, $s2, 0x18C
    ctx->pc = 0x78dec8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 396));
label_78decc:
    // 0x78decc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x78deccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_78ded0:
    // 0x78ded0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78ded0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_78ded4:
    // 0x78ded4: 0x60f809  jalr        $v1
label_78ded8:
    if (ctx->pc == 0x78DED8u) {
        ctx->pc = 0x78DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DED4u;
        // 0x78ded8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DEDCu;
        goto label_78dedc;
    }
    ctx->pc = 0x78DED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x78DEDCu);
        ctx->pc = 0x78DED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DED4u;
        // 0x78ded8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DED4u, 0x78DEDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78DEDCu;
label_78dedc:
    // 0x78dedc: 0x8242016b  lb          $v0, 0x16B($s2)
    ctx->pc = 0x78dedcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 363)));
label_78dee0:
    // 0x78dee0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x78dee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_78dee4:
    // 0x78dee4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_78dee8:
    if (ctx->pc == 0x78DEE8u) {
        ctx->pc = 0x78DEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DEE4u;
        // 0x78dee8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DEECu;
        goto label_78deec;
    }
    ctx->pc = 0x78DEE4u;
    {
        const bool branch_taken_0x78dee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78dee4) {
            ctx->pc = 0x78DEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78DEE4u;
            // 0x78dee8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78DED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ded0;
        }
    }
    ctx->pc = 0x78DEECu;
label_78deec:
    // 0x78deec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78deecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78def0:
    // 0x78def0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x78def0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78def4:
    // 0x78def4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x78def4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78def8:
    // 0x78def8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78def8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78defc:
    // 0x78defc: 0x3e00008  jr          $ra
label_78df00:
    if (ctx->pc == 0x78DF00u) {
        ctx->pc = 0x78DF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DEFCu;
        // 0x78df00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78DF04u;
        goto label_78df04;
    }
    ctx->pc = 0x78DEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78DF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DEFCu;
        // 0x78df00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78DEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78DF04u;
label_78df04:
    // 0x78df04: 0x0  nop
    ctx->pc = 0x78df04u;
    // NOP
}
