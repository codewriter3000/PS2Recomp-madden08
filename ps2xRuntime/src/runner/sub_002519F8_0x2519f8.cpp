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

// Function: sub_002519F8
// Address: 0x2519f8 - 0x251ab0
void sub_002519F8_0x2519f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002519F8_0x2519f8");
#endif

    switch (ctx->pc) {
        case 0x251a3cu: goto label_251a3c;
        case 0x251a58u: goto label_251a58;
        case 0x251a60u: goto label_251a60;
        case 0x251a78u: goto label_251a78;
        case 0x251a88u: goto label_251a88;
        default: break;
    }

    ctx->pc = 0x2519f8u;

    // 0x2519f8: 0x27bdf9d0  addiu       $sp, $sp, -0x630
    ctx->pc = 0x2519f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965712));
    // 0x2519fc: 0x8f85e620  lw          $a1, -0x19E0($gp)
    ctx->pc = 0x2519fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x251a00: 0x7fb10610  sq          $s1, 0x610($sp)
    ctx->pc = 0x251a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 17));
    // 0x251a04: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x251a04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a08: 0x7fb00620  sq          $s0, 0x620($sp)
    ctx->pc = 0x251a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 16));
    // 0x251a0c: 0xffbf0600  sd          $ra, 0x600($sp)
    ctx->pc = 0x251a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
    // 0x251a10: 0x94a20fa0  lhu         $v0, 0xFA0($a1)
    ctx->pc = 0x251a10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4000)));
    // 0x251a14: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x251a14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x251a18: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x251A18u;
    {
        const bool branch_taken_0x251a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A18u;
        // 0x251a1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251a18) {
            ctx->pc = 0x251A94u;
            goto label_251a94;
        }
    }
    ctx->pc = 0x251A20u;
    // 0x251a20: 0x24100028  addiu       $s0, $zero, 0x28
    ctx->pc = 0x251a20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x251a24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a28: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x251a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x251a2c: 0x24060600  addiu       $a2, $zero, 0x600
    ctx->pc = 0x251a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x251a30: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x251a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x251a34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251A34u;
    SET_GPR_U32(ctx, 31, 0x251A3Cu);
    ctx->pc = 0x251A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A34u;
    // 0x251a38: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251A34u, 0x251A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A3Cu;
label_251a3c:
    // 0x251a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x251a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x251a40: 0x96060020  lhu         $a2, 0x20($s0)
    ctx->pc = 0x251a40u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x251a44: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x251a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x251a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a4c: 0xa2020025  sb          $v0, 0x25($s0)
    ctx->pc = 0x251a4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x251a50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x251A50u;
    SET_GPR_U32(ctx, 31, 0x251A58u);
    ctx->pc = 0x251A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A50u;
    // 0x251a54: 0x24a53370  addiu       $a1, $a1, 0x3370 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x251A50u, 0x251A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A58u;
label_251a58:
    // 0x251a58: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x251A58u;
    SET_GPR_U32(ctx, 31, 0x251A60u);
    ctx->pc = 0x251A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251A58u;
    // 0x251a5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x251A58u, 0x251A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A60u;
label_251a60:
    // 0x251a60: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x251A60u;
    {
        const bool branch_taken_0x251a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A60u;
        // 0x251a64: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251a60) {
            ctx->pc = 0x251A94u;
            goto label_251a94;
        }
    }
    ctx->pc = 0x251A68u;
    // 0x251a68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x251A6Cu;
    {
        const bool branch_taken_0x251a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x251A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251A6Cu;
        // 0x251a70: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251a6c) {
            ctx->pc = 0x251A7Cu;
            goto label_251a7c;
        }
    }
    ctx->pc = 0x251A74u;
    // 0x251a74: 0x0  nop
    ctx->pc = 0x251a74u;
    // NOP
label_251a78:
    // 0x251a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x251a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_251a7c:
    // 0x251a7c: 0x2785e628  addiu       $a1, $gp, -0x19D8
    ctx->pc = 0x251a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960680));
    // 0x251a80: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x251A80u;
    SET_GPR_U32(ctx, 31, 0x251A88u);
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x251A80u, 0x251A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251A88u;
label_251a88:
    // 0x251a88: 0x0  nop
    ctx->pc = 0x251a88u;
    // NOP
    // 0x251a8c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x251A8Cu;
    {
        const bool branch_taken_0x251a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x251a8c) {
            ctx->pc = 0x251A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251A8Cu;
            // 0x251a90: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_251a78;
        }
    }
    ctx->pc = 0x251A94u;
label_251a94:
    // 0x251a94: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x251a94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251a98: 0x7bb00620  lq          $s0, 0x620($sp)
    ctx->pc = 0x251a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x251a9c: 0x7bb10610  lq          $s1, 0x610($sp)
    ctx->pc = 0x251a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x251aa0: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x251aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x251aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x251AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AA4u;
        // 0x251aa8: 0x27bd0630  addiu       $sp, $sp, 0x630 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251AACu;
    // 0x251aac: 0x0  nop
    ctx->pc = 0x251aacu;
    // NOP
}
