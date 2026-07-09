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

// Function: sub_006EC780
// Address: 0x6ec780 - 0x6ec808
void sub_006EC780_0x6ec780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EC780_0x6ec780");
#endif

    switch (ctx->pc) {
        case 0x6ec7b4u: goto label_6ec7b4;
        case 0x6ec7e8u: goto label_6ec7e8;
        default: break;
    }

    ctx->pc = 0x6ec780u;

    // 0x6ec780: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ec780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ec784: 0x24060fff  addiu       $a2, $zero, 0xFFF
    ctx->pc = 0x6ec784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x6ec788: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ec788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ec78c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ec78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ec790: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6ec790u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec794: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ec794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec798: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6ec798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6ec79c: 0x3c044c59  lui         $a0, 0x4C59
    ctx->pc = 0x6ec79cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19545 << 16));
    // 0x6ec7a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ec7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ec7a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ec7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ec7a8: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6ec7a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6ec7ac: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6EC7ACu;
    SET_GPR_U32(ctx, 31, 0x6EC7B4u);
    ctx->pc = 0x6EC7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC7ACu;
    // 0x6ec7b0: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6EC7ACu, 0x6EC7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC7B4u;
label_6ec7b4:
    // 0x6ec7b4: 0x920817c9  lbu         $t0, 0x17C9($s0)
    ctx->pc = 0x6ec7b4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6089)));
    // 0x6ec7b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6ec7b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec7bc: 0x920917c8  lbu         $t1, 0x17C8($s0)
    ctx->pc = 0x6ec7bcu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6088)));
    // 0x6ec7c0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ec7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ec7c4: 0x8e0b17ac  lw          $t3, 0x17AC($s0)
    ctx->pc = 0x6ec7c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6060)));
    // 0x6ec7c8: 0x260717ca  addiu       $a3, $s0, 0x17CA
    ctx->pc = 0x6ec7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 6090));
    // 0x6ec7cc: 0x8e0a17c0  lw          $t2, 0x17C0($s0)
    ctx->pc = 0x6ec7ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6080)));
    // 0x6ec7d0: 0x24a5ef18  addiu       $a1, $a1, -0x10E8
    ctx->pc = 0x6ec7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962968));
    // 0x6ec7d4: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec7d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec7dc: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x6ec7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x6ec7e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC7E0u;
    SET_GPR_U32(ctx, 31, 0x6EC7E8u);
    ctx->pc = 0x6EC7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC7E0u;
    // 0x6ec7e4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC7E0u, 0x6EC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC7E8u;
label_6ec7e8:
    // 0x6ec7e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ec7e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec7ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6ec7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ec7f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6ec7f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ec7f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6ec7f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ec7f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ec7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ec7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC7FCu;
        // 0x6ec800: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC804u;
    // 0x6ec804: 0x0  nop
    ctx->pc = 0x6ec804u;
    // NOP
}
