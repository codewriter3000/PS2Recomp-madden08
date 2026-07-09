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

// Function: sub_0070B9F8
// Address: 0x70b9f8 - 0x70ba98
void sub_0070B9F8_0x70b9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B9F8_0x70b9f8");
#endif

    switch (ctx->pc) {
        case 0x70ba24u: goto label_70ba24;
        case 0x70ba38u: goto label_70ba38;
        case 0x70ba4cu: goto label_70ba4c;
        case 0x70ba60u: goto label_70ba60;
        case 0x70ba78u: goto label_70ba78;
        default: break;
    }

    ctx->pc = 0x70b9f8u;

    // 0x70b9f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x70b9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x70b9fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70b9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70ba00: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x70ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x70ba04: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x70ba04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x70ba08: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x70ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x70ba0c: 0x24a54f48  addiu       $a1, $a1, 0x4F48
    ctx->pc = 0x70ba0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20296));
    // 0x70ba10: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x70ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x70ba14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70ba14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ba18: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x70ba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x70ba1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70BA1Cu;
    SET_GPR_U32(ctx, 31, 0x70BA24u);
    ctx->pc = 0x70BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BA1Cu;
    // 0x70ba20: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70BA1Cu, 0x70BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BA24u;
label_70ba24:
    // 0x70ba24: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x70ba24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x70ba28: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x70ba28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x70ba2c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x70ba2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70ba30: 0xc184700  jal         func_611C00
    ctx->pc = 0x70BA30u;
    SET_GPR_U32(ctx, 31, 0x70BA38u);
    ctx->pc = 0x70BA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BA30u;
    // 0x70ba34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611C00u, 0x70BA30u, 0x70BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BA38u;
label_70ba38:
    // 0x70ba38: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x70ba38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x70ba3c: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x70ba3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x70ba40: 0x26104f70  addiu       $s0, $s0, 0x4F70
    ctx->pc = 0x70ba40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20336));
    // 0x70ba44: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x70BA44u;
    SET_GPR_U32(ctx, 31, 0x70BA4Cu);
    ctx->pc = 0x70BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BA44u;
    // 0x70ba48: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x70BA44u, 0x70BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BA4Cu;
label_70ba4c:
    // 0x70ba4c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x70ba4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x70ba50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70ba50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ba54: 0x83b20055  lb          $s2, 0x55($sp)
    ctx->pc = 0x70ba54u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 85)));
    // 0x70ba58: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x70BA58u;
    SET_GPR_U32(ctx, 31, 0x70BA60u);
    ctx->pc = 0x70BA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BA58u;
    // 0x70ba5c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x70BA58u, 0x70BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BA60u;
label_70ba60:
    // 0x70ba60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70ba60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ba64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x70ba64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ba68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x70ba68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ba6c: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x70ba6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x70ba70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70BA70u;
    SET_GPR_U32(ctx, 31, 0x70BA78u);
    ctx->pc = 0x70BA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70BA70u;
    // 0x70ba74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70BA70u, 0x70BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70BA78u;
label_70ba78:
    // 0x70ba78: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x70ba78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70ba7c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x70ba7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70ba80: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x70ba80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70ba84: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x70ba84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70ba88: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x70ba88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x70ba8c: 0x3e00008  jr          $ra
    ctx->pc = 0x70BA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70BA8Cu;
        // 0x70ba90: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70BA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70BA94u;
    // 0x70ba94: 0x0  nop
    ctx->pc = 0x70ba94u;
    // NOP
}
