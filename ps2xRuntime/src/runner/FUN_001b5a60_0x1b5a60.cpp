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

// Function: FUN_001b5a60
// Address: 0x1b5a60 - 0x1b5fa0
void FUN_001b5a60_0x1b5a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b5a60_0x1b5a60");
#endif

    switch (ctx->pc) {
        case 0x1b5ab8u: goto label_1b5ab8;
        case 0x1b5ad8u: goto label_1b5ad8;
        case 0x1b5ae0u: goto label_1b5ae0;
        case 0x1b5aecu: goto label_1b5aec;
        case 0x1b5af4u: goto label_1b5af4;
        case 0x1b5b18u: goto label_1b5b18;
        case 0x1b5b20u: goto label_1b5b20;
        case 0x1b5b30u: goto label_1b5b30;
        case 0x1b5b3cu: goto label_1b5b3c;
        case 0x1b5b5cu: goto label_1b5b5c;
        case 0x1b5b64u: goto label_1b5b64;
        case 0x1b5b80u: goto label_1b5b80;
        case 0x1b5bb4u: goto label_1b5bb4;
        case 0x1b5c14u: goto label_1b5c14;
        case 0x1b5c3cu: goto label_1b5c3c;
        case 0x1b5c48u: goto label_1b5c48;
        case 0x1b5c58u: goto label_1b5c58;
        case 0x1b5c60u: goto label_1b5c60;
        case 0x1b5c70u: goto label_1b5c70;
        case 0x1b5c8cu: goto label_1b5c8c;
        case 0x1b5cb8u: goto label_1b5cb8;
        case 0x1b5cf4u: goto label_1b5cf4;
        case 0x1b5d28u: goto label_1b5d28;
        case 0x1b5d48u: goto label_1b5d48;
        case 0x1b5d54u: goto label_1b5d54;
        case 0x1b5d70u: goto label_1b5d70;
        case 0x1b5da0u: goto label_1b5da0;
        case 0x1b5db0u: goto label_1b5db0;
        case 0x1b5dc4u: goto label_1b5dc4;
        case 0x1b5dccu: goto label_1b5dcc;
        case 0x1b5de0u: goto label_1b5de0;
        case 0x1b5df8u: goto label_1b5df8;
        case 0x1b5e2cu: goto label_1b5e2c;
        case 0x1b5e48u: goto label_1b5e48;
        case 0x1b5e54u: goto label_1b5e54;
        case 0x1b5e78u: goto label_1b5e78;
        case 0x1b5e80u: goto label_1b5e80;
        case 0x1b5ee0u: goto label_1b5ee0;
        case 0x1b5f28u: goto label_1b5f28;
        case 0x1b5f30u: goto label_1b5f30;
        default: break;
    }

    ctx->pc = 0x1b5a60u;

    // 0x1b5a60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1b5a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1b5a64: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b5a68: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1b5a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1b5a6c: 0x2442eff8  addiu       $v0, $v0, -0x1008
    ctx->pc = 0x1b5a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5a70: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1b5a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1b5a74: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1b5a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1b5a78: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1b5a78u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5a7c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1b5a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1b5a80: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1b5a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1b5a84: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1b5a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1b5a88: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1b5a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1b5a8c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1b5a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1b5a90: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1b5a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1b5a94: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b5a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b5a98: 0x97c30000  lhu         $v1, 0x0($fp)
    ctx->pc = 0x1b5a98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1b5a9c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x1b5a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x1b5aa0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b5aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5aa4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x1b5aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b5aa8: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x1b5aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x1b5aac: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b5aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b5ab0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1B5AB0u;
    {
        const bool branch_taken_0x1b5ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AB0u;
        // 0x1b5ab4: 0x8c770000  lw          $s7, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ab0) {
            ctx->pc = 0x1B5BACu;
            goto label_1b5bac;
        }
    }
    ctx->pc = 0x1B5AB8u;
label_1b5ab8:
    // 0x1b5ab8: 0x2444eff8  addiu       $a0, $v0, -0x1008
    ctx->pc = 0x1b5ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5abc: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x1b5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1b5ac0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b5ac4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b5ac4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5ac8: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B5AC8u;
    {
        const bool branch_taken_0x1b5ac8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AC8u;
        // 0x1b5acc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ac8) {
            ctx->pc = 0x1B5BA8u;
            goto label_1b5ba8;
        }
    }
    ctx->pc = 0x1B5AD0u;
    // 0x1b5ad0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b5ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ad4: 0x0  nop
    ctx->pc = 0x1b5ad4u;
    // NOP
