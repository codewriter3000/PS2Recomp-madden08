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

// Function: FUN_00823f68
// Address: 0x823f68 - 0x824068
void FUN_00823f68_0x823f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00823f68_0x823f68");
#endif

    switch (ctx->pc) {
        case 0x823f90u: goto label_823f90;
        case 0x823fa4u: goto label_823fa4;
        case 0x823fe8u: goto label_823fe8;
        case 0x824028u: goto label_824028;
        default: break;
    }

    ctx->pc = 0x823f68u;

    // 0x823f68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x823f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x823f6c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x823f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x823f70: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x823f70u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x823f74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x823f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x823f78: 0x8e42fd18  lw          $v0, -0x2E8($s2)
    ctx->pc = 0x823f78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88FD18u));
    // 0x823f7c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x823f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x823f80: 0x4410032  bgez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x823F80u;
    {
        const bool branch_taken_0x823f80 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x823F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823F80u;
        // 0x823f84: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823f80) {
            ctx->pc = 0x82404Cu;
            goto label_82404c;
        }
    }
    ctx->pc = 0x823F88u;
    // 0x823f88: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x823f88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
    // 0x823f8c: 0x26309400  addiu       $s0, $s1, -0x6C00
    ctx->pc = 0x823f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939648));
label_823f90:
    // 0x823f90: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x823f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x823f94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x823f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823f98: 0x34a50006  ori         $a1, $a1, 0x6
    ctx->pc = 0x823f98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6);
    // 0x823f9c: 0xc20871c  jal         func_821C70
    ctx->pc = 0x823F9Cu;
    SET_GPR_U32(ctx, 31, 0x823FA4u);
    ctx->pc = 0x823FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823F9Cu;
    // 0x823fa0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x823F9Cu, 0x823FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823FA4u;
label_823fa4:
    // 0x823fa4: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x823FA4u;
    {
        const bool branch_taken_0x823fa4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x823fa4) {
            ctx->pc = 0x823FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x823FA4u;
            // 0x823fa8: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x823FB4u;
            goto label_823fb4;
        }
    }
    ctx->pc = 0x823FACu;
    // 0x823fac: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x823FACu;
    {
        const bool branch_taken_0x823fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823FACu;
        // 0x823fb0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823fac) {
            ctx->pc = 0x824050u;
            goto label_824050;
        }
    }
    ctx->pc = 0x823FB4u;
label_823fb4:
    // 0x823fb4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x823FB4u;
    {
        const bool branch_taken_0x823fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x823FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823FB4u;
        // 0x823fb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823fb4) {
            ctx->pc = 0x82401Cu;
            goto label_82401c;
        }
    }
    ctx->pc = 0x823FBCu;
    // 0x823fbc: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x823fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
    // 0x823fc0: 0xae40fd18  sw          $zero, -0x2E8($s2)
    ctx->pc = 0x823fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294966552), GPR_U32(ctx, 0));
    // 0x823fc4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x823fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x823fc8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x823fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x823fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x823fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823fd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x823fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823fd4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x823fd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x823fd8: 0x26299200  addiu       $t1, $s1, -0x6E00
    ctx->pc = 0x823fd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939136));
    // 0x823fdc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x823fdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x823fe0: 0xc208794  jal         func_821E50
    ctx->pc = 0x823FE0u;
    SET_GPR_U32(ctx, 31, 0x823FE8u);
    ctx->pc = 0x823FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x823FE0u;
    // 0x823fe4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x823FE0u, 0x823FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x823FE8u;
label_823fe8:
    // 0x823fe8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x823FE8u;
    {
        const bool branch_taken_0x823fe8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x823FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823FE8u;
        // 0x823fec: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x823fe8) {
            ctx->pc = 0x823FFCu;
            goto label_823ffc;
        }
    }
    ctx->pc = 0x823FF0u;
    // 0x823ff0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x823ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x823ff4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x823FF4u;
    {
        const bool branch_taken_0x823ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x823FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x823FF4u;
        // 0x823ff8: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x823ff4) {
            ctx->pc = 0x824050u;
            goto label_824050;
        }
    }
    ctx->pc = 0x823FFCu;
label_823ffc:
    // 0x823ffc: 0x26279200  addiu       $a3, $s1, -0x6E00
    ctx->pc = 0x823ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939136));
    // 0x824000: 0x24669428  addiu       $a2, $v1, -0x6BD8
    ctx->pc = 0x824000u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939688));
    // 0x824004: 0x88e40003  lwl         $a0, 0x3($a3)
    ctx->pc = 0x824004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x824008: 0x98e40000  lwr         $a0, 0x0($a3)
    ctx->pc = 0x824008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x82400c: 0xa8c40003  swl         $a0, 0x3($a2)
    ctx->pc = 0x82400cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x824010: 0xb8c40000  swr         $a0, 0x0($a2)
    ctx->pc = 0x824010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x824014: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x824014u;
    {
        const bool branch_taken_0x824014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824014u;
        // 0x824018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824014) {
            ctx->pc = 0x824050u;
            goto label_824050;
        }
    }
    ctx->pc = 0x82401Cu;
label_82401c:
    // 0x82401c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x82401cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x824020: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x824020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x824024: 0x0  nop
    ctx->pc = 0x824024u;
    // NOP
label_824028:
    // 0x824028: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x824028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x82402c: 0x0  nop
    ctx->pc = 0x82402cu;
    // NOP
    // 0x824030: 0x0  nop
    ctx->pc = 0x824030u;
    // NOP
    // 0x824034: 0x0  nop
    ctx->pc = 0x824034u;
    // NOP
    // 0x824038: 0x0  nop
    ctx->pc = 0x824038u;
    // NOP
    // 0x82403c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82403Cu;
    {
        const bool branch_taken_0x82403c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x82403c) {
            ctx->pc = 0x824028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_824028;
        }
    }
    ctx->pc = 0x824044u;
    // 0x824044: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x824044u;
    {
        const bool branch_taken_0x824044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x824048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824044u;
        // 0x824048: 0x26309400  addiu       $s0, $s1, -0x6C00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x824044) {
            ctx->pc = 0x823F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_823f90;
        }
    }
    ctx->pc = 0x82404Cu;
label_82404c:
    // 0x82404c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82404cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_824050:
    // 0x824050: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x824050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x824054: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x824054u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x824058: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x824058u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82405c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82405cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x824060: 0x3e00008  jr          $ra
    ctx->pc = 0x824060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x824064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x824060u;
        // 0x824064: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x824060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x824068u;
}
