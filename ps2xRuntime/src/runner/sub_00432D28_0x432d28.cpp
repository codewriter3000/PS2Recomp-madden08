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

// Function: sub_00432D28
// Address: 0x432d28 - 0x432e08
void sub_00432D28_0x432d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432D28_0x432d28");
#endif

    switch (ctx->pc) {
        case 0x432db0u: goto label_432db0;
        default: break;
    }

    ctx->pc = 0x432d28u;

    // 0x432d28: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x432d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x432d2c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x432d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x432d30: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x432d30u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x432d34: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x432D34u;
    {
        const bool branch_taken_0x432d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x432d34) {
            ctx->pc = 0x432D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432D34u;
            // 0x432d38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432D3Cu;
            goto label_432d3c;
        }
    }
    ctx->pc = 0x432D3Cu;
label_432d3c:
    // 0x432d3c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x432d3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432d40: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x432d40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x432d44: 0x24828100  addiu       $v0, $a0, -0x7F00
    ctx->pc = 0x432d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934784));
    // 0x432d48: 0x4810  mfhi        $t1
    ctx->pc = 0x432d48u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x432d4c: 0xe3001b  divu        $zero, $a3, $v1
    ctx->pc = 0x432d4cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x432d50: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x432d50u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x432d54: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x432d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x432d58: 0xa1450005  sb          $a1, 0x5($t2)
    ctx->pc = 0x432d58u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x432d5c: 0xad420008  sw          $v0, 0x8($t2)
    ctx->pc = 0x432d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 2));
    // 0x432d60: 0x91430005  lbu         $v1, 0x5($t2)
    ctx->pc = 0x432d60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 5)));
    // 0x432d64: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x432d64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x432d68: 0xa1400004  sb          $zero, 0x4($t2)
    ctx->pc = 0x432d68u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x432d6c: 0xa140000c  sb          $zero, 0xC($t2)
    ctx->pc = 0x432d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x432d70: 0x3010  mfhi        $a2
    ctx->pc = 0x432d70u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x432d74: 0x107001b  divu        $zero, $t0, $a3
    ctx->pc = 0x432d74u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x432d78: 0x1010  mfhi        $v0
    ctx->pc = 0x432d78u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x432d7c: 0x1234818  mult        $t1, $t1, $v1
    ctx->pc = 0x432d7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x432d80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x432d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x432d84: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x432d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x432d88: 0xc33818  mult        $a3, $a2, $v1
    ctx->pc = 0x432d88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x432d8c: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x432d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x432d90: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x432d90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x432d94: 0xad460000  sw          $a2, 0x0($t2)
    ctx->pc = 0x432d94u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 6));
    // 0x432d98: 0x8c828100  lw          $v0, -0x7F00($a0)
    ctx->pc = 0x432d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294934784)));
    // 0x432d9c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x432d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x432da0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x432DA0u;
    {
        const bool branch_taken_0x432da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x432da0) {
            ctx->pc = 0x432DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432DA0u;
            // 0x432da4: 0x8d430008  lw          $v1, 0x8($t2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x432DD0u;
            goto label_432dd0;
        }
    }
    ctx->pc = 0x432DA8u;
    // 0x432da8: 0x8d440008  lw          $a0, 0x8($t2)
    ctx->pc = 0x432da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x432dac: 0x0  nop
    ctx->pc = 0x432dacu;
    // NOP
label_432db0:
    // 0x432db0: 0x24830004  addiu       $v1, $a0, 0x4
    ctx->pc = 0x432db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x432db4: 0xad430008  sw          $v1, 0x8($t2)
    ctx->pc = 0x432db4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 3));
    // 0x432db8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x432db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x432dbc: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x432dbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x432dc0: 0x0  nop
    ctx->pc = 0x432dc0u;
    // NOP
    // 0x432dc4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x432DC4u;
    {
        const bool branch_taken_0x432dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x432dc4) {
            ctx->pc = 0x432DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432DC4u;
            // 0x432dc8: 0x8d440008  lw          $a0, 0x8($t2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x432DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_432db0;
        }
    }
    ctx->pc = 0x432DCCu;
    // 0x432dcc: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x432dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
label_432dd0:
    // 0x432dd0: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x432dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x432dd4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x432dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x432dd8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x432dd8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x432ddc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x432DDCu;
    {
        const bool branch_taken_0x432ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x432ddc) {
            ctx->pc = 0x432DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x432DDCu;
            // 0x432de0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x432DE4u;
            goto label_432de4;
        }
    }
    ctx->pc = 0x432DE4u;
label_432de4:
    // 0x432de4: 0x2010  mfhi        $a0
    ctx->pc = 0x432de4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x432de8: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x432DE8u;
    {
        const bool branch_taken_0x432de8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x432DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432DE8u;
        // 0x432dec: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x432de8) {
            ctx->pc = 0x432DF4u;
            goto label_432df4;
        }
    }
    ctx->pc = 0x432DF0u;
    // 0x432df0: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x432df0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
label_432df4:
    // 0x432df4: 0x3e00008  jr          $ra
    ctx->pc = 0x432DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432DFCu;
    // 0x432dfc: 0x0  nop
    ctx->pc = 0x432dfcu;
    // NOP
    // 0x432e00: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x432e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x432e04: 0x0  nop
    ctx->pc = 0x432e04u;
    // NOP
}