label_1b5ad8:
    // 0x1b5ad8: 0xc06d58c  jal         func_1B5630
    ctx->pc = 0x1B5AD8u;
    SET_GPR_U32(ctx, 31, 0x1B5AE0u);
    ctx->pc = 0x1B5ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5AD8u;
    // 0x1b5adc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5630u, 0x1B5AD8u, 0x1B5AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AE0u;
label_1b5ae0:
    // 0x1b5ae0: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1b5ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1b5ae4: 0xc06d4aa  jal         func_1B52A8
    ctx->pc = 0x1B5AE4u;
    SET_GPR_U32(ctx, 31, 0x1B5AECu);
    ctx->pc = 0x1B5AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5AE4u;
    // 0x1b5ae8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52A8u, 0x1B5AE4u, 0x1B5AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AECu;
label_1b5aec:
    // 0x1b5aec: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5AECu;
    SET_GPR_U32(ctx, 31, 0x1B5AF4u);
    ctx->pc = 0x1B5AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5AECu;
    // 0x1b5af0: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5AECu, 0x1B5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5AF4u;
label_1b5af4:
    // 0x1b5af4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b5af4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5af8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b5af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5afc: 0x1263001c  beq         $s3, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B5AFCu;
    {
        const bool branch_taken_0x1b5afc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5AFCu;
        // 0x1b5b00: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5afc) {
            ctx->pc = 0x1B5B70u;
            goto label_1b5b70;
        }
    }
    ctx->pc = 0x1B5B04u;
    // 0x1b5b04: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1b5b04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5b08: 0x2455eff8  addiu       $s5, $v0, -0x1008
    ctx->pc = 0x1b5b08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5b0c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x1b5b0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5b10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b5b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b14: 0x0  nop
    ctx->pc = 0x1b5b14u;
    // NOP
label_1b5b18:
    // 0x1b5b18: 0xc06d51c  jal         func_1B5470
    ctx->pc = 0x1B5B18u;
    SET_GPR_U32(ctx, 31, 0x1B5B20u);
    ctx->pc = 0x1B5B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B18u;
    // 0x1b5b1c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B5B18u, 0x1B5B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B20u;
label_1b5b20:
    // 0x1b5b20: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1B5B20u;
    {
        const bool branch_taken_0x1b5b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B20u;
        // 0x1b5b24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b20) {
            ctx->pc = 0x1B5B5Cu;
            goto label_1b5b5c;
        }
    }
    ctx->pc = 0x1B5B28u;
    // 0x1b5b28: 0xc06d574  jal         func_1B55D0
    ctx->pc = 0x1B5B28u;
    SET_GPR_U32(ctx, 31, 0x1B5B30u);
    ctx->pc = 0x1B5B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B28u;
    // 0x1b5b2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55D0u, 0x1B5B28u, 0x1B5B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B30u;
label_1b5b30:
    // 0x1b5b30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b5b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b34: 0xc06d51c  jal         func_1B5470
    ctx->pc = 0x1B5B34u;
    SET_GPR_U32(ctx, 31, 0x1B5B3Cu);
    ctx->pc = 0x1B5B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B34u;
    // 0x1b5b38: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B5B34u, 0x1B5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B3Cu;
label_1b5b3c:
    // 0x1b5b3c: 0x105600b7  beq         $v0, $s6, . + 4 + (0xB7 << 2)
    ctx->pc = 0x1B5B3Cu;
    {
        const bool branch_taken_0x1b5b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x1B5B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B3Cu;
        // 0x1b5b40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b3c) {
            ctx->pc = 0x1B5E1Cu;
            goto label_1b5e1c;
        }
    }
    ctx->pc = 0x1B5B44u;
    // 0x1b5b44: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x1b5b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1b5b48: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b5b4c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1b5b4cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5b50: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1b5b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1b5b54: 0xc06d5ec  jal         func_1B57B0
    ctx->pc = 0x1B5B54u;
    SET_GPR_U32(ctx, 31, 0x1B5B5Cu);
    ctx->pc = 0x1B5B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B54u;
    // 0x1b5b58: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B57B0u, 0x1B5B54u, 0x1B5B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B5Cu;
label_1b5b5c:
    // 0x1b5b5c: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5B5Cu;
    SET_GPR_U32(ctx, 31, 0x1B5B64u);
    ctx->pc = 0x1B5B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B5Cu;
    // 0x1b5b60: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5B5Cu, 0x1B5B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B64u;
label_1b5b64:
    // 0x1b5b64: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b5b64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b68: 0x1674ffeb  bne         $s3, $s4, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B5B68u;
    {
        const bool branch_taken_0x1b5b68 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        ctx->pc = 0x1B5B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5B68u;
        // 0x1b5b6c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5b68) {
            ctx->pc = 0x1B5B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5b18;
        }
    }
    ctx->pc = 0x1B5B70u;
