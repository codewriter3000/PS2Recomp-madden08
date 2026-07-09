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

// Function: sub_00245CF8
// Address: 0x245cf8 - 0x245f80
void sub_00245CF8_0x245cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245CF8_0x245cf8");
#endif

    switch (ctx->pc) {
        case 0x245d20u: goto label_245d20;
        case 0x245d60u: goto label_245d60;
        case 0x245d84u: goto label_245d84;
        case 0x245da0u: goto label_245da0;
        case 0x245db8u: goto label_245db8;
        case 0x245dc4u: goto label_245dc4;
        case 0x245df0u: goto label_245df0;
        case 0x245e50u: goto label_245e50;
        case 0x245eb0u: goto label_245eb0;
        case 0x245f24u: goto label_245f24;
        case 0x245f40u: goto label_245f40;
        case 0x245f4cu: goto label_245f4c;
        default: break;
    }

    ctx->pc = 0x245cf8u;

    // 0x245cf8: 0x8f82e2ac  lw          $v0, -0x1D54($gp)
    ctx->pc = 0x245cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959788)));
    // 0x245cfc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245cfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x245d00: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x245d00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x245d04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x245D04u;
    {
        const bool branch_taken_0x245d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x245D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D04u;
        // 0x245d08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d04) {
            ctx->pc = 0x245D18u;
            goto label_245d18;
        }
    }
    ctx->pc = 0x245D0Cu;
    // 0x245d0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x245d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x245d10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x245D10u;
    {
        const bool branch_taken_0x245d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D10u;
        // 0x245d14: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d10) {
            ctx->pc = 0x245D20u;
            goto label_245d20;
        }
    }
    ctx->pc = 0x245D18u;
label_245d18:
    // 0x245d18: 0xc091aa4  jal         func_246A90
    ctx->pc = 0x245D18u;
    SET_GPR_U32(ctx, 31, 0x245D20u);
    ctx->pc = 0x245D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D18u;
    // 0x245d1c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x246A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A90u, 0x245D18u, 0x245D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D20u;
label_245d20:
    // 0x245d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245d24: 0x3e00008  jr          $ra
    ctx->pc = 0x245D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D24u;
        // 0x245d28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245D2Cu;
    // 0x245d2c: 0x0  nop
    ctx->pc = 0x245d2cu;
    // NOP
    // 0x245d30: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x245d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x245d34: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x245d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x245d38: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x245d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x245d3c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x245d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x245d40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x245d40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d44: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x245d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x245d48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x245d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d4c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x245d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x245d50: 0x12220080  beq         $s1, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x245D50u;
    {
        const bool branch_taken_0x245d50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x245D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D50u;
        // 0x245d54: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d50) {
            ctx->pc = 0x245F54u;
            goto label_245f54;
        }
    }
    ctx->pc = 0x245D58u;
    // 0x245d58: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x245D58u;
    SET_GPR_U32(ctx, 31, 0x245D60u);
    ctx->pc = 0x245D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D58u;
    // 0x245d5c: 0xaf80e2d0  sw          $zero, -0x1D30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959824), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x245D58u, 0x245D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D60u;
label_245d60:
    // 0x245d60: 0x222001b  divu        $zero, $s1, $v0
    ctx->pc = 0x245d60u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x245d64: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x245D64u;
    {
        const bool branch_taken_0x245d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245d64) {
            ctx->pc = 0x245D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245D64u;
            // 0x245d68: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245D6Cu;
            goto label_245d6c;
        }
    }
    ctx->pc = 0x245D6Cu;
label_245d6c:
    // 0x245d6c: 0x1812  mflo        $v1
    ctx->pc = 0x245d6cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x245d70: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x245d70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x245d74: 0x10600076  beqz        $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x245D74u;
    {
        const bool branch_taken_0x245d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x245D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D74u;
        // 0x245d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d74) {
            ctx->pc = 0x245F50u;
            goto label_245f50;
        }
    }
    ctx->pc = 0x245D7Cu;
    // 0x245d7c: 0xc091aba  jal         func_246AE8
    ctx->pc = 0x245D7Cu;
    SET_GPR_U32(ctx, 31, 0x245D84u);
    ctx->pc = 0x245D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D7Cu;
    // 0x245d80: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246AE8u, 0x245D7Cu, 0x245D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D84u;
