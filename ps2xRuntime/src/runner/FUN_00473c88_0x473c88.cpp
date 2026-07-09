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

// Function: FUN_00473c88
// Address: 0x473c88 - 0x473d50
void FUN_00473c88_0x473c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00473c88_0x473c88");
#endif

    switch (ctx->pc) {
        case 0x473cc8u: goto label_473cc8;
        case 0x473d20u: goto label_473d20;
        default: break;
    }

    ctx->pc = 0x473c88u;

    // 0x473c88: 0x8f8282e0  lw          $v0, -0x7D20($gp)
    ctx->pc = 0x473c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935264)));
    // 0x473c8c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x473c8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x473c90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x473c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x473c94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x473c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473c98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x473c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x473c9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x473c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x473ca0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x473ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ca4: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x473ca4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x473ca8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x473CA8u;
    {
        const bool branch_taken_0x473ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473CA8u;
        // 0x473cac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473ca8) {
            ctx->pc = 0x473D38u;
            goto label_473d38;
        }
    }
    ctx->pc = 0x473CB0u;
    // 0x473cb0: 0x18c0000c  blez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x473CB0u;
    {
        const bool branch_taken_0x473cb0 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x473CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473CB0u;
        // 0x473cb4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473cb0) {
            ctx->pc = 0x473CE4u;
            goto label_473ce4;
        }
    }
    ctx->pc = 0x473CB8u;
    // 0x473cb8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x473cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x473cbc: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x473cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473cc0: 0x24443760  addiu       $a0, $v0, 0x3760
    ctx->pc = 0x473cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 14176));
    // 0x473cc4: 0x0  nop
    ctx->pc = 0x473cc4u;
    // NOP
label_473cc8:
    // 0x473cc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x473cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x473ccc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x473cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x473cd0: 0x248400e8  addiu       $a0, $a0, 0xE8
    ctx->pc = 0x473cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 232));
    // 0x473cd4: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x473cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x473cd8: 0x0  nop
    ctx->pc = 0x473cd8u;
    // NOP
    // 0x473cdc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x473CDCu;
    {
        const bool branch_taken_0x473cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x473CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473CDCu;
        // 0x473ce0: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473cdc) {
            ctx->pc = 0x473CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_473cc8;
        }
    }
    ctx->pc = 0x473CE4u;
label_473ce4:
    // 0x473ce4: 0x10a00014  beqz        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x473CE4u;
    {
        const bool branch_taken_0x473ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x473CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473CE4u;
        // 0x473ce8: 0x241100e8  addiu       $s1, $zero, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473ce4) {
            ctx->pc = 0x473D38u;
            goto label_473d38;
        }
    }
    ctx->pc = 0x473CECu;
    // 0x473cec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x473cecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x473cf0: 0xd13018  mult        $a2, $a2, $s1
    ctx->pc = 0x473cf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x473cf4: 0x26103838  addiu       $s0, $s0, 0x3838
    ctx->pc = 0x473cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14392));
    // 0x473cf8: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x473cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x473cfc: 0x2608ff2c  addiu       $t0, $s0, -0xD4
    ctx->pc = 0x473cfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967084));
    // 0x473d00: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x473d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x473d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473d08: 0x24a56bc0  addiu       $a1, $a1, 0x6BC0
    ctx->pc = 0x473d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27584));
    // 0x473d0c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x473d0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473d10: 0xc84021  addu        $t0, $a2, $t0
    ctx->pc = 0x473d10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x473d14: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x473d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x473d18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473D18u;
    SET_GPR_U32(ctx, 31, 0x473D20u);
    ctx->pc = 0x473D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473D18u;
    // 0x473d1c: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473D18u, 0x473D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473D20u;
label_473d20:
    // 0x473d20: 0x8f8382e0  lw          $v1, -0x7D20($gp)
    ctx->pc = 0x473d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935264)));
    // 0x473d24: 0x711018  mult        $v0, $v1, $s1
    ctx->pc = 0x473d24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x473d28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x473d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x473d2c: 0xaf8382e0  sw          $v1, -0x7D20($gp)
    ctx->pc = 0x473d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935264), GPR_U32(ctx, 3));
    // 0x473d30: 0x508821  addu        $s1, $v0, $s0
    ctx->pc = 0x473d30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x473d34: 0xae32ff28  sw          $s2, -0xD8($s1)
    ctx->pc = 0x473d34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967080), GPR_U32(ctx, 18));
label_473d38:
    // 0x473d38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x473d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x473d3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x473d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x473d40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x473d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x473d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x473d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473d48: 0x3e00008  jr          $ra
    ctx->pc = 0x473D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473D48u;
        // 0x473d4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473D50u;
}
