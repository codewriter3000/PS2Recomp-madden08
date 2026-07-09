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

// Function: FUN_00289460
// Address: 0x289460 - 0x289520
void FUN_00289460_0x289460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00289460_0x289460");
#endif

    switch (ctx->pc) {
        case 0x2894d4u: goto label_2894d4;
        case 0x28950cu: goto label_28950c;
        default: break;
    }

    ctx->pc = 0x289460u;

    // 0x289460: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x289460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x289464: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x289464u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x289468: 0x8c8258c8  lw          $v0, 0x58C8($a0)
    ctx->pc = 0x289468u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8858C8u));
    // 0x28946c: 0x248658c8  addiu       $a2, $a0, 0x58C8
    ctx->pc = 0x28946cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 22728));
    // 0x289470: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x289470u;
    {
        const bool branch_taken_0x289470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x289474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289470u;
        // 0x289474: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289470) {
            ctx->pc = 0x289514u;
            goto label_289514;
        }
    }
    ctx->pc = 0x289478u;
    // 0x289478: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x289478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28947c: 0x9783f7c8  lhu         $v1, -0x838($gp)
    ctx->pc = 0x28947cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965192)));
    // 0x289480: 0xac8058c8  sw          $zero, 0x58C8($a0)
    ctx->pc = 0x289480u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 22728), GPR_U32(ctx, 0));
    // 0x289484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x289484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x289488: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x289488u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x28948c: 0x2c630015  sltiu       $v1, $v1, 0x15
    ctx->pc = 0x28948cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x289490: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x289490u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x289494: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x289494u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x289498: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x289498u;
    {
        const bool branch_taken_0x289498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28949Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289498u;
        // 0x28949c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289498) {
            ctx->pc = 0x2894DCu;
            goto label_2894dc;
        }
    }
    ctx->pc = 0x2894A0u;
    // 0x2894a0: 0x9782f7ca  lhu         $v0, -0x836($gp)
    ctx->pc = 0x2894a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965194)));
    // 0x2894a4: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x2894a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x2894a8: 0x24637218  addiu       $v1, $v1, 0x7218
    ctx->pc = 0x2894a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29208));
    // 0x2894ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2894acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2894b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2894b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2894b4: 0x8f87f7bc  lw          $a3, -0x844($gp)
    ctx->pc = 0x2894b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965180)));
    // 0x2894b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2894b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2894bc: 0x9788f7c8  lhu         $t0, -0x838($gp)
    ctx->pc = 0x2894bcu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965192)));
    // 0x2894c0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x2894c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2894c4: 0x24a55678  addiu       $a1, $a1, 0x5678
    ctx->pc = 0x2894c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22136));
    // 0x2894c8: 0x8f8af7d4  lw          $t2, -0x82C($gp)
    ctx->pc = 0x2894c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965204)));
    // 0x2894cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2894CCu;
    SET_GPR_U32(ctx, 31, 0x2894D4u);
    ctx->pc = 0x2894D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2894CCu;
    // 0x2894d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2894CCu, 0x2894D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2894D4u;
label_2894d4:
    // 0x2894d4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2894D4u;
    {
        const bool branch_taken_0x2894d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2894D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2894D4u;
        // 0x2894d8: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2894d4) {
            ctx->pc = 0x289510u;
            goto label_289510;
        }
    }
    ctx->pc = 0x2894DCu;
label_2894dc:
    // 0x2894dc: 0x9782f7ca  lhu         $v0, -0x836($gp)
    ctx->pc = 0x2894dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965194)));
    // 0x2894e0: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x2894e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x2894e4: 0x24637218  addiu       $v1, $v1, 0x7218
    ctx->pc = 0x2894e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29208));
    // 0x2894e8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2894e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2894ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2894ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2894f0: 0x8f87f7bc  lw          $a3, -0x844($gp)
    ctx->pc = 0x2894f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965180)));
    // 0x2894f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2894f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2894f8: 0x8f89f7d4  lw          $t1, -0x82C($gp)
    ctx->pc = 0x2894f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965204)));
    // 0x2894fc: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2894fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x289500: 0x24a556e8  addiu       $a1, $a1, 0x56E8
    ctx->pc = 0x289500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22248));
    // 0x289504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x289504u;
    SET_GPR_U32(ctx, 31, 0x28950Cu);
    ctx->pc = 0x289508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289504u;
    // 0x289508: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x289504u, 0x28950Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28950Cu;
label_28950c:
    // 0x28950c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x28950cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_289510:
    // 0x289510: 0xa782f7c6  sh          $v0, -0x83A($gp)
    ctx->pc = 0x289510u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965190), (uint16_t)GPR_U32(ctx, 2));
label_289514:
    // 0x289514: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x289514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x289518: 0x3e00008  jr          $ra
    ctx->pc = 0x289518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289518u;
        // 0x28951c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289520u;
}
