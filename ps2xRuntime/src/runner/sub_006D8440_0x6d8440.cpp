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

// Function: sub_006D8440
// Address: 0x6d8440 - 0x6d84c8
void sub_006D8440_0x6d8440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D8440_0x6d8440");
#endif

    switch (ctx->pc) {
        case 0x6d846cu: goto label_6d846c;
        case 0x6d8474u: goto label_6d8474;
        case 0x6d8480u: goto label_6d8480;
        case 0x6d8488u: goto label_6d8488;
        case 0x6d84a8u: goto label_6d84a8;
        default: break;
    }

    ctx->pc = 0x6d8440u;

    // 0x6d8440: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d8440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d8444: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x6d8444u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6d8448: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d8448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d844c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x6d844cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x6d8450: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d8450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d8454: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6d8454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8458: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d8458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d845c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6d845cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8460: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d8460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d8464: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x6D8464u;
    SET_GPR_U32(ctx, 31, 0x6D846Cu);
    ctx->pc = 0x6D8468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8464u;
    // 0x6d8468: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x6D8464u, 0x6D846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D846Cu;
label_6d846c:
    // 0x6d846c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6D846Cu;
    SET_GPR_U32(ctx, 31, 0x6D8474u);
    ctx->pc = 0x6D8470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D846Cu;
    // 0x6d8470: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6D846Cu, 0x6D8474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8474u;
label_6d8474:
    // 0x6d8474: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6d8474u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6d8478: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6D8478u;
    SET_GPR_U32(ctx, 31, 0x6D8480u);
    ctx->pc = 0x6D847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8478u;
    // 0x6d847c: 0x2610af98  addiu       $s0, $s0, -0x5068 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6D8478u, 0x6D8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8480u;
label_6d8480:
    // 0x6d8480: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6D8480u;
    SET_GPR_U32(ctx, 31, 0x6D8488u);
    ctx->pc = 0x6D8484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8480u;
    // 0x6d8484: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6D8480u, 0x6D8488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8488u;
label_6d8488:
    // 0x6d8488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d8488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d848c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6d848cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8490: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x6d8490u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8494: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d8494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8498: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d8498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d849c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x6d849cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d84a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D84A0u;
    SET_GPR_U32(ctx, 31, 0x6D84A8u);
    ctx->pc = 0x6D84A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D84A0u;
    // 0x6d84a4: 0x240afffc  addiu       $t2, $zero, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D84A0u, 0x6D84A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D84A8u;
label_6d84a8:
    // 0x6d84a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6d84a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d84ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d84acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d84b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d84b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d84b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d84b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d84b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d84b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d84bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6D84BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D84BCu;
        // 0x6d84c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D84BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D84C4u;
    // 0x6d84c4: 0x0  nop
    ctx->pc = 0x6d84c4u;
    // NOP
}
