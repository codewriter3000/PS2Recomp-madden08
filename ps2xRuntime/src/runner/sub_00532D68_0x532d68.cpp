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

// Function: sub_00532D68
// Address: 0x532d68 - 0x532e00
void sub_00532D68_0x532d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00532D68_0x532d68");
#endif

    switch (ctx->pc) {
        case 0x532d90u: goto label_532d90;
        case 0x532db8u: goto label_532db8;
        case 0x532dc4u: goto label_532dc4;
        case 0x532dd8u: goto label_532dd8;
        case 0x532de4u: goto label_532de4;
        default: break;
    }

    ctx->pc = 0x532d68u;

    // 0x532d68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x532d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x532d6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x532d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x532d70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x532d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x532d74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x532d74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532d78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x532d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x532d7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x532d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532d80: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x532d80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x532d84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x532d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x532d88: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x532D88u;
    SET_GPR_U32(ctx, 31, 0x532D90u);
    ctx->pc = 0x532D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532D88u;
    // 0x532d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x532D88u, 0x532D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532D90u;
label_532d90:
    // 0x532d90: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x532d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x532d94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x532d94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x532d98: 0x0  nop
    ctx->pc = 0x532d98u;
    // NOP
    // 0x532d9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x532d9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x532da0: 0x0  nop
    ctx->pc = 0x532da0u;
    // NOP
    // 0x532da4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x532DA4u;
    {
        const bool branch_taken_0x532da4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x532DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532DA4u;
        // 0x532da8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532da4) {
            ctx->pc = 0x532DE4u;
            goto label_532de4;
        }
    }
    ctx->pc = 0x532DACu;
    // 0x532dac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x532dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532db0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x532DB0u;
    SET_GPR_U32(ctx, 31, 0x532DB8u);
    ctx->pc = 0x532DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532DB0u;
    // 0x532db4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x532DB0u, 0x532DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532DB8u;
label_532db8:
    // 0x532db8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x532db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532dbc: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x532DBCu;
    SET_GPR_U32(ctx, 31, 0x532DC4u);
    ctx->pc = 0x532DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532DBCu;
    // 0x532dc0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x532DBCu, 0x532DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532DC4u;
label_532dc4:
    // 0x532dc4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x532dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x532dc8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x532dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x532dcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x532dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532dd0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x532DD0u;
    SET_GPR_U32(ctx, 31, 0x532DD8u);
    ctx->pc = 0x532DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532DD0u;
    // 0x532dd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x532DD0u, 0x532DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532DD8u;
label_532dd8:
    // 0x532dd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x532dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532ddc: 0xc14cb1c  jal         func_532C70
    ctx->pc = 0x532DDCu;
    SET_GPR_U32(ctx, 31, 0x532DE4u);
    ctx->pc = 0x532DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532DDCu;
    // 0x532de0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x532C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x532C70u, 0x532DDCu, 0x532DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532DE4u;
label_532de4:
    // 0x532de4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x532de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x532de8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x532de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x532dec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x532decu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x532df0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x532df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532df4: 0x3e00008  jr          $ra
    ctx->pc = 0x532DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532DF4u;
        // 0x532df8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532DFCu;
    // 0x532dfc: 0x0  nop
    ctx->pc = 0x532dfcu;
    // NOP
}
