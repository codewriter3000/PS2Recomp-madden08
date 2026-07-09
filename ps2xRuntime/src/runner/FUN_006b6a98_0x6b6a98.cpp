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

// Function: FUN_006b6a98
// Address: 0x6b6a98 - 0x6b6c08
void FUN_006b6a98_0x6b6a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b6a98_0x6b6a98");
#endif

    switch (ctx->pc) {
        case 0x6b6ae8u: goto label_6b6ae8;
        case 0x6b6b48u: goto label_6b6b48;
        case 0x6b6bb0u: goto label_6b6bb0;
        default: break;
    }

    ctx->pc = 0x6b6a98u;

    // 0x6b6a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b6a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b6a9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6b6a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6b6aa0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b6aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b6aa4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b6aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b6aa8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b6aa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6aac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6b6aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6b6ab0: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b6ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6ab4: 0x244790b8  addiu       $a3, $v0, -0x6F48
    ctx->pc = 0x6b6ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938808));
    // 0x6b6ab8: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6b6ab8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x9090B8u));
    // 0x6b6abc: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6b6abcu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x9090B9u));
    // 0x6b6ac0: 0x80e60002  lb          $a2, 0x2($a3)
    ctx->pc = 0x6b6ac0u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x9090BAu));
    // 0x6b6ac4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x6b6ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6b6ac8: 0xa3a50001  sb          $a1, 0x1($sp)
    ctx->pc = 0x6b6ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6b6acc: 0xa3a60002  sb          $a2, 0x2($sp)
    ctx->pc = 0x6b6accu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x6b6ad0: 0x24632ee8  addiu       $v1, $v1, 0x2EE8
    ctx->pc = 0x6b6ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12008));
    // 0x6b6ad4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b6ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6ad8: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x6b6ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b6adc: 0x2405ff7f  addiu       $a1, $zero, -0x81
    ctx->pc = 0x6b6adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x6b6ae0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6b6ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6b6ae4: 0x0  nop
    ctx->pc = 0x6b6ae4u;
    // NOP
label_6b6ae8:
    // 0x6b6ae8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6b6ae8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b6aec: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x6b6aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x6b6af0: 0x54460005  bnel        $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B6AF0u;
    {
        const bool branch_taken_0x6b6af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x6b6af0) {
            ctx->pc = 0x6B6AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B6AF0u;
            // 0x6b6af4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B6B08u;
            goto label_6b6b08;
        }
    }
    ctx->pc = 0x6B6AF8u;
    // 0x6b6af8: 0x911021  addu        $v0, $a0, $s1
    ctx->pc = 0x6b6af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x6b6afc: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x6b6afcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x6b6b00: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6b6b00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6b6b04: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6b6b04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_6b6b08:
    // 0x6b6b08: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x6b6b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b6b0c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B6B0Cu;
    {
        const bool branch_taken_0x6b6b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6B0Cu;
        // 0x6b6b10: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6b0c) {
            ctx->pc = 0x6B6AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6ae8;
        }
    }
    ctx->pc = 0x6B6B14u;
    // 0x6b6b14: 0x12200037  beqz        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x6B6B14u;
    {
        const bool branch_taken_0x6b6b14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6B14u;
        // 0x6b6b18: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6b14) {
            ctx->pc = 0x6B6BF4u;
            goto label_6b6bf4;
        }
    }
    ctx->pc = 0x6B6B1Cu;
    // 0x6b6b1c: 0x3c08006c  lui         $t0, 0x6C
    ctx->pc = 0x6b6b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)108 << 16));
    // 0x6b6b20: 0x3c09006c  lui         $t1, 0x6C
    ctx->pc = 0x6b6b20u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)108 << 16));
    // 0x6b6b24: 0x25088c90  addiu       $t0, $t0, -0x7370
    ctx->pc = 0x6b6b24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937744));
    // 0x6b6b28: 0x25298d28  addiu       $t1, $t1, -0x72D8
    ctx->pc = 0x6b6b28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294937896));
    // 0x6b6b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b6b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6b30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b6b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6b34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6b6b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6b38: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b6b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b6b3c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b6b3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6b40: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x6B6B40u;
    SET_GPR_U32(ctx, 31, 0x6B6B48u);
    ctx->pc = 0x6B6B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6B40u;
    // 0x6b6b44: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x6B6B40u, 0x6B6B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6B48u;
