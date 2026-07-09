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

// Function: FUN_0068b360
// Address: 0x68b360 - 0x68b438
void FUN_0068b360_0x68b360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068b360_0x68b360");
#endif

    switch (ctx->pc) {
        case 0x68b398u: goto label_68b398;
        case 0x68b3e8u: goto label_68b3e8;
        case 0x68b408u: goto label_68b408;
        case 0x68b424u: goto label_68b424;
        default: break;
    }

    ctx->pc = 0x68b360u;

    // 0x68b360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68b360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68b364: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68b364u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x68b368: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20
    ctx->pc = 0x68b368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    // 0x68b36c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68b36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x68b370: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68b370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68b374: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b378: 0xa4c40024  sh          $a0, 0x24($a2)
    ctx->pc = 0x68b378u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b37c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x68b37cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b380: 0x24a5c600  addiu       $a1, $a1, -0x3A00
    ctx->pc = 0x68b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952448));
    // 0x68b384: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x68b384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x68b388: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x68b388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x68b38c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B390u;
    SET_GPR_U32(ctx, 31, 0x68B398u);
    ctx->pc = 0x68B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B390u;
    // 0x68b394: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B390u, 0x68B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B398u;
label_68b398:
    // 0x68b398: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x68b398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b39c: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x68b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x68b3a0: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68B3A0u;
    {
        const bool branch_taken_0x68b3a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x68B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B3A0u;
        // 0x68b3a4: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b3a0) {
            ctx->pc = 0x68B3B4u;
            goto label_68b3b4;
        }
    }
    ctx->pc = 0x68B3A8u;
    // 0x68b3a8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x68b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x68b3ac: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x68B3ACu;
    {
        const bool branch_taken_0x68b3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B3ACu;
        // 0x68b3b0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b3ac) {
            ctx->pc = 0x68B424u;
            goto label_68b424;
        }
    }
    ctx->pc = 0x68B3B4u;
label_68b3b4:
    // 0x68b3b4: 0x14e20004  bne         $a3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68B3B4u;
    {
        const bool branch_taken_0x68b3b4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x68B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B3B4u;
        // 0x68b3b8: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b3b4) {
            ctx->pc = 0x68B3C8u;
            goto label_68b3c8;
        }
    }
    ctx->pc = 0x68B3BCu;
    // 0x68b3bc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x68b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x68b3c0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x68B3C0u;
    {
        const bool branch_taken_0x68b3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B3C0u;
        // 0x68b3c4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b3c0) {
            ctx->pc = 0x68B424u;
            goto label_68b424;
        }
    }
    ctx->pc = 0x68B3C8u;
label_68b3c8:
    // 0x68b3c8: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x68b3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x68b3cc: 0x24a5c620  addiu       $a1, $a1, -0x39E0
    ctx->pc = 0x68b3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952480));
    // 0x68b3d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b3d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68b3d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b3d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x68b3d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b3dc: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x68b3dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x68b3e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B3E0u;
    SET_GPR_U32(ctx, 31, 0x68B3E8u);
    ctx->pc = 0x68B3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B3E0u;
    // 0x68b3e4: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B3E0u, 0x68B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B3E8u;
label_68b3e8:
    // 0x68b3e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x68B3E8u;
    {
        const bool branch_taken_0x68b3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B3E8u;
        // 0x68b3ec: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b3e8) {
            ctx->pc = 0x68B424u;
            goto label_68b424;
        }
    }
    ctx->pc = 0x68B3F0u;
    // 0x68b3f0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x68b3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68b3f4: 0x24a5c680  addiu       $a1, $a1, -0x3980
    ctx->pc = 0x68b3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952576));
    // 0x68b3f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b3fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68b3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B400u;
    SET_GPR_U32(ctx, 31, 0x68B408u);
    ctx->pc = 0x68B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B400u;
    // 0x68b404: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B400u, 0x68B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B408u;
label_68b408:
    // 0x68b408: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68B408u;
    {
        const bool branch_taken_0x68b408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B408u;
        // 0x68b40c: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b408) {
            ctx->pc = 0x68B424u;
            goto label_68b424;
        }
    }
    ctx->pc = 0x68B410u;
    // 0x68b410: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68b410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b414: 0x24a5c6c8  addiu       $a1, $a1, -0x3938
    ctx->pc = 0x68b414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952648));
    // 0x68b418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68b418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b41c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B41Cu;
    SET_GPR_U32(ctx, 31, 0x68B424u);
    ctx->pc = 0x68B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B41Cu;
    // 0x68b420: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B41Cu, 0x68B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B424u;
label_68b424:
    // 0x68b424: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x68b424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x68b428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x68b428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68b42c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68b42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b430: 0x3e00008  jr          $ra
    ctx->pc = 0x68B430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B430u;
        // 0x68b434: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B438u;
}
