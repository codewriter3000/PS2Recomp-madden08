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

// Function: sub_00509D00
// Address: 0x509d00 - 0x509da8
void sub_00509D00_0x509d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00509D00_0x509d00");
#endif

    switch (ctx->pc) {
        case 0x509d24u: goto label_509d24;
        case 0x509d34u: goto label_509d34;
        case 0x509d4cu: goto label_509d4c;
        case 0x509d5cu: goto label_509d5c;
        case 0x509d6cu: goto label_509d6c;
        case 0x509d74u: goto label_509d74;
        default: break;
    }

    ctx->pc = 0x509d00u;

    // 0x509d00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x509d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x509d04: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x509d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x509d08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x509d08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509d0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x509d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x509d10: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x509d10u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x509d14: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x509d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x509d18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x509d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x509d1c: 0xc147480  jal         func_51D200
    ctx->pc = 0x509D1Cu;
    SET_GPR_U32(ctx, 31, 0x509D24u);
    ctx->pc = 0x509D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509D1Cu;
    // 0x509d20: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x509D1Cu, 0x509D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509D24u;
label_509d24:
    // 0x509d24: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x509d24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x509d28: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x509d28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x509d2c: 0xc1474e4  jal         func_51D390
    ctx->pc = 0x509D2Cu;
    SET_GPR_U32(ctx, 31, 0x509D34u);
    ctx->pc = 0x509D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509D2Cu;
    // 0x509d30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D390u, 0x509D2Cu, 0x509D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509D34u;
label_509d34:
    // 0x509d34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x509D34u;
    {
        const bool branch_taken_0x509d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x509D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509D34u;
        // 0x509d38: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509d34) {
            ctx->pc = 0x509D50u;
            goto label_509d50;
        }
    }
    ctx->pc = 0x509D3Cu;
    // 0x509d3c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x509d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x509d40: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x509d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x509d44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x509D44u;
    SET_GPR_U32(ctx, 31, 0x509D4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x509D44u, 0x509D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509D4Cu;
label_509d4c:
    // 0x509d4c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x509d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_509d50:
    // 0x509d50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x509d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509d54: 0xc14750a  jal         func_51D428
    ctx->pc = 0x509D54u;
    SET_GPR_U32(ctx, 31, 0x509D5Cu);
    ctx->pc = 0x509D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509D54u;
    // 0x509d58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x509D54u, 0x509D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509D5Cu;
label_509d5c:
    // 0x509d5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x509d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509d60: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x509d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x509d64: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x509D64u;
    SET_GPR_U32(ctx, 31, 0x509D6Cu);
    ctx->pc = 0x509D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509D64u;
    // 0x509d68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x509D64u, 0x509D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509D6Cu;
label_509d6c:
    // 0x509d6c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x509D6Cu;
    SET_GPR_U32(ctx, 31, 0x509D74u);
    ctx->pc = 0x509D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509D6Cu;
    // 0x509d70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x509D6Cu, 0x509D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509D74u;
label_509d74:
    // 0x509d74: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x509d74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x509d78: 0x0  nop
    ctx->pc = 0x509d78u;
    // NOP
    // 0x509d7c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x509D7Cu;
    {
        const bool branch_taken_0x509d7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x509d7c) {
            ctx->pc = 0x509D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x509D7Cu;
            // 0x509d80: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x509D84u;
            goto label_509d84;
        }
    }
    ctx->pc = 0x509D84u;
label_509d84:
    // 0x509d84: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x509d84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509d88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x509d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x509d8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x509d8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x509d90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x509d90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509d94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x509d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509d98: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x509d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x509d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x509D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509D9Cu;
        // 0x509da0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509DA4u;
    // 0x509da4: 0x0  nop
    ctx->pc = 0x509da4u;
    // NOP
}
