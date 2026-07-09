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

// Function: FUN_00392f90
// Address: 0x392f90 - 0x393018
void FUN_00392f90_0x392f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00392f90_0x392f90");
#endif

    switch (ctx->pc) {
        case 0x392f90u: goto label_392f90;
        case 0x392f94u: goto label_392f94;
        case 0x392f98u: goto label_392f98;
        case 0x392f9cu: goto label_392f9c;
        case 0x392fa0u: goto label_392fa0;
        case 0x392fa4u: goto label_392fa4;
        case 0x392fa8u: goto label_392fa8;
        case 0x392facu: goto label_392fac;
        case 0x392fb0u: goto label_392fb0;
        case 0x392fb4u: goto label_392fb4;
        case 0x392fb8u: goto label_392fb8;
        case 0x392fbcu: goto label_392fbc;
        case 0x392fc0u: goto label_392fc0;
        case 0x392fc4u: goto label_392fc4;
        case 0x392fc8u: goto label_392fc8;
        case 0x392fccu: goto label_392fcc;
        case 0x392fd0u: goto label_392fd0;
        case 0x392fd4u: goto label_392fd4;
        case 0x392fd8u: goto label_392fd8;
        case 0x392fdcu: goto label_392fdc;
        case 0x392fe0u: goto label_392fe0;
        case 0x392fe4u: goto label_392fe4;
        case 0x392fe8u: goto label_392fe8;
        case 0x392fecu: goto label_392fec;
        case 0x392ff0u: goto label_392ff0;
        case 0x392ff4u: goto label_392ff4;
        case 0x392ff8u: goto label_392ff8;
        case 0x392ffcu: goto label_392ffc;
        case 0x393000u: goto label_393000;
        case 0x393004u: goto label_393004;
        case 0x393008u: goto label_393008;
        case 0x39300cu: goto label_39300c;
        case 0x393010u: goto label_393010;
        case 0x393014u: goto label_393014;
        default: break;
    }

    ctx->pc = 0x392f90u;

label_392f90:
    // 0x392f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x392f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_392f94:
    // 0x392f94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x392f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_392f98:
    // 0x392f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x392f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_392f9c:
    // 0x392f9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x392f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392fa0:
    // 0x392fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392fa4:
    // 0x392fa4: 0xc0e4764  jal         func_391D90
label_392fa8:
    if (ctx->pc == 0x392FA8u) {
        ctx->pc = 0x392FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FA4u;
        // 0x392fa8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392FACu;
        goto label_392fac;
    }
    ctx->pc = 0x392FA4u;
    SET_GPR_U32(ctx, 31, 0x392FACu);
    ctx->pc = 0x392FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392FA4u;
    // 0x392fa8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392FA4u, 0x392FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392FACu;
label_392fac:
    // 0x392fac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392facu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392fb0:
    // 0x392fb0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392fb4:
    // 0x392fb4: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392fb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392fb8:
    // 0x392fb8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_392fbc:
    if (ctx->pc == 0x392FBCu) {
        ctx->pc = 0x392FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FB8u;
        // 0x392fbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392FC0u;
        goto label_392fc0;
    }
    ctx->pc = 0x392FB8u;
    {
        const bool branch_taken_0x392fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FB8u;
        // 0x392fbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392fb8) {
            ctx->pc = 0x393000u;
            goto label_393000;
        }
    }
    ctx->pc = 0x392FC0u;
label_392fc0:
    // 0x392fc0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x392fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_392fc4:
    // 0x392fc4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392fc8:
    // 0x392fc8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392fc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392fcc:
    // 0x392fcc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x392fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_392fd0:
    // 0x392fd0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392fd4:
    // 0x392fd4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392fd8:
    // 0x392fd8: 0x1465000a  bne         $v1, $a1, . + 4 + (0xA << 2)
label_392fdc:
    if (ctx->pc == 0x392FDCu) {
        ctx->pc = 0x392FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FD8u;
        // 0x392fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392FE0u;
        goto label_392fe0;
    }
    ctx->pc = 0x392FD8u;
    {
        const bool branch_taken_0x392fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FD8u;
        // 0x392fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392fd8) {
            ctx->pc = 0x393004u;
            goto label_393004;
        }
    }
    ctx->pc = 0x392FE0u;
label_392fe0:
    // 0x392fe0: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x392fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_392fe4:
    // 0x392fe4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x392fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392fe8:
    // 0x392fe8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x392fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_392fec:
    // 0x392fec: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x392fecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_392ff0:
    // 0x392ff0: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x392ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_392ff4:
    // 0x392ff4: 0x40f809  jalr        $v0
label_392ff8:
    if (ctx->pc == 0x392FF8u) {
        ctx->pc = 0x392FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FF4u;
        // 0x392ff8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392FFCu;
        goto label_392ffc;
    }
    ctx->pc = 0x392FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x392FFCu);
        ctx->pc = 0x392FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392FF4u;
        // 0x392ff8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392FF4u, 0x392FFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392FFCu;
label_392ffc:
    // 0x392ffc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x392ffcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393000:
    // 0x393000: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393004:
    // 0x393004: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x393004u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_393008:
    // 0x393008: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x393008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39300c:
    // 0x39300c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39300cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393010:
    // 0x393010: 0x3e00008  jr          $ra
label_393014:
    if (ctx->pc == 0x393014u) {
        ctx->pc = 0x393014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393010u;
        // 0x393014: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393018u;
        goto label_fallthrough_0x393010;
    }
    ctx->pc = 0x393010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393010u;
        // 0x393014: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393010:
    ctx->pc = 0x393018u;
}