label_1b5b70:
    // 0x1b5b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b5b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b5b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5b78: 0xc06d542  jal         func_1B5508
    ctx->pc = 0x1B5B78u;
    SET_GPR_U32(ctx, 31, 0x1B5B80u);
    ctx->pc = 0x1B5B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5B78u;
    // 0x1b5b7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5508u, 0x1B5B78u, 0x1B5B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5B80u;
label_1b5b80:
    // 0x1b5b80: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b5b84: 0x2442eff8  addiu       $v0, $v0, -0x1008
    ctx->pc = 0x1b5b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5b88: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x1b5b88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x93F00Cu));
    // 0x1b5b8c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1b5b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b5b90: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b5b90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b5b94: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1b5b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1b5b98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b5b98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5b9c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1b5b9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b5ba0: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1B5BA0u;
    {
        const bool branch_taken_0x1b5ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BA0u;
        // 0x1b5ba4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ba0) {
            ctx->pc = 0x1B5AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5ad8;
        }
    }
    ctx->pc = 0x1B5BA8u;
label_1b5ba8:
    // 0x1b5ba8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1b5ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1b5bac:
    // 0x1b5bac: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5BACu;
    SET_GPR_U32(ctx, 31, 0x1B5BB4u);
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5BACu, 0x1B5BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5BB4u;
label_1b5bb4:
    // 0x1b5bb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b5bb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5bb8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b5bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5bbc: 0x1642ffbe  bne         $s2, $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1B5BBCu;
    {
        const bool branch_taken_0x1b5bbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B5BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BBCu;
        // 0x1b5bc0: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bbc) {
            ctx->pc = 0x1B5AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5ab8;
        }
    }
    ctx->pc = 0x1B5BC4u;
    // 0x1b5bc4: 0x97c30000  lhu         $v1, 0x0($fp)
    ctx->pc = 0x1b5bc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1b5bc8: 0x9782d742  lhu         $v0, -0x28BE($gp)
    ctx->pc = 0x1b5bc8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294956866)));
    // 0x1b5bcc: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B5BCCu;
    {
        const bool branch_taken_0x1b5bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5bcc) {
            ctx->pc = 0x1B5BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5BCCu;
            // 0x1b5bd0: 0xa783d742  sh          $v1, -0x28BE($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294956866), (uint16_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5BE4u;
            goto label_1b5be4;
        }
    }
    ctx->pc = 0x1B5BD4u;
    // 0x1b5bd4: 0x9782d740  lhu         $v0, -0x28C0($gp)
    ctx->pc = 0x1b5bd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294956864)));
    // 0x1b5bd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b5bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b5bdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5BDCu;
    {
        const bool branch_taken_0x1b5bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BDCu;
        // 0x1b5be0: 0xa782d740  sh          $v0, -0x28C0($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294956864), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bdc) {
            ctx->pc = 0x1B5BE8u;
            goto label_1b5be8;
        }
    }
    ctx->pc = 0x1B5BE4u;
label_1b5be4:
    // 0x1b5be4: 0xa780d740  sh          $zero, -0x28C0($gp)
    ctx->pc = 0x1b5be4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294956864), (uint16_t)GPR_U32(ctx, 0));
label_1b5be8:
    // 0x1b5be8: 0x9782d740  lhu         $v0, -0x28C0($gp)
    ctx->pc = 0x1b5be8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294956864)));
    // 0x1b5bec: 0x2c4200c8  sltiu       $v0, $v0, 0xC8
    ctx->pc = 0x1b5becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)200) ? 1 : 0);
    // 0x1b5bf0: 0x1040009c  beqz        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x1B5BF0u;
    {
        const bool branch_taken_0x1b5bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BF0u;
        // 0x1b5bf4: 0x9382d744  lbu         $v0, -0x28BC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956868)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bf0) {
            ctx->pc = 0x1B5E64u;
            goto label_1b5e64;
        }
    }
    ctx->pc = 0x1B5BF8u;
    // 0x1b5bf8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5BF8u;
    {
        const bool branch_taken_0x1b5bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5BF8u;
        // 0x1b5bfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5bf8) {
            ctx->pc = 0x1B5C0Cu;
            goto label_1b5c0c;
        }
    }
    ctx->pc = 0x1B5C00u;
    // 0x1b5c00: 0x9382d745  lbu         $v0, -0x28BB($gp)
    ctx->pc = 0x1b5c00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956869)));
    // 0x1b5c04: 0x10400098  beqz        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x1B5C04u;
    {
        const bool branch_taken_0x1b5c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C04u;
        // 0x1b5c08: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c04) {
            ctx->pc = 0x1B5E68u;
            goto label_1b5e68;
        }
    }
    ctx->pc = 0x1B5C0Cu;