label_6b6b48:
    // 0x6b6b48: 0x2622fffe  addiu       $v0, $s1, -0x2
    ctx->pc = 0x6b6b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x6b6b4c: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B6B4Cu;
    {
        const bool branch_taken_0x6b6b4c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6B6B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6B4Cu;
        // 0x6b6b50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6b4c) {
            ctx->pc = 0x6B6B64u;
            goto label_6b6b64;
        }
    }
    ctx->pc = 0x6B6B54u;
    // 0x6b6b54: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6b6b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b6b58: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6b6b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b6b5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B6B5Cu;
    {
        const bool branch_taken_0x6b6b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6B5Cu;
        // 0x6b6b60: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6b5c) {
            ctx->pc = 0x6B6B68u;
            goto label_6b6b68;
        }
    }
    ctx->pc = 0x6B6B64u;
label_6b6b64:
    // 0x6b6b64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b6b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6b6b68:
    // 0x6b6b68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b6b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b6b6c: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B6B6Cu;
    {
        const bool branch_taken_0x6b6b6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6B6Cu;
        // 0x6b6b70: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6b6c) {
            ctx->pc = 0x6B6B94u;
            goto label_6b6b94;
        }
    }
    ctx->pc = 0x6B6B74u;
    // 0x6b6b74: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x6b6b74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6b78: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6b6b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b6b7c: 0x8f84b908  lw          $a0, -0x46F8($gp)
    ctx->pc = 0x6b6b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6b80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6b6b80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6b6b84: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6b6b84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b6b88: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x6b6b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b6b8c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6B6B8Cu;
    {
        const bool branch_taken_0x6b6b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6B8Cu;
        // 0x6b6b90: 0xa0852ee9  sb          $a1, 0x2EE9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 12009), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6b8c) {
            ctx->pc = 0x6B6BF4u;
            goto label_6b6bf4;
        }
    }
    ctx->pc = 0x6B6B94u;
label_6b6b94:
    // 0x6b6b94: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6B6B94u;
    {
        const bool branch_taken_0x6b6b94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6B94u;
        // 0x6b6b98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6b94) {
            ctx->pc = 0x6B6BF4u;
            goto label_6b6bf4;
        }
    }
    ctx->pc = 0x6B6B9Cu;
    // 0x6b6b9c: 0x24880002  addiu       $t0, $a0, 0x2
    ctx->pc = 0x6b6b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x6b6ba0: 0x240c0028  addiu       $t4, $zero, 0x28
    ctx->pc = 0x6b6ba0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6b6ba4: 0x3a45021  addu        $t2, $sp, $a0
    ctx->pc = 0x6b6ba4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
    // 0x6b6ba8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6b6ba8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6bac: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x6b6bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_6b6bb0:
    // 0x6b6bb0: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x6b6bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x6b6bb4: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x6b6bb4u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6b6bb8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6b6bb8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b6bbc: 0x8f85b908  lw          $a1, -0x46F8($gp)
    ctx->pc = 0x6b6bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6bc0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6b6bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6b6bc4: 0x91420000  lbu         $v0, 0x0($t2)
    ctx->pc = 0x6b6bc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x6b6bc8: 0xf1182b  sltu        $v1, $a3, $s1
    ctx->pc = 0x6b6bc8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6b6bcc: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x6b6bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x6b6bd0: 0x3010  mfhi        $a2
    ctx->pc = 0x6b6bd0u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x6b6bd4: 0x8c2018  mult        $a0, $a0, $t4
    ctx->pc = 0x6b6bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b6bd8: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x6b6bd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6bdc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6b6bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b6be0: 0xa0822ee9  sb          $v0, 0x2EE9($a0)
    ctx->pc = 0x6b6be0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12009), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b6be4: 0x510b0001  beql        $t0, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B6BE4u;
    {
        const bool branch_taken_0x6b6be4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        if (branch_taken_0x6b6be4) {
            ctx->pc = 0x6B6BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B6BE4u;
            // 0x6b6be8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B6BECu;
            goto label_6b6bec;
        }
    }
    ctx->pc = 0x6B6BECu;
label_6b6bec:
    // 0x6b6bec: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6B6BECu;
    {
        const bool branch_taken_0x6b6bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6BECu;
        // 0x6b6bf0: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6bec) {
            ctx->pc = 0x6B6BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6bb0;
        }
    }
    ctx->pc = 0x6B6BF4u;
label_6b6bf4:
    // 0x6b6bf4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b6bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b6bf8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b6bf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6bfc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6b6bfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b6c00: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6C00u;
        // 0x6b6c04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B6C08u;
}
