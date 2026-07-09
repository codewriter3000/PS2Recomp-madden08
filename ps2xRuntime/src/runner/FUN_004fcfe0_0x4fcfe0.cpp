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

// Function: FUN_004fcfe0
// Address: 0x4fcfe0 - 0x4fd058
void FUN_004fcfe0_0x4fcfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fcfe0_0x4fcfe0");
#endif

    switch (ctx->pc) {
        case 0x4fd004u: goto label_4fd004;
        case 0x4fd010u: goto label_4fd010;
        default: break;
    }

    ctx->pc = 0x4fcfe0u;

    // 0x4fcfe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4fcfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4fcfe4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4fcfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4fcfe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4fcfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4fcfec: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x4fcfecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4fcff0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4fcff0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4fcff4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fcff4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fcff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fcff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fcffc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4FCFFCu;
    SET_GPR_U32(ctx, 31, 0x4FD004u);
    ctx->pc = 0x4FD000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FCFFCu;
    // 0x4fd000: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4FCFFCu, 0x4FD004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD004u;
label_4fd004:
    // 0x4fd004: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4fd004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd008: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FD008u;
    SET_GPR_U32(ctx, 31, 0x4FD010u);
    ctx->pc = 0x4FD00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD008u;
    // 0x4fd00c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FD008u, 0x4FD010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD010u;
label_4fd010:
    // 0x4fd010: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4fd010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fd014: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4fd014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fd018: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4fd018u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4fd01c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4fd01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4fd020: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fd020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fd024: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x4fd024u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x4fd028: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4fd028u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4fd02c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4fd02cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fd030: 0x0  nop
    ctx->pc = 0x4fd030u;
    // NOP
    // 0x4fd034: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FD034u;
    {
        const bool branch_taken_0x4fd034 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD034u;
        // 0x4fd038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd034) {
            ctx->pc = 0x4FD040u;
            goto label_4fd040;
        }
    }
    ctx->pc = 0x4FD03Cu;
    // 0x4fd03c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4fd03cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4fd040:
    // 0x4fd040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4fd040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4fd044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fd048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fd048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fd04c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4fd04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fd050: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD050u;
        // 0x4fd054: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD058u;
}