label_1b5c0c:
    // 0x1b5c0c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B5C0Cu;
    SET_GPR_U32(ctx, 31, 0x1B5C14u);
    ctx->pc = 0x1B5C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C0Cu;
    // 0x1b5c10: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B5C0Cu, 0x1B5C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C14u;
label_1b5c14:
    // 0x1b5c14: 0x2c420014  sltiu       $v0, $v0, 0x14
    ctx->pc = 0x1b5c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x1b5c18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5C18u;
    {
        const bool branch_taken_0x1b5c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C18u;
        // 0x1b5c1c: 0x9382d745  lbu         $v0, -0x28BB($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956869)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c18) {
            ctx->pc = 0x1B5C28u;
            goto label_1b5c28;
        }
    }
    ctx->pc = 0x1B5C20u;
    // 0x1b5c20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B5C20u;
    {
        const bool branch_taken_0x1b5c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C20u;
        // 0x1b5c24: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c20) {
            ctx->pc = 0x1B5C30u;
            goto label_1b5c30;
        }
    }
    ctx->pc = 0x1B5C28u;
label_1b5c28:
    // 0x1b5c28: 0x9382d744  lbu         $v0, -0x28BC($gp)
    ctx->pc = 0x1b5c28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956868)));
    // 0x1b5c2c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1b5c2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1b5c30:
    // 0x1b5c30: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1b5c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1b5c34: 0xc06d4aa  jal         func_1B52A8
    ctx->pc = 0x1B5C34u;
    SET_GPR_U32(ctx, 31, 0x1B5C3Cu);
    ctx->pc = 0x1B5C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C34u;
    // 0x1b5c38: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52A8u, 0x1B5C34u, 0x1B5C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C3Cu;
label_1b5c3c:
    // 0x1b5c3c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1B5C3Cu;
    {
        const bool branch_taken_0x1b5c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c3c) {
            ctx->pc = 0x1B5DF0u;
            goto label_1b5df0;
        }
    }
    ctx->pc = 0x1B5C44u;
    // 0x1b5c44: 0x0  nop
    ctx->pc = 0x1b5c44u;
    // NOP
label_1b5c48:
    // 0x1b5c48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b5c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5c4c: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x1b5c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x1b5c50: 0xc06d45e  jal         func_1B5178
    ctx->pc = 0x1B5C50u;
    SET_GPR_U32(ctx, 31, 0x1B5C58u);
    ctx->pc = 0x1B5C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C50u;
    // 0x1b5c54: 0x9465002e  lhu         $a1, 0x2E($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5178u, 0x1B5C50u, 0x1B5C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C58u;
label_1b5c58:
    // 0x1b5c58: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5C58u;
    SET_GPR_U32(ctx, 31, 0x1B5C60u);
    ctx->pc = 0x1B5C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C58u;
    // 0x1b5c5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5C58u, 0x1B5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C60u;
label_1b5c60:
    // 0x1b5c60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b5c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5c64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b5c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5c68: 0x12420061  beq         $s2, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1B5C68u;
    {
        const bool branch_taken_0x1b5c68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b5c68) {
            ctx->pc = 0x1B5DF0u;
            goto label_1b5df0;
        }
    }
    ctx->pc = 0x1B5C70u;
label_1b5c70:
    // 0x1b5c70: 0x12530059  beq         $s2, $s3, . + 4 + (0x59 << 2)
    ctx->pc = 0x1B5C70u;
    {
        const bool branch_taken_0x1b5c70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x1B5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C70u;
        // 0x1b5c74: 0x8fa30048  lw          $v1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c70) {
            ctx->pc = 0x1B5DD8u;
            goto label_1b5dd8;
        }
    }
    ctx->pc = 0x1B5C78u;
    // 0x1b5c78: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B5C78u;
    {
        const bool branch_taken_0x1b5c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C78u;
        // 0x1b5c7c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c78) {
            ctx->pc = 0x1B5D30u;
            goto label_1b5d30;
        }
    }
    ctx->pc = 0x1B5C80u;
    // 0x1b5c80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b5c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5c84: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B5C84u;
    SET_GPR_U32(ctx, 31, 0x1B5C8Cu);
    ctx->pc = 0x1B5C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5C84u;
    // 0x1b5c88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B5C84u, 0x1B5C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5C8Cu;
label_1b5c8c:
    // 0x1b5c8c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5C8Cu;
    {
        const bool branch_taken_0x1b5c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5c8c) {
            ctx->pc = 0x1B5C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5C8Cu;
            // 0x1b5c90: 0x8ef40004  lw          $s4, 0x4($s7) (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5CA0u;
            goto label_1b5ca0;
        }
    }
    ctx->pc = 0x1B5C94u;
    // 0x1b5c94: 0x8ef40000  lw          $s4, 0x0($s7)
    ctx->pc = 0x1b5c94u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1b5c98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B5C98u;
    {
        const bool branch_taken_0x1b5c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5C98u;
        // 0x1b5c9c: 0x8ef50004  lw          $s5, 0x4($s7) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5c98) {
            ctx->pc = 0x1B5CA4u;
            goto label_1b5ca4;
        }
    }
    ctx->pc = 0x1B5CA0u;