label_245d84:
    // 0x245d84: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x245d84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x245d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d8c: 0x26104c98  addiu       $s0, $s0, 0x4C98
    ctx->pc = 0x245d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19608));
    // 0x245d90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x245d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x245d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245d98: 0xc0790e2  jal         func_1E4388
    ctx->pc = 0x245D98u;
    SET_GPR_U32(ctx, 31, 0x245DA0u);
    ctx->pc = 0x245D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D98u;
    // 0x245d9c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4388u, 0x245D98u, 0x245DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DA0u;
label_245da0:
    // 0x245da0: 0x93b10000  lbu         $s1, 0x0($sp)
    ctx->pc = 0x245da0u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x245da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x245da8: 0x16220066  bne         $s1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x245DA8u;
    {
        const bool branch_taken_0x245da8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x245DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DA8u;
        // 0x245dac: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x245da8) {
            ctx->pc = 0x245F44u;
            goto label_245f44;
        }
    }
    ctx->pc = 0x245DB0u;
    // 0x245db0: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x245DB0u;
    SET_GPR_U32(ctx, 31, 0x245DB8u);
    ctx->pc = 0x245DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245DB0u;
    // 0x245db4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x245DB0u, 0x245DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DB8u;
label_245db8:
    // 0x245db8: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x245db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x245dbc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x245DBCu;
    SET_GPR_U32(ctx, 31, 0x245DC4u);
    ctx->pc = 0x245DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245DBCu;
    // 0x245dc0: 0x37a50002  ori         $a1, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x245DBCu, 0x245DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DC4u;
label_245dc4:
    // 0x245dc4: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x245dc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x245dc8: 0x1460005e  bnez        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x245DC8u;
    {
        const bool branch_taken_0x245dc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x245DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DC8u;
        // 0x245dcc: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245dc8) {
            ctx->pc = 0x245F44u;
            goto label_245f44;
        }
    }
    ctx->pc = 0x245DD0u;
    // 0x245dd0: 0x14510057  bne         $v0, $s1, . + 4 + (0x57 << 2)
    ctx->pc = 0x245DD0u;
    {
        const bool branch_taken_0x245dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x245DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DD0u;
        // 0x245dd4: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245dd0) {
            ctx->pc = 0x245F30u;
            goto label_245f30;
        }
    }
    ctx->pc = 0x245DD8u;
    // 0x245dd8: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x245dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x245ddc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x245DDCu;
    {
        const bool branch_taken_0x245ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x245DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DDCu;
        // 0x245de0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ddc) {
            ctx->pc = 0x245E44u;
            goto label_245e44;
        }
    }
    ctx->pc = 0x245DE4u;
    // 0x245de4: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x245de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x245de8: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x245de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x245dec: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x245decu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_245df0:
    // 0x245df0: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x245df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x245df4: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x245df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x245df8: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x245df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x245dfc: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x245dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x245e00: 0x68a90017  ldl         $t1, 0x17($a1)
    ctx->pc = 0x245e00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x245e04: 0x6ca90010  ldr         $t1, 0x10($a1)
    ctx->pc = 0x245e04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x245e08: 0x68aa001f  ldl         $t2, 0x1F($a1)
    ctx->pc = 0x245e08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x245e0c: 0x6caa0018  ldr         $t2, 0x18($a1)
    ctx->pc = 0x245e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x245e10: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x245e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e14: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x245e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e18: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x245e18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e1c: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x245e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e20: 0xb0690017  sdl         $t1, 0x17($v1)
    ctx->pc = 0x245e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e24: 0xb4690010  sdr         $t1, 0x10($v1)
    ctx->pc = 0x245e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e28: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x245e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e2c: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x245e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e30: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x245e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x245e34: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x245E34u;
    {
        const bool branch_taken_0x245e34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x245E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E34u;
        // 0x245e38: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e34) {
            ctx->pc = 0x245DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_245df0;
        }
    }
    ctx->pc = 0x245E3Cu;
    // 0x245e3c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x245E3Cu;
    {
        const bool branch_taken_0x245e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245e3c) {
            ctx->pc = 0x245E7Cu;
            goto label_245e7c;
        }
    }
    ctx->pc = 0x245E44u;
