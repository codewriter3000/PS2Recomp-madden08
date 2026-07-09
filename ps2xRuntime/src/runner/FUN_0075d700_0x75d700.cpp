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

// Function: FUN_0075d700
// Address: 0x75d700 - 0x75d790
void FUN_0075d700_0x75d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075d700_0x75d700");
#endif

    switch (ctx->pc) {
        case 0x75d770u: goto label_75d770;
        case 0x75d77cu: goto label_75d77c;
        default: break;
    }

    ctx->pc = 0x75d700u;

    // 0x75d700: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x75d700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x75d704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75d704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75d708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75d708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75d70c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x75d70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x75d710: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75d710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d714: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x75d714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x75d718: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x75d718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x75d71c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75d71cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d720: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x75d720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x75d724: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75d724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d728: 0xe7ad0014  swc1        $f13, 0x14($sp)
    ctx->pc = 0x75d728u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x75d72c: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x75d72cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x75d730: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x75d730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x75d734: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x75d734u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75d738: 0xe7af0034  swc1        $f15, 0x34($sp)
    ctx->pc = 0x75d738u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x75d73c: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x75d73cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x75d740: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x75d740u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x75d744: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x75d744u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x75d748: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x75d748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x75d74c: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x75d74cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x75d750: 0xe7ae0010  swc1        $f14, 0x10($sp)
    ctx->pc = 0x75d750u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x75d754: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x75d754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x75d758: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x75d758u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x75d75c: 0xe7af0024  swc1        $f15, 0x24($sp)
    ctx->pc = 0x75d75cu;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x75d760: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x75d760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x75d764: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x75d764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x75d768: 0xc1fd068  jal         func_7F41A0
    ctx->pc = 0x75D768u;
    SET_GPR_U32(ctx, 31, 0x75D770u);
    ctx->pc = 0x75D76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D768u;
    // 0x75d76c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F41A0u, 0x75D768u, 0x75D770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D770u;
label_75d770:
    // 0x75d770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75d770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d774: 0xc1d7544  jal         func_75D510
    ctx->pc = 0x75D774u;
    SET_GPR_U32(ctx, 31, 0x75D77Cu);
    ctx->pc = 0x75D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D774u;
    // 0x75d778: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D510u, 0x75D774u, 0x75D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D77Cu;
label_75d77c:
    // 0x75d77c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x75d77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x75d780: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x75d780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x75d784: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x75d784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x75d788: 0x3e00008  jr          $ra
    ctx->pc = 0x75D788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D788u;
        // 0x75d78c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D790u;
}