label_1b5ca0:
    // 0x1b5ca0: 0x8ef50000  lw          $s5, 0x0($s7)
    ctx->pc = 0x1b5ca0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_1b5ca4:
    // 0x1b5ca4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1b5ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b5ca8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b5cac: 0x2456eff8  addiu       $s6, $v0, -0x1008
    ctx->pc = 0x1b5cacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5cb0: 0xc06d45a  jal         func_1B5168
    ctx->pc = 0x1B5CB0u;
    SET_GPR_U32(ctx, 31, 0x1B5CB8u);
    ctx->pc = 0x1B5CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CB0u;
    // 0x1b5cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5168u, 0x1B5CB0u, 0x1B5CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CB8u;
label_1b5cb8:
    // 0x1b5cb8: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x1b5cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b5cbc: 0x8ec2001c  lw          $v0, 0x1C($s6)
    ctx->pc = 0x1b5cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x1b5cc0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1b5cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1b5cc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b5cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5cc8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1b5cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1b5ccc: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1b5cccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5cd0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5CD0u;
    {
        const bool branch_taken_0x1b5cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5CD0u;
        // 0x1b5cd4: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5cd0) {
            ctx->pc = 0x1B5CF4u;
            goto label_1b5cf4;
        }
    }
    ctx->pc = 0x1B5CD8u;
    // 0x1b5cd8: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x1b5cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x1b5cdc: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b5cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ce0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1b5ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1b5ce4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5ce8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b5ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b5cec: 0xc06d496  jal         func_1B5258
    ctx->pc = 0x1B5CECu;
    SET_GPR_U32(ctx, 31, 0x1B5CF4u);
    ctx->pc = 0x1B5CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5CECu;
    // 0x1b5cf0: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5258u, 0x1B5CECu, 0x1B5CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5CF4u;
label_1b5cf4:
    // 0x1b5cf4: 0x8ec2001c  lw          $v0, 0x1C($s6)
    ctx->pc = 0x1b5cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x1b5cf8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1b5cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1b5cfc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5d00: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1b5d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1b5d04: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x1b5d04u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5d08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B5D08u;
    {
        const bool branch_taken_0x1b5d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D08u;
        // 0x1b5d0c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d08) {
            ctx->pc = 0x1B5D4Cu;
            goto label_1b5d4c;
        }
    }
    ctx->pc = 0x1B5D10u;
    // 0x1b5d10: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x1b5d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x1b5d14: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x1b5d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1b5d18: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5d1c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1b5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1b5d20: 0xc06d496  jal         func_1B5258
    ctx->pc = 0x1B5D20u;
    SET_GPR_U32(ctx, 31, 0x1B5D28u);
    ctx->pc = 0x1B5D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D20u;
    // 0x1b5d24: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5258u, 0x1B5D20u, 0x1B5D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D28u;
label_1b5d28:
    // 0x1b5d28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1B5D28u;
    {
        const bool branch_taken_0x1b5d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5d28) {
            ctx->pc = 0x1B5D4Cu;
            goto label_1b5d4c;
        }
    }
    ctx->pc = 0x1B5D30u;
label_1b5d30:
    // 0x1b5d30: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1b5d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b5d34: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x1b5d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x1b5d38: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x1b5d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1b5d3c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b5d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b5d40: 0xc06d45e  jal         func_1B5178
    ctx->pc = 0x1B5D40u;
    SET_GPR_U32(ctx, 31, 0x1B5D48u);
    ctx->pc = 0x1B5D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D40u;
    // 0x1b5d44: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5178u, 0x1B5D40u, 0x1B5D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D48u;
label_1b5d48:
    // 0x1b5d48: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x1b5d48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1b5d4c:
    // 0x1b5d4c: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5D4Cu;
    SET_GPR_U32(ctx, 31, 0x1B5D54u);
    ctx->pc = 0x1B5D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D4Cu;
    // 0x1b5d50: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5D4Cu, 0x1B5D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5D54u;