label_245e44:
    // 0x245e44: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x245e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x245e48: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x245e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x245e4c: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x245e4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
label_245e50:
    // 0x245e50: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x245e50u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x245e54: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x245e54u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x245e58: 0xdca90010  ld          $t1, 0x10($a1)
    ctx->pc = 0x245e58u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x245e5c: 0xdcaa0018  ld          $t2, 0x18($a1)
    ctx->pc = 0x245e5cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x245e60: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x245e60u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x245e64: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x245e64u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x245e68: 0xfc690010  sd          $t1, 0x10($v1)
    ctx->pc = 0x245e68u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 9));
    // 0x245e6c: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x245e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x245e70: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x245e70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x245e74: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x245E74u;
    {
        const bool branch_taken_0x245e74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x245E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E74u;
        // 0x245e78: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e74) {
            ctx->pc = 0x245E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_245e50;
        }
    }
    ctx->pc = 0x245E7Cu;
label_245e7c:
    // 0x245e7c: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x245e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x245e80: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x245e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x245e84: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x245e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e88: 0x26624c98  addiu       $v0, $s3, 0x4C98
    ctx->pc = 0x245e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 19608));
    // 0x245e8c: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x245e8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x245e90: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x245e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x245e94: 0x24460038  addiu       $a2, $v0, 0x38
    ctx->pc = 0x245e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x245e98: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x245e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x245e9c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x245e9cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245ea0: 0xac440028  sw          $a0, 0x28($v0)
    ctx->pc = 0x245ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 4));
    // 0x245ea4: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x245ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x245ea8: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x245ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
    // 0x245eac: 0x0  nop
    ctx->pc = 0x245eacu;
    // NOP