label_1b5d54:
    // 0x1b5d54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5d58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b5d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5d5c: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1B5D5Cu;
    {
        const bool branch_taken_0x1b5d5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D5Cu;
        // 0x1b5d60: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d5c) {
            ctx->pc = 0x1B5DD8u;
            goto label_1b5dd8;
        }
    }
    ctx->pc = 0x1B5D64u;
    // 0x1b5d64: 0x12a080  sll         $s4, $s2, 2
    ctx->pc = 0x1b5d64u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b5d68: 0x2416001f  addiu       $s6, $zero, 0x1F
    ctx->pc = 0x1b5d68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b5d6c: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x1b5d6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1b5d70:
    // 0x1b5d70: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1b5d70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b5d74: 0x2442eff8  addiu       $v0, $v0, -0x1008
    ctx->pc = 0x1b5d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5d78: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x1b5d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1b5d7c: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1b5d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1b5d80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b5d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5d84: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1b5d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b5d88: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1b5d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b5d8c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1b5d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1b5d90: 0x1456000c  bne         $v0, $s6, . + 4 + (0xC << 2)
    ctx->pc = 0x1B5D90u;
    {
        const bool branch_taken_0x1b5d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x1B5D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5D90u;
        // 0x1b5d94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5d90) {
            ctx->pc = 0x1B5DC4u;
            goto label_1b5dc4;
        }
    }
    ctx->pc = 0x1B5D98u;
    // 0x1b5d98: 0xc06d58c  jal         func_1B5630
    ctx->pc = 0x1B5D98u;
    SET_GPR_U32(ctx, 31, 0x1B5DA0u);
    ctx->pc = 0x1B5D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5D98u;
    // 0x1b5d9c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5630u, 0x1B5D98u, 0x1B5DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DA0u;
label_1b5da0:
    // 0x1b5da0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b5da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5da4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b5da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5da8: 0xc06d51c  jal         func_1B5470
    ctx->pc = 0x1B5DA8u;
    SET_GPR_U32(ctx, 31, 0x1B5DB0u);
    ctx->pc = 0x1B5DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DA8u;
    // 0x1b5dac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5470u, 0x1B5DA8u, 0x1B5DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DB0u;
label_1b5db0:
    // 0x1b5db0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B5DB0u;
    {
        const bool branch_taken_0x1b5db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DB0u;
        // 0x1b5db4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5db0) {
            ctx->pc = 0x1B5E3Cu;
            goto label_1b5e3c;
        }
    }
    ctx->pc = 0x1B5DB8u;
    // 0x1b5db8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b5db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5dbc: 0xc06d542  jal         func_1B5508
    ctx->pc = 0x1B5DBCu;
    SET_GPR_U32(ctx, 31, 0x1B5DC4u);
    ctx->pc = 0x1B5DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DBCu;
    // 0x1b5dc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5508u, 0x1B5DBCu, 0x1B5DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DC4u;
label_1b5dc4:
    // 0x1b5dc4: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5DC4u;
    SET_GPR_U32(ctx, 31, 0x1B5DCCu);
    ctx->pc = 0x1B5DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DC4u;
    // 0x1b5dc8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5DC4u, 0x1B5DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DCCu;
label_1b5dcc:
    // 0x1b5dcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b5dccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5dd0: 0x1615ffe7  bne         $s0, $s5, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1B5DD0u;
    {
        const bool branch_taken_0x1b5dd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x1B5DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5DD0u;
        // 0x1b5dd4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5dd0) {
            ctx->pc = 0x1B5D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5d70;
        }
    }
    ctx->pc = 0x1B5DD8u;
label_1b5dd8:
    // 0x1b5dd8: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5DD8u;
    SET_GPR_U32(ctx, 31, 0x1B5DE0u);
    ctx->pc = 0x1B5DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DD8u;
    // 0x1b5ddc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5DD8u, 0x1B5DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DE0u;
label_1b5de0:
    // 0x1b5de0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b5de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5de4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1b5de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5de8: 0x1643ffa1  bne         $s2, $v1, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1B5DE8u;
    {
        const bool branch_taken_0x1b5de8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b5de8) {
            ctx->pc = 0x1B5C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5c70;
        }
    }
    ctx->pc = 0x1B5DF0u;
label_1b5df0:
    // 0x1b5df0: 0xc06d49e  jal         func_1B5278
    ctx->pc = 0x1B5DF0u;
    SET_GPR_U32(ctx, 31, 0x1B5DF8u);
    ctx->pc = 0x1B5DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5DF0u;
    // 0x1b5df4: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5278u, 0x1B5DF0u, 0x1B5DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5DF8u;
label_1b5df8:
    // 0x1b5df8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b5df8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5dfc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1b5dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b5e00: 0x1662ff91  bne         $s3, $v0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1B5E00u;
    {
        const bool branch_taken_0x1b5e00 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B5E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E00u;
        // 0x1b5e04: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e00) {
            ctx->pc = 0x1B5C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5c48;
        }
    }
    ctx->pc = 0x1B5E08u;
    // 0x1b5e08: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1b5e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1b5e0c: 0x50600058  beql        $v1, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x1B5E0Cu;
    {
        const bool branch_taken_0x1b5e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5e0c) {
            ctx->pc = 0x1B5E10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5E0Cu;
            // 0x1b5e10: 0xa380d744  sb          $zero, -0x28BC($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294956868), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5F70u;
            goto label_1b5f70;
        }
    }
    ctx->pc = 0x1B5E14u;
    // 0x1b5e14: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1B5E14u;
    {
        const bool branch_taken_0x1b5e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E14u;
        // 0x1b5e18: 0xa380d745  sb          $zero, -0x28BB($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294956869), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e14) {
            ctx->pc = 0x1B5F70u;
            goto label_1b5f70;
        }
    }
    ctx->pc = 0x1B5E1Cu;
label_1b5e1c:
    // 0x1b5e1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b5e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5e20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b5e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5e24: 0xc06d542  jal         func_1B5508
    ctx->pc = 0x1B5E24u;
    SET_GPR_U32(ctx, 31, 0x1B5E2Cu);
    ctx->pc = 0x1B5E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E24u;
    // 0x1b5e28: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5508u, 0x1B5E24u, 0x1B5E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E2Cu;
label_1b5e2c:
    // 0x1b5e2c: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x1b5e2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1b5e30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b5e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b5e34: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x1B5E34u;
    {
        const bool branch_taken_0x1b5e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E34u;
        // 0x1b5e38: 0xa7c20000  sh          $v0, 0x0($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e34) {
            ctx->pc = 0x1B5F70u;
            goto label_1b5f70;
        }
    }
    ctx->pc = 0x1B5E3Cu;
label_1b5e3c:
    // 0x1b5e3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b5e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5e40: 0xc06d5b0  jal         func_1B56C0
    ctx->pc = 0x1B5E40u;
    SET_GPR_U32(ctx, 31, 0x1B5E48u);
    ctx->pc = 0x1B5E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E40u;
    // 0x1b5e44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B56C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B56C0u, 0x1B5E40u, 0x1B5E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E48u;
label_1b5e48:
    // 0x1b5e48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b5e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5e4c: 0xc06d574  jal         func_1B55D0
    ctx->pc = 0x1B5E4Cu;
    SET_GPR_U32(ctx, 31, 0x1B5E54u);
    ctx->pc = 0x1B5E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E4Cu;
    // 0x1b5e50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55D0u, 0x1B5E4Cu, 0x1B5E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E54u;
label_1b5e54:
    // 0x1b5e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b5e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5e58: 0xa382d744  sb          $v0, -0x28BC($gp)
    ctx->pc = 0x1b5e58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956868), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b5e5c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1B5E5Cu;
    {
        const bool branch_taken_0x1b5e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E5Cu;
        // 0x1b5e60: 0xa382d745  sb          $v0, -0x28BB($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294956869), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e5c) {
            ctx->pc = 0x1B5F70u;
            goto label_1b5f70;
        }
    }
    ctx->pc = 0x1B5E64u;
label_1b5e64:
    // 0x1b5e64: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_1b5e68:
    // 0x1b5e68: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x1b5e68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b5e6c: 0x2450eff8  addiu       $s0, $v0, -0x1008
    ctx->pc = 0x1b5e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5e70: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1b5e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b5e74: 0x0  nop
    ctx->pc = 0x1b5e74u;
    // NOP
label_1b5e78:
    // 0x1b5e78: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B5E78u;
    SET_GPR_U32(ctx, 31, 0x1B5E80u);
    ctx->pc = 0x1B5E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5E78u;
    // 0x1b5e7c: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B5E78u, 0x1B5E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5E80u;
label_1b5e80:
    // 0x1b5e80: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b5e80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b5e84: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x1b5e84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1b5e88: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x1b5e88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1b5e8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B5E8Cu;
    {
        const bool branch_taken_0x1b5e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5E8Cu;
        // 0x1b5e90: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5e8c) {
            ctx->pc = 0x1B5E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5e78;
        }
    }
    ctx->pc = 0x1B5E94u;
    // 0x1b5e94: 0x97c50000  lhu         $a1, 0x0($fp)
    ctx->pc = 0x1b5e94u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1b5e98: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b5e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b5e9c: 0xb11023  subu        $v0, $a1, $s1
    ctx->pc = 0x1b5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1b5ea0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b5ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b5ea4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1b5ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1b5ea8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b5ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5eac: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x1b5eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1b5eb0: 0x1492fff1  bne         $a0, $s2, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B5EB0u;
    {
        const bool branch_taken_0x1b5eb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 18));
        ctx->pc = 0x1B5EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5EB0u;
        // 0x1b5eb4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5eb0) {
            ctx->pc = 0x1B5E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5e78;
        }
    }
    ctx->pc = 0x1B5EB8u;
    // 0x1b5eb8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b5ebc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b5ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ec0: 0x2443eff8  addiu       $v1, $v0, -0x1008
    ctx->pc = 0x1b5ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5ec4: 0x9462002c  lhu         $v0, 0x2C($v1)
    ctx->pc = 0x1b5ec4u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x93F024u));
    // 0x1b5ec8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1b5ec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b5ecc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B5ECCu;
    {
        const bool branch_taken_0x1b5ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5ECCu;
        // 0x1b5ed0: 0x2e280001  sltiu       $t0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ecc) {
            ctx->pc = 0x1B5F14u;
            goto label_1b5f14;
        }
    }
    ctx->pc = 0x1B5ED4u;
    // 0x1b5ed4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1b5ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5ed8: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x1b5ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1b5edc: 0x0  nop
    ctx->pc = 0x1b5edcu;
    // NOP