label_245eb0:
    // 0x245eb0: 0x8cc4ffd8  lw          $a0, -0x28($a2)
    ctx->pc = 0x245eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967256)));
    // 0x245eb4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x245eb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x245eb8: 0x2d250003  sltiu       $a1, $t1, 0x3
    ctx->pc = 0x245eb8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x245ebc: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x245ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x245ec0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x245ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x245ec4: 0x8cc2fff4  lw          $v0, -0xC($a2)
    ctx->pc = 0x245ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967284)));
    // 0x245ec8: 0x8cc3ffe4  lw          $v1, -0x1C($a2)
    ctx->pc = 0x245ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967268)));
    // 0x245ecc: 0xacc2ffd8  sw          $v0, -0x28($a2)
    ctx->pc = 0x245eccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967256), GPR_U32(ctx, 2));
    // 0x245ed0: 0xacc4fff4  sw          $a0, -0xC($a2)
    ctx->pc = 0x245ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967284), GPR_U32(ctx, 4));
    // 0x245ed4: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x245ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x245ed8: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x245ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x245edc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x245edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x245ee0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x245ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x245ee4: 0xacc2ffe4  sw          $v0, -0x1C($a2)
    ctx->pc = 0x245ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967268), GPR_U32(ctx, 2));
    // 0x245ee8: 0x14a0fff1  bnez        $a1, . + 4 + (-0xF << 2)
    ctx->pc = 0x245EE8u;
    {
        const bool branch_taken_0x245ee8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x245EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245EE8u;
        // 0x245eec: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ee8) {
            ctx->pc = 0x245EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_245eb0;
        }
    }
    ctx->pc = 0x245EF0u;
    // 0x245ef0: 0x26624c98  addiu       $v0, $s3, 0x4C98
    ctx->pc = 0x245ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 19608));
    // 0x245ef4: 0x90470044  lbu         $a3, 0x44($v0)
    ctx->pc = 0x245ef4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x245ef8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x245ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245efc: 0x90460045  lbu         $a2, 0x45($v0)
    ctx->pc = 0x245efcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 69)));
    // 0x245f00: 0x90430046  lbu         $v1, 0x46($v0)
    ctx->pc = 0x245f00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x245f04: 0x90450047  lbu         $a1, 0x47($v0)
    ctx->pc = 0x245f04u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 71)));
    // 0x245f08: 0xa0430044  sb          $v1, 0x44($v0)
    ctx->pc = 0x245f08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 68), (uint8_t)GPR_U32(ctx, 3));
    // 0x245f0c: 0xa0470046  sb          $a3, 0x46($v0)
    ctx->pc = 0x245f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 70), (uint8_t)GPR_U32(ctx, 7));
    // 0x245f10: 0xa0450045  sb          $a1, 0x45($v0)
    ctx->pc = 0x245f10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 69), (uint8_t)GPR_U32(ctx, 5));
    // 0x245f14: 0xa0460047  sb          $a2, 0x47($v0)
    ctx->pc = 0x245f14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 71), (uint8_t)GPR_U32(ctx, 6));
    // 0x245f18: 0xa3a70054  sb          $a3, 0x54($sp)
    ctx->pc = 0x245f18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 7));
    // 0x245f1c: 0xc0a1d34  jal         func_2874D0
    ctx->pc = 0x245F1Cu;
    SET_GPR_U32(ctx, 31, 0x245F24u);
    ctx->pc = 0x245F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F1Cu;
    // 0x245f20: 0xa3a60055  sb          $a2, 0x55($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 85), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2874D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2874D0u, 0x245F1Cu, 0x245F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F24u;
label_245f24:
    // 0x245f24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x245f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x245f28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x245F28u;
    {
        const bool branch_taken_0x245f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F28u;
        // 0x245f2c: 0xaf82e2d0  sw          $v0, -0x1D30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245f28) {
            ctx->pc = 0x245F44u;
            goto label_245f44;
        }
    }
    ctx->pc = 0x245F30u;
label_245f30:
    // 0x245f30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x245F30u;
    {
        const bool branch_taken_0x245f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x245f30) {
            ctx->pc = 0x245F44u;
            goto label_245f44;
        }
    }
    ctx->pc = 0x245F38u;
    // 0x245f38: 0xc0a1c70  jal         func_2871C0
    ctx->pc = 0x245F38u;
    SET_GPR_U32(ctx, 31, 0x245F40u);
    ctx->pc = 0x245F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245F38u;
    // 0x245f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2871C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2871C0u, 0x245F38u, 0x245F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F40u;
label_245f40:
    // 0x245f40: 0xaf91e2d0  sw          $s1, -0x1D30($gp)
    ctx->pc = 0x245f40u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959824), GPR_U32(ctx, 17));
label_245f44:
    // 0x245f44: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x245F44u;
    SET_GPR_U32(ctx, 31, 0x245F4Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x245F44u, 0x245F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245F4Cu;
label_245f4c:
    // 0x245f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x245f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_245f50:
    // 0x245f50: 0xa382e2d4  sb          $v0, -0x1D2C($gp)
    ctx->pc = 0x245f50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959828), (uint8_t)GPR_U32(ctx, 2));
label_245f54:
    // 0x245f54: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x245f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x245f58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x245f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245f5c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x245f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x245f60: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x245f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x245f64: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x245f64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x245f68: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x245f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x245f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x245F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F6Cu;
        // 0x245f70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245F74u;
    // 0x245f74: 0x0  nop
    ctx->pc = 0x245f74u;
    // NOP
    // 0x245f78: 0x3e00008  jr          $ra
    ctx->pc = 0x245F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245F78u;
        // 0x245f7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245F80u;
}