label_1b5ee0:
    // 0x1b5ee0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b5ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b5ee4: 0x2111823  subu        $v1, $s0, $s1
    ctx->pc = 0x1b5ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1b5ee8: 0x26060001  addiu       $a2, $s0, 0x1
    ctx->pc = 0x1b5ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b5eec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1b5eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b5ef0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b5ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5ef4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5ef8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b5ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5efc: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x1b5efcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b5f00: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1b5f00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1b5f04: 0x94e2002c  lhu         $v0, 0x2C($a3)
    ctx->pc = 0x1b5f04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x1b5f08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1b5f08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b5f0c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B5F0Cu;
    {
        const bool branch_taken_0x1b5f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5f0c) {
            ctx->pc = 0x1B5F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5F0Cu;
            // 0x1b5f10: 0x8ce50004  lw          $a1, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5EE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5ee0;
        }
    }
    ctx->pc = 0x1B5F14u;
label_1b5f14:
    // 0x1b5f14: 0x15000010  bnez        $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B5F14u;
    {
        const bool branch_taken_0x1b5f14 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F14u;
        // 0x1b5f18: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f14) {
            ctx->pc = 0x1B5F58u;
            goto label_1b5f58;
        }
    }
    ctx->pc = 0x1B5F1Cu;
    // 0x1b5f1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b5f20: 0x2452eff8  addiu       $s2, $v0, -0x1008
    ctx->pc = 0x1b5f20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b5f24: 0x0  nop
    ctx->pc = 0x1b5f24u;
    // NOP
label_1b5f28:
    // 0x1b5f28: 0xc06d602  jal         func_1B5808
    ctx->pc = 0x1B5F28u;
    SET_GPR_U32(ctx, 31, 0x1B5F30u);
    ctx->pc = 0x1B5808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5808u, 0x1B5F28u, 0x1B5F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5F30u;
label_1b5f30:
    // 0x1b5f30: 0x9643002c  lhu         $v1, 0x2C($s2)
    ctx->pc = 0x1b5f30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x1b5f34: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1b5f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b5f38: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x1b5f38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1b5f3c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x1b5f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1b5f40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b5f40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b5f44: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1b5f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b5f48: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1b5f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1b5f4c: 0x230202b  sltu        $a0, $s1, $s0
    ctx->pc = 0x1b5f4cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1b5f50: 0x1080fff5  beqz        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B5F50u;
    {
        const bool branch_taken_0x1b5f50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F50u;
        // 0x1b5f54: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5f50) {
            ctx->pc = 0x1B5F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5f28;
        }
    }
    ctx->pc = 0x1B5F58u;
label_1b5f58:
    // 0x1b5f58: 0x97c20000  lhu         $v0, 0x0($fp)
    ctx->pc = 0x1b5f58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1b5f5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b5f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b5f60: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x1b5f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b5f64: 0xa7c20000  sh          $v0, 0x0($fp)
    ctx->pc = 0x1b5f64u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b5f68: 0xa383d745  sb          $v1, -0x28BB($gp)
    ctx->pc = 0x1b5f68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956869), (uint8_t)GPR_U32(ctx, 3));
    // 0x1b5f6c: 0xa383d744  sb          $v1, -0x28BC($gp)
    ctx->pc = 0x1b5f6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956868), (uint8_t)GPR_U32(ctx, 3));
label_1b5f70:
    // 0x1b5f70: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1b5f70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1b5f74: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1b5f74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1b5f78: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1b5f78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b5f7c: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1b5f7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b5f80: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1b5f80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b5f84: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1b5f84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b5f88: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1b5f88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b5f8c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1b5f8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b5f90: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1b5f90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b5f94: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b5f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b5f98: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5F98u;
        // 0x1b5f9c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5FA0u;
}
